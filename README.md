This project is an IoT-based Home Automation System built using the ESP32 microcontroller. It combines motion detection and Bluetooth control to automatically and manually operate a light (bulb) and a fan.

The system uses a PIR sensor to detect human presence and turns ON appliances automatically. Additionally, users can control the devices wirelessly via Bluetooth commands.Features
🔍 Motion detection using PIR sensor

💡 Automatic control of light and fan

📱 Manual control via Bluetooth

⚡ Low-cost and energy-efficient solution

🔌 Easy to implement and scalable

🛠️ Components Used
ESP32 Development Board

PIR Motion Sensor (HC-SR501)

LEDs (used as Bulb & Fan in simulation)

Resistors (220Ω)

Jumper Wires

Breadboard

⚙️ Working Principle
The PIR sensor detects motion (human presence).

When motion is detected:

Light (Bulb) turns ON

Fan turns ON

When no motion is detected:

Devices turn OFF

Bluetooth allows manual override:

Send commands to control devices independently

📱 Bluetooth Commands
Command	Action
1	Bulb ON
2	Bulb OFF
3	Fan ON
4	Fan OFF
🔌 Circuit Diagram
Refer to the circuit diagram included in this repository (diagram.json for Wokwi simulation).

💻 Code
The main program is written in Arduino (C++) and can be found in:

sketch.ino
▶️ Simulation
This project is simulated using Wokwi:

Replace real appliances with LEDs

Use Serial Monitor to simulate Bluetooth input

📈 Future Improvements
🌐 Integration with Wi-Fi (Blynk / IoT platforms)

🌡️ Add temperature-based fan control

🌙 Add LDR for automatic lighting in darkness

📊 Mobile app UI for better user experience

📷 Project Preview
(Add your circuit image here)

🙌 Acknowledgment
This project is developed as part of learning IoT and embedded systems using ESP32.

📬 Contact
Feel free to connect for suggestions or improvements!
