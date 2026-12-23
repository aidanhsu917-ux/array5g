# Phased Array Digital Beamforming for 5G Communication

## Overview:
[Project website](https://engprojects.tcnj.edu/2027-5g-phased-array/), which can also be found on the TCNJ ECE website. 

Students from [The College of New Jersey Electrical and Computer Engineering Department](https://electrical-computerengineering.tcnj.edu/) undertook a 2 semester project to design a custom 2D beamforming antenna array, and corresponding beamforming/direction of arrival software package. 

The communication system subsists of a custom array sending a single tone to an array of verified antennae. Depending on the position of the custom array with respect to the verified receiver, both beamforming angle and direction of arrival can be established. Paired ADALM-PLUTOs provide signal processing hardware, which is accessed by Python programs running on a host device. 
The custom array operates at 3GHz and outputs a single tone at this frequency, and has 9 elements, which have vertically coupled elements in rows of 3. The custom array is capable of beamforming in a vertical plane from -45 to 45 degrees by varying phase shift at each element cluster. The verified receiver array is the same as the one shown in the **Phase 1 demonstration setup**. 
The software package creates 3 small displays showing the beamformed angle and received direction of arrival in 3D (approximated) and 2D. 
The software package is supported by 2 ADALM-PLUTOs, which create delays in the output in each element cluster, and collect data from each element in the receiver. 

### Phase 1 (current): 
This project is a legacy project, that has 2 previous semesters of work already put toward completion. Already completed items include: 
1. A Python program to detect angle of arrival.
2. A class file to create half moon compass objects. 
3. A Python program to create a linear display for direction of arrival. 
4. Modifications to an [ADALM-PLUTO](https://www.analog.com/en/resources/evaluation-hardware-and-software/evaluation-boards-kits/adalm-pluto.html#eb-overview) to support [dual channel operation](https://www.youtube.com/watch?v=ph0Kv4SgSuI). 

Read the full description of the work previously done in `docs/Senior Project Final Report 05_13 (3)`. 

During the first semester, the students simulated the behavior of the array in [Altair FEKO](https://www.siemens.com/en-us/products/simcenter/electromagnetics-simulation/feko/). The model files and simulation results will be added soon. 
The students also designed a 3D display for the direction of arrival data. 

<p align="center">
    <img src="docs/note_demonstr.png" width="400"> 
</p>

One requirement for the TCNJ senior project program is a showcase where students are required to present project progress with a poster and a physical product DEMO. This demonstration setup uses [verified antennae](https://www.amazon.com/Broadband-Wideband-Antenna-800MHz-Communication/dp/B0BCP7T14S/ref=sr_1_11?crid=3BZFZV2DW995A&dib=eyJ2IjoiMSJ9.DtO7nKr-lHv6bdl98LUrUEr6XZvhg4B_3ekG_lYuQaTs2FwfXyD00rxrRmU5ROy8ozuK_u3Y-yY7qCwNfkor5xIgOT4W8nqFyX82zLWjp6cIVlYW83aCfe6bUHKnx95G7YYfYD2Dk7kKuphmyNRifXI11FwBy5nTDN_qIk-EbVrQqHT7QF7UG1eDStHOAxaqgs7pl3tJ2p9iQQmTO98qiPPODmX69olxjLhNG8X4bYY.oZ1jxjkGhYWDF3c_AtTFJhIXtd8JwxM0_hBtB_z7GcI&dib_tag=se&keywords=UWB+Log+Periodic+600MHz+to+6000MHz+50W+High+Gain+Ultra+Wideband+Log+Periodic+Large+Area+Heat+Dissipation+for+Transmission&nsdOptOutParam=true&qid=1793379040&sprefix=uwb+log+periodic+600mhz+to+6000mhz+50w+high+gain+ultra+wideband+log+periodic+large+area+heat+dissipation+for+transmiss%2Caps%2C303&sr=8-11), surrounded by absorber foam to reduce noise. The programs in the **test** folder are being run on a host device, and the ADALM-PLUTO is only used for the DSP hardware. 

<p align="center">
    <img src="docs/3d_result.png" width="800"> 
</p>

<p align="center">
    <img src="docs/fake_path.png" width="800">
</p>

All 3 displays show the same data. The top left image is from test/complete_plot/3d_monopulse_track.py. 

For more information, read the full report for this phase, found in `docs/Final Semester 1 Report - Senior Project.pdf`.  

### Phase 2: 
*NOTE:* All future plans are subject to change. 

The students plan to:
1. Fabricate the array using in-house equipment.
2. Add an additional ADALM-PLUTO to support a 3rd transceiver set. 
3. Create a progressive phase shift beamforming algorithm tailored to the array. 
4. Create a circuit that synchronizes PLUTO clocks, and synthesizes frequency externally. 

*Elaborate:*
1. Running the Python programs
2. Fabrication procedure overview

#### Clock Synchronizaton Circuit
The ADALM-PLUTO uses a PLL to generate an internal reference clock, but the phase of that clock is arbitrary. To use 2 PLUTOs together, one must at least feed them the same clock signal. Because there is no hardware support to extract the result of the PLLs, the clock signal must be synthesized externally, then fed to both. 

*Image of circuit goes here*, see more detail in *name of schematic file*. 

For more details about Phase 2, see *name of final report file*. 

## Repository Structure
Placeholder text. 

## BOM (Bill of Materials)
| Item | Count | Purpose |
| --- | --- | --- |
| [ADALM-PLUTO](https://www.analog.com/en/resources/evaluation-hardware-and-software/evaluation-boards-kits/adalm-pluto.html#eb-overview) | 2 | DSP hardware to process raw transmitted tone
| [Monopole Array](https://www.amazon.com/Broadband-Wideband-Antenna-800MHz-Communication/dp/B0BCP7T14S/ref=sr_1_11?crid=3BZFZV2DW995A&dib=eyJ2IjoiMSJ9.DtO7nKr-lHv6bdl98LUrUEr6XZvhg4B_3ekG_lYuQaTs2FwfXyD00rxrRmU5ROy8ozuK_u3Y-yY7qCwNfkor5xIgOT4W8nqFyX82zLWjp6cIVlYW83aCfe6bUHKnx95G7YYfYD2Dk7kKuphmyNRifXI11FwBy5nTDN_qIk-EbVrQqHT7QF7UG1eDStHOAxaqgs7pl3tJ2p9iQQmTO98qiPPODmX69olxjLhNG8X4bYY.oZ1jxjkGhYWDF3c_AtTFJhIXtd8JwxM0_hBtB_z7GcI&dib_tag=se&keywords=UWB+Log+Periodic+600MHz+to+6000MHz+50W+High+Gain+Ultra+Wideband+Log+Periodic+Large+Area+Heat+Dissipation+for+Transmission&nsdOptOutParam=true&qid=1793379040&sprefix=uwb+log+periodic+600mhz+to+6000mhz+50w+high+gain+ultra+wideband+log+periodic+large+area+heat+dissipation+for+transmiss%2Caps%2C303&sr=8-11) | 4 | used as the receiver for the final setup, and the transceiver for the Phase 1 demonstration setup
| [Adafruit Si5351A Breakout](https://www.adafruit.com/product/2045?gad_source=1&gad_campaignid=23986111167&gbraid=0AAAAADx9JvQ3_n5gCjPB0lK48yHgVit3Q&gclid=Cj0KCQiAh9vXBhDKARIsAMooYhdAr0hyQTp9KeoVVAInzcgn_ktDObYhgpfyIwLSncvWgpaAHTn3F18aAkU5EALw_wcB) | 1 | clock generator breakout board, to match PLUTO internal frequency
| SMA Male to SMA Male Cables | 5 | from the external SMA ports of the PLUTO to the monopole arrays and the custom array
| SMA Female to u.fl Male Pigtail | 2 | from the spaces in the chasis of the PLUTO to the internal u.fl ports
| SMA Male to u.fl Male Pigtail | 1 | the SMA end is attached to the clock generator edge launch SMA, the u.fl end is attached to an internal port in the PLUTO
| u.fl Male to u.fl Male | 1 | connectors internal PLUTO clock ports together. 
| USB-B Micro 2 to USB-A | 3 | connection to the host device
| SMA Female Edge Launch | 1 | soldered onto the Si5351A
| Arduino | 1 | provides I2C and power pins for Si5351A 
| Substrate | amount | larger sheet cut to custom array size

Other hardware side components will be added soon.
This BOM does not include basic AWG wire used to connect Arduino and Si5351A. 

## About the Program
TCNJ engineering students are required to complete a [senior project](https://engineering.tcnj.edu/engineering-projects/) that applies comprehensive academic foundations to in-depth technical projects. Library research, design, cost analysis, construction, testing, and project management all contribute to furthering the knowledge, ability and readiness of our students for industry or graduate school. Students work closely with a faculty advisor throughout the process to achieve their goals.