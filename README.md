# 🌱 EcoPlant – Smart Plant Monitoring System

![EcoPlant Tinkercad Design](img/imageTrinket_DS.png)

## 🇬🇧 English

### Overview

EcoPlant is an Arduino-based smart plant monitoring system designed to measure soil moisture and help users determine when a plant needs watering.

The system uses a YL-69 soil moisture sensor to collect analog readings from the soil. Based on these readings, it activates three LED indicators and displays the estimated moisture percentage and current soil condition on a 16x2 LCD screen.

This project was developed as part of the Tangible Interaction course of the Multimedia Degree at the Universitat Oberta de Catalunya (UOC).

### Features

- **Soil moisture monitoring:** Reads analog values from the YL-69 soil moisture sensor.
- **Three-level status indicator:** Uses red, yellow and green LEDs to represent dry, medium and adequate moisture conditions.
- **LCD display:** Shows the estimated moisture percentage and current soil status.
- **Serial monitoring:** Sends sensor readings to the Arduino Serial Monitor.
- **Automatic updates:** Continuously checks soil moisture and updates the indicators.

### Hardware Components

| Component | Description |
|---|---|
| Arduino UNO R3 | Main microcontroller |
| YL-69 Soil Moisture Sensor | Measures soil moisture |
| 16x2 LCD Display | Displays moisture information and status |
| Red LED | Indicates dry soil |
| Yellow LED | Indicates medium moisture |
| Green LED | Indicates adequate moisture |
| Resistors | Current limiting for LEDs |
| Breadboard | Circuit assembly |
| Jumper Wires | Electrical connections |

**Component list**

![EcoPlant Component List](img/componentList.png)

### Technologies

- Arduino
- C/C++
- Arduino IDE
- LiquidCrystal Library
- Analog sensor reading
- Serial Communication

### Circuit Diagram

The following schematic shows the electronic connections between the Arduino, soil moisture sensor, LCD display and LED indicators.

![EcoPlant Circuit Schematic](img/Schematic%20View.png)

### Installation

1. Download or clone this repository.
2. Open `Arduino-EcoPlant_DS.ino` from the `src` folder using Arduino IDE.
3. Connect the Arduino UNO R3 to your computer.
4. Assemble the circuit according to the schematic.
5. Select the correct Arduino board and COM port.
6. Upload the code to the Arduino.

### How It Works

1. The YL-69 sensor measures the soil moisture level.
2. Arduino reads the analog value through pin A0.
3. The program converts the sensor reading into an estimated moisture percentage.
4. Depending on the measured value, the system identifies one of three conditions:

| LED | Status | Description |
|---|---|---|
| 🔴 Red | DRY | The soil needs watering |
| 🟡 Yellow | MEDIUM | The soil has an intermediate moisture level |
| 🟢 Green | GOOD | The soil has an adequate moisture level |

5. The LCD displays the estimated moisture percentage and the current status.
6. The process repeats automatically.

**Note:** The displayed percentage is an approximate value based on the sensor's initial dry and wet calibration readings. It is intended as a relative moisture indicator, not as a scientifically calibrated measurement.

### Demo

Watch the project demonstration:

