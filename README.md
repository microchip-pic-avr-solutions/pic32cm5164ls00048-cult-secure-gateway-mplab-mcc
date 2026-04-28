<a target="_blank" href="https://www.microchip.com/" id="top-of-page">
   <picture>
      <source media="(prefers-color-scheme: light)" srcset="images/mchp_logo_light.png" width="350">
      <source media="(prefers-color-scheme: dark)" srcset="images/mchp_logo_dark.png" width="350">
      <img alt="Microchip Technologies Inc." src="https://www.microchip.com/content/experience-fragments/mchp/en_us/site/header/master/_jcr_content/root/responsivegrid/header/logo.coreimg.100.300.png/1605828081463/microchip.png">
   </picture>
</a>

# Secure Gateway Architecture for 10Base-T1S Client Networks With AWS Cloud - Client 0 Node

## Introduction
This application demonstrates Client Node 0 as a sensor and control input node in the multi-node embedded system. Built around the PIC32CM LS00 Curiosity Nano+ Touch Evaluation Kit, the node communicates with the Server Node over the 10BASE-T1S single-pair Ethernet network and collects input data from an onboard temperature sensor, an analog potentiometer and an emergency stop button.

It continuously monitors these inputs and transmits the corresponding data over the network, enabling coordinated system operation by providing temperature, motor speed reference information and emergency stop control to other nodes within the overall IoT system.

<p align="left">
  <img src="images/secure_gateway.png" alt="Secure Gateway Architecture" width="500" />
  <br><b>Figure 1.</b> Secure Gateway Architecture
</p>

<p align="left">
  <img src="images/block_diagram.png" alt="System Block Diagram" width="500" />
  <br><b>Figure 2.</b> System Block Diagram
</p>

## Modules/Technology Used

- Peripheral modules:
    - PORT
    - SYSTICK
    - SERCOM1 - SPI
    - SERCOM2 - I<sup>2</sup>C - Secure
    - SERCOM3 - UART
    - ADC - Secure
    - EVSYS

- Drivers:
    - I<sup>2</sup>C
    - SPI
    - LAN865x

- System Services:
    - Time
    - CONSOLE
    - DEBUG
    - COMMAND
    - wolfCrypt Library

- Middleware libraries:
    - Harmony Core
    - Cryptographic Library

- TCP/IP Stack:
     - Application Layer
          - DNS Client
     - Basic Configuration
          - TCPIP CMD
          - TCPIP Core
     - Data Link Layer
          - NETCONFIG
     - Network Layer
          - ARP
          - ICMPV4
          - IPV4
     - Transport Layer
          - TCP
          - UDP

<p align="left">
  <img src="images/project_graph.png" alt="Project Graph" width="500" />
  <br><b>Figure 3.</b> Project Graph
</p>

## Related Documentation

