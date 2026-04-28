/*******************************************************************************
 Non-secure entry source file for secure project

  Company:
    Microchip Technology Inc.

  File Name:
    nonsecure_entry.c

  Summary:
    Implements hooks for Non-secure application

  Description:
    This file is used to call specific API's in the secure world from the Non-Secure world.

 *******************************************************************************/

// DOM-IGNORE-BEGIN
/*******************************************************************************
* Copyright (C) 2026 Microchip Technology Inc. and its subsidiaries.
*
* Subject to your compliance with these terms, you may use Microchip software
* and any derivatives exclusively with Microchip products. It is your
* responsibility to comply with third party license terms applicable to your
* use of third party software (including open source software) that may
* accompany Microchip software.
*
* THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER
* EXPRESS, IMPLIED OR STATUTORY, APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED
* WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND FITNESS FOR A
* PARTICULAR PURPOSE.
*
* IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE,
* INCIDENTAL OR CONSEQUENTIAL LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND
* WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF MICROCHIP HAS
* BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO THE
* FULLEST EXTENT ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS IN
* ANY WAY RELATED TO THIS SOFTWARE WILL NOT EXCEED THE AMOUNT OF FEES, IF ANY,
* THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
*******************************************************************************/
// DOM-IGNORE-END

#include "definitions.h"

uint8_t APP_Temp_I2C_Value_Get(void);

/* Non-secure callable (entry) function */
int __attribute__((cmse_nonsecure_entry)) secure_add(int x, int y)
{
    return (x + y);
}

/*
 * Function: secure_adc_result_get
 * -------------------------------
 * Non-secure callable entry function that returns a scaled ADC conversion result
 * from the Secure world.
 *
 * Parameters:
 *   None.
 *
 * Returns:
 *   uint8_t - ADC reading scaled to 0..100 (percentage)
 *
 * Remarks:
 *   - Marked with cmse_nonsecure_entry to allow calls from Non-secure code (TrustZone).
 */
uint8_t __attribute__((cmse_nonsecure_entry)) secure_adc_result_get(void)
{
    return (ADC_ConversionResultGet() * 100) / 4095;
}

/*
 * Function: secure_temp_result_get
 * --------------------------------
 * Non-secure callable entry function that returns the latest temperature
 * measurement result from the Secure world.
 *
 * Parameters:
 *   None.
 *
 * Returns:
 *   uint8_t - Latest temperature result.
 *
 * Remarks:
 *   - Marked with cmse_nonsecure_entry to allow calls from Non-secure code (TrustZone).
 */
uint8_t __attribute__((cmse_nonsecure_entry)) secure_temp_result_get(void)
{
    return APP_Temp_I2C_Value_Get();
}

/*
 * Function: secure_switch_status_get
 * ----------------------------------
 * Non-secure callable entry function that returns the current switch status
 * as maintained/read in the Secure world.
 *
 * Parameters:
 *   None.
 *
 * Returns:
 *   bool - true if the switch is active/pressed/on; false otherwise.
 *
 * Remarks:
 *   - Marked with cmse_nonsecure_entry to allow calls from Non-secure code (TrustZone).
 */
bool __attribute__((cmse_nonsecure_entry)) secure_switch_status_get(void)
{
    static bool prev_pressed = false;
    static bool toggle = false;
    bool pressed = !SW_Get();

    if (pressed && !prev_pressed)
    {
        toggle = !toggle;
        toggle ? LED_Set() : LED_Clear();
    }

    prev_pressed = pressed;
    return toggle;
}