[▶️ EcoPlant – Project Demonstration](https://www.youtube.com/watch?v=u2F4EQMDMi8)

### Documentation

The complete project documentation is available in the `doc` folder:

- [EcoPlant Project Documentation (PDF)](doc/EcoPlant-doc_DS.pdf)

### Future Improvements

- Add Bluetooth connectivity for wireless monitoring.
- Develop a mobile application to display sensor readings.
- Monitor multiple plants using additional sensors.
- Add historical data logging and moisture tracking.

---

## 🇪🇸 Español

### Descripción general

EcoPlant es un sistema inteligente de monitorización de plantas basado en Arduino, diseñado para medir la humedad del suelo y ayudar al usuario a identificar cuándo una planta necesita agua.

El sistema utiliza un sensor de humedad YL-69 para obtener lecturas analógicas del suelo. En función de estas lecturas, activa tres indicadores LED y muestra en una pantalla LCD de 16x2 el porcentaje estimado de humedad y el estado actual del suelo.

Este proyecto se desarrolló como parte de la asignatura de Interacción Tangible del Grado de Técnicas de Interacción Digital y Multimedia de la Universitat Oberta de Catalunya (UOC).

### Características

- **Monitorización de humedad:** Obtiene lecturas analógicas mediante el sensor de humedad YL-69.
- **Indicador de tres niveles:** Utiliza LED rojo, amarillo y verde para representar suelo seco, humedad media y humedad adecuada.
- **Pantalla LCD:** Muestra el porcentaje estimado de humedad y el estado del suelo.
- **Monitorización serie:** Envía las lecturas del sensor al monitor serie de Arduino.
- **Actualización automática:** Comprueba continuamente la humedad y actualiza los indicadores.

### Componentes de hardware

| Componente | Descripción |
|---|---|
| Arduino UNO R3 | Microcontrolador principal |
| Sensor de humedad YL-69 | Mide la humedad del suelo |
| Pantalla LCD 16x2 | Muestra la información de humedad y el estado |
| LED rojo | Indica suelo seco |
| LED amarillo | Indica humedad media |
| LED verde | Indica humedad adecuada |
| Resistencias | Limitan la corriente de los LED |
| Protoboard | Montaje del circuito |
| Cables jumper | Conexiones eléctricas |

**Lista de componentes**

![Lista de componentes EcoPlant](img/componentList.png)

### Tecnologías

- Arduino
- C/C++
- Arduino IDE
- Librería LiquidCrystal
- Lectura de sensores analógicos
- Comunicación serie

### Esquema del circuito

El siguiente esquema muestra las conexiones electrónicas entre Arduino, el sensor de humedad, la pantalla LCD y los indicadores LED.

![Esquema de conexiones EcoPlant](img/Schematic%20View.png)

### Instalación

1. Descarga o clona este repositorio.
2. Abre el archivo `Arduino-EcoPlant_DS.ino`, situado en la carpeta `src`, utilizando Arduino IDE.
3. Conecta el Arduino UNO R3 al ordenador.
4. Monta el circuito siguiendo el esquema de conexiones.
5. Selecciona la placa Arduino y el puerto COM correspondiente.
6. Carga el código en el Arduino.

### Funcionamiento

1. El sensor YL-69 mide el nivel de humedad del suelo.
2. Arduino recibe el valor analógico a través del pin A0.
3. El programa convierte la lectura del sensor en un porcentaje estimado de humedad.
4. Según el valor obtenido, el sistema identifica uno de estos tres estados:

| LED | Estado | Descripción |
|---|---|---|
| 🔴 Rojo | SECO | El suelo necesita agua |
| 🟡 Amarillo | MEDIO | El suelo presenta un nivel intermedio de humedad |
| 🟢 Verde | BUENO | El suelo tiene un nivel adecuado de humedad |

5. La pantalla LCD muestra el porcentaje estimado de humedad y el estado actual.
6. El proceso se repite automáticamente.

**Nota:** El porcentaje mostrado es un valor aproximado basado en las lecturas iniciales de calibración del sensor en condiciones secas y húmedas. Su finalidad es indicar la humedad de forma relativa, no proporcionar una medición científicamente calibrada.

### Demostración

Puedes ver el funcionamiento del proyecto en el siguiente vídeo:

[▶️ EcoPlant – Vídeo de demostración](https://www.youtube.com/watch?v=u2F4EQMDMi8)

### Documentación

La documentación completa del proyecto está disponible en la carpeta `doc`:

- [Memoria del proyecto EcoPlant (PDF)](doc/EcoPlant-doc_DS.pdf)

### Mejoras futuras

- Incorporar conectividad Bluetooth para monitorizar el sistema de forma inalámbrica.
- Desarrollar una aplicación móvil para visualizar las lecturas del sensor.
- Monitorizar varias plantas mediante sensores adicionales.
- Añadir un registro histórico de datos y seguimiento de humedad.