- [PIC32CM5164LS00048 Product Page](https://www.microchip.com/en-us/product/pic32cm5164ls00048)
- [PIC32CM5164LS00048 Code Examples on Discover](https://mplab-discover.microchip.com/v2?dsl=PIC32CM5164LS00048)
- [PIC32CM5164LS00048 Code Examples on Github](https://github.com/Microchip-MPLAB-Harmony/reference_apps_pic32cm)
- [Online Documentation of this Demo]()

## Software Used

- [MPLAB® X IDE v6.30](http://www.microchip.com/mplab/mplab-x-ide) or newer
- [MPLAB® XC32 Compiler v5.00](http://www.microchip.com/mplab/compilers) or newer
- [MPLAB® Harmony v5.8.4](https://www.microchip.com/en-us/tools-resources/configure/mplab-harmony)
- [MPLAB® Code Configurator (MCC) v5.6.4](https://www.microchip.com/mplab/mplab-code-configurator) or newer
- [Microchip PIC32CM-LS Series Device Support v1.3.278](https://packs.download.microchip.com/) or newer
- CSP v3.25.1
- CORE v3.16.1
- CMSIS_5 v5.9.0
- Net_10Base_T1S v1.4.3
- Wolfssl v5.4.0
- Crypto v3.8.2
- MCC Core v5.8.4

## Hardware Used

- [PIC32CM LS00 Curiosity Nano+ Touch Evaluation Kit](https://www.microchip.com/en-us/development-tool/ev41c56a)
- [CURIOSITY NANO BASE FOR CLICK BOARDS™](https://www.microchip.com/en-us/development-tool/AC164162)
- [I/O1 Xplained Pro Extension Kit](https://www.microchip.com/en-us/development-tool/atio1-xpro)
- [Proto Click](https://www.mikroe.com/proto-click)
- 10k Ohm Analog Potentiometer

## Hardware Modification

- Solder the analog potentiometer to the Proto click board as per the following wiring diagram
   <p align="left">
     <img src="images/hardware_modification.png" alt="Hardware Modification" width="400" />
     <br><b>Figure 4.</b> Hardware Modification
   </p>

## Hardware Setup

1. Mount the PIC32CM LS00 Curiosity Nano+ Touch Evaluation Kit on the Curiosity Nano Base.
   <p align="left">
     <img src="images/hardware_setup_0.png" alt="PIC32CM LS00 Curiosity Nano+ Touch Evaluation Kit Connection" width="400" />
     <br><b>Figure 5.</b> PIC32CM LS00 Curiosity Nano+ Touch Evaluation Kit Connection
   </p>
  <p></p>

2. Install the Two-Wire ETH Click board in mikroBUS™ Extension 1.
   <p align="left">
     <img src="images/hardware_setup_1.png" alt="Two-Wire ETH Click Board Connection" width="400" />
     <br><b>Figure 6.</b> Two-Wire ETH Click Board Connection
   </p>
  <p></p>

3. Connect the I/O1 Xplained Pro board to the Xplained Pro Extension.
   <p align="left">
     <img src="images/hardware_setup_2.png" alt="I/O1 Xplained Pro Board Connection" width="400" />
     <br><b>Figure 7.</b> I/O1 Xplained Pro Board Connection
   </p>
  <p></p>

4. Install the Proto Click board in mikroBUS™ Extension 3.
   <p align="left">
     <img src="images/hardware_setup_3.png" alt="Proto Click Board Connection" width="400" />
     <br><b>Figure 8.</b> Proto Click Board Connection
   </p>
  <p></p>

5. Remove the T1S termination jumpers from the Two-Wire ETH Click board, as shown below.
   <p align="left">
     <img src="images/hardware_setup_4.png" alt="T1S Network Termination" width="400" />
     <br><b>Figure 9.</b> T1S Network Termination
   </p>
  <p></p>

6. Connect the Client 0 Node to the T1S network using twisted-pair wiring.
   <p align="left">
     <img src="images/hardware_setup_5.png" alt="Client 0 Node T1S Network Connection" width="400" />
     <br><b>Figure 10.</b> Client 0 Node T1S Network Connection
   </p>
  <p></p>

## How to Program the Hex File

The pre-built hex file can be programmed by following the below steps:

1. Open MPLAB® X IDE.
2. Close all existing projects in IDE, if any project is opened.
3. Go to _File>Import>Hex/ELF File_.
4. In the Import Image File window, in the Step 1 - Create Prebuilt Project section, click the **Browse** button to select the prebuilt hex file.
5. Choose PIC32CM5164LS00048 under Select Device.
6. Ensure the proper tool is selected under Hardware Tool.
7. Click the **Next** button.
8. In the "Import Image File" window, Step 2 - Select Project Name and Folder, select the appropriate project name and folder.
9. Click the **Finish** button.
10. In MPLAB® X IDE, click the **Make and Program Device** button to program the device.
11. Follow the steps in the _Running the Demo_ section below.

## Running the Demo

1. Before starting the Client 0 Node application, ensure that the Host is powered on and running.

2. Open a serial terminal application, such as Tera Term or PuTTY, on the host PC and configure the baud rate to 115200.

3. To reset the Client 0 Node, press the Enter key in the terminal and enter the `reset` command in the serial console.

4. After reset, the Client 0 Node displays its connection status, including the assigned IP address.
   <p align="left">
     <img src="images/client_node_connected.png" alt="Client Node Connected" width="400" />
     <br><b>Figure 11.</b> Client Node Connected
   </p>
  <p></p>

5. After communication is established among all nodes, the BLDC motor starts running, with its speed determined by the analog potentiometer on Client 0 Node. The motor speed can also be controlled through commands received from AWS via the Server Node.
   <p align="left">
     <img src="images/client_speed_control.png" alt="Motor Speed Control" width="400" />
     <br><b>Figure 12.</b> Motor Speed Control
   </p>
  <p></p>

6. If the **emergency stop** button on the PIC32CM LS00 Curiosity Nano+ Touch Evaluation Kit is pressed, the motor stops immediately and the dedicated status LED is asserted to indicate that the emergency stop state is active. To clear the emergency stop state and resume motor operation, press the button again. The emergency stop state may also be asserted through commands received from AWS.
   <p align="left">
     <img src="images/client_emergency_stop.png" alt="Emergency Stop" width="400" />
     <br><b>Figure 13.</b> Emergency Stop
   </p>
  <p></p>

## Conclusion

This demonstration shows how the Client Node 0 functions as a sensor and controls the input node within the multi-node 10BASE-T1S embedded network. Using the PIC32CM LS00 Curiosity Nano+ Touch Evaluation Kit, the node acquires input data from the temperature sensor, analog potentiometer and emergency stop button, then transmits this information across the T1S network to support the coordinated system operation.

The demo highlights how the potentiometer input can be used to control the BLDC motor speed on another node, while the emergency stop input provides an immediate and reliable method to halt motor operation. The emergency stop state is also indicated through a dedicated status LED for clear local feedback. In addition to local node-to-node interaction, the system supports remote monitoring and control through commands received from AWS via the Server Node.

Overall, this setup demonstrates a scalable embedded architecture that combines local sensing, distributed control, real-time T1S communication, and cloud connectivity for industrial and IoT applications.
