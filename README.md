<div align="center">

<h1>PIEZOELECTRICITY AUTOMATED STREET LIGHTING</h1>

<p><b>A speed-hump power generator that turns the force of passing vehicles into electricity for street lighting.</b></p>

![Domain](https://img.shields.io/badge/Domain-Renewable_Energy-89CFF0?style=for-the-badge&labelColor=0d1117)
![Controller](https://img.shields.io/badge/Controller-Arduino-89CFF0?style=for-the-badge&logo=arduino&logoColor=white&labelColor=0d1117)
![Design](https://img.shields.io/badge/Design-SolidWorks_·_Proteus-89CFF0?style=for-the-badge&labelColor=0d1117)
![Developer](https://img.shields.io/badge/Developer-Munaxxe-89CFF0?style=for-the-badge&logo=github&logoColor=white&labelColor=0d1117)

[Overview](#-overview) · [Block Diagram](#-block-diagram) · [Circuit](#-circuit) · [Mechanical Design](#-mechanical-design) · [How It Works](#-how-it-works) · [Quick Start](#-quick-start) · [Structure](#-repository-structure) · [Author](#-author)

</div>

---

## // OVERVIEW

Vehicles crossing a speed hump press down on an array of piezoelectric sensors beneath it. The sensors turn that force into electrical energy, which is rectified, regulated and stored in a battery that powers a street light LED. An Arduino monitors the force and shows it on an LCD.

| CATEGORY | DETAILS |
|---|---|
| Project | Piezoelectricity Automated Street Lighting |
| Type | Energy harvesting / embedded systems |
| Energy source | Force from passing vehicles |
| Energy storage | 5 V battery |
| Controller | Arduino, with a 16x2 I2C LCD |
| Design tools | SolidWorks, Proteus |
| Developer | Munashe Walter Jojo |

---

## // BLOCK DIAGRAM

<div align="center">

![Block diagram of the piezoelectric street lighting system](Piezoelectric%20Generator%20Block%20Diagram.png)

</div>

| STAGE | FUNCTION |
|---|---|
| Force input | Vehicle load on the hump presses the piezo sensors. |
| AC to DC (rectifier) | Converts the sensor output to DC. |
| Voltage regulator | Steadies the voltage. |
| Battery charger and 5 V battery | Store the harvested energy. |
| LED | Street light powered from the battery. |
| Arduino controller and LCD | Measure the force and display the reading. |

---

## // CIRCUIT

<div align="center">

![Piezo-hump power generator circuit diagram](Piezoelectric%20Generator.JPG)

</div>

The generator uses two banks of piezo sensors (16 in total), followed by a bridge rectifier and a power supply stage feeding the load. A PDF copy of the diagram is included.

---

## // MECHANICAL DESIGN

<div align="center">

![SolidWorks model of the piezoelectric generator frame](Piezoelectric%20Generator%20Frame.JPG)

</div>

The SolidWorks model shows the hump platform on its base plate, with a lamp pole beside it.

---

## // HOW IT WORKS

The Arduino sketch reads the piezo signal, scales it to a 0 to 100 value and acts on it.

| CONDITION | LED | LCD "Force(N)" |
|---|:---:|---|
| Reading below 40 | OFF | 0 |
| Reading 40 or above | ON | The scaled reading |

- On start-up the LCD shows "Piezo Power Gen" and a short calibrating message.
- The raw piezo reading is also sent over serial at 9600 baud.

### Pin map

| FUNCTION | PIN |
|---|:---:|
| Piezo input | A0 |
| LED output | A1 |
| Battery voltage input | A2 |
| LCD (I2C, 16x2) | Address `0x27` |

---

## // QUICK START

```bash
git clone https://github.com/Munaxxe/Piezoelectricity-Automated-Street-Lighting.git
cd Piezoelectricity-Automated-Street-Lighting
```

**Simulation**

1. Extract `Piezo_Power_Generator_-_Street_Lighting-Proteus.zip`.
2. Open `Piezoelectric Generator.pdsprj` in Proteus. The piezo sensor library for Proteus is included in the zip.
3. Start the simulation.

**Hardware**

1. Open `Piezo_Power_Generator_-_Street_Lighting.ino` in the Arduino IDE.
2. Install the `LiquidCrystal_I2C` library.
3. Upload the sketch to your board.

---

## // REPOSITORY STRUCTURE

```text
Piezoelectricity-Automated-Street-Lighting/
├── Piezo_Power_Generator_-_Street_Lighting.ino                    # Arduino sketch
├── Piezo_Power_Generator_-_Street_Lighting-Proteus.zip            # Proteus project, hex files, piezo library
├── Piezoelectric Generator Block Diagram.png                      # system block diagram
├── Piezoelectric Generator.JPG                                    # circuit diagram
├── Piezoelectric Generator.PDF                                    # circuit diagram (PDF)
├── Piezoelectric Generator Frame.JPG                              # SolidWorks frame render
├── Piezoelectricty-Street-Lighting-Model-Solidworks-Munaxxe.SLDPRT # SolidWorks model
└── README.md                                                      # documentation
```

---

## // REQUIREMENTS

| REQUIREMENT | DETAILS |
|---|---|
| Simulation | Proteus |
| Programming | Arduino IDE with `LiquidCrystal_I2C` (`Wire` and `SoftwareSerial` come with the IDE) |
| CAD | SolidWorks, to open the `.SLDPRT` model |

---

## // AUTHOR

**Munashe Walter Jojo**
Industrial Electronics Engineer | Software Development | Embedded Systems
Harare, Zimbabwe

<div align="center">

[![GitHub](https://img.shields.io/badge/GitHub-Munaxxe-89CFF0?style=for-the-badge&logo=github&logoColor=white&labelColor=0d1117)](https://github.com/Munaxxe)
[![Portfolio](https://img.shields.io/badge/Portfolio-munaxxe.co.zw-89CFF0?style=for-the-badge&logo=googlechrome&logoColor=white&labelColor=0d1117)](https://munaxxe.co.zw)
[![LinkedIn](https://img.shields.io/badge/LinkedIn-Munashe_Walter_Jojo-89CFF0?style=for-the-badge&logo=linkedin&logoColor=white&labelColor=0d1117)](https://linkedin.com/in/munashe-walter-jojo)

</div>

---

<div align="center">

Released as a software development project by **MUNAXXE**.
If you find it useful, consider giving the repository a star.

<img src="https://capsule-render.vercel.app/api?type=rect&color=89CFF0&height=3&section=footer" width="100%" />

<br/>

**MUNASHE WALTER JOJO**

<sub>© 2026 MUNAXXE · ALL RIGHTS RESERVED</sub>

</div>
