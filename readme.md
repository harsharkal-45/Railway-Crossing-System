# Railway Crossing System 

## Description
The Railway Crossing System Project is an automated system designed to improve safety and efficiency at railway crossings. It uses sensors to detect an approaching train and automatically control the railway gate. When a train is detected, the system closes the gate and activates warning signals for vehicles and pedestrians. After the train passes, the gate opens automatically .

## Components Used
- Arduino uno
- Servo Motors
- LCDs (I2C)
- Resistors (220 ohms)
- Ultrasonic Distance Sensor (HC-SR04) (4pin)
- Buzzer
- USB
- Breadboard
- Jumper wires (F2F, M2M, M2F)

## Working
• Train Detection :
•	An IR sensor is placed before the crossing. 
•	When the train approaches, it is detected by the sensor. 
•	The sensor sends a signal to the Arduino. 
• Gate Closing :
•	The Arduino processes the signal. 
•	It activates a servo motor, which closes the gate. 
•	At that time, the LED will turn red, the buzzer will make a beep sound and the LCD will display “Train passing,  gates closing”.
• Train Passing :
•	While the train is passing, the gate remains closed to stop vehicles. 
• Train Exit Detection :
•	A second sensor placed after the crossing which detects when the train has passed. 
• Gate Opening :
•	As soon as the Arduino receives this signal and it rotates the servo motor back, opening the gate, the LEDs turn green, and the LCDs display “Train passed, gates opening”. 


## Applications :
The Railway Crossing System Project has several practical uses in real life:
1.Automated Railway Gates: It is used at railway crossings to automatically open and close gates when a train approaches or passes the crossing. This reduces dependency on manual operators.
2.Accident Prevention: The crossing system prevents collisions between trains and vehicles by giving timely warnings and blocking the road. It improves safety for both pedestrians and drivers.
3.Traffic Management: The crossing system helps in smooth flow of road traffic by minimizing unnecessary waiting time. Gates open immediately after the train passes.
4.Smart City Systems: The crossing system can be integrated into smart transportation systems for better coordination between road and rail networks.
5.Remote & Unmanned Crossings: This is especially useful in rural or less crowded areas where manual gatekeepers are not available.


## Tinkercad Link
https://www.tinkercad.com/things/irmEr4iFVQG-car-train-crossing-system-intersection?sharecode=ft3eGAGhLaPkp1Ga6q7V1cAvj6uPZEJEZetvp-KXQ8E
