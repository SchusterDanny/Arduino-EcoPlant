#include <LiquidCrystal.h>                                  // Libreria para la pantalla LCD

LiquidCrystal lcd(8, 9, 10, 11, 12, 13);                    // Configuracion de pines a la pantalla LCD

int ledR = 6, ledY = 5, ledG = 4;                           // Variables para asignar valores de pin a los LEDs
int sensorPin = A0;                                         // Variable para asignar pin del sensor de humedad

int humedad = 0;                                            // Variable para almacenar el valor de humedad
int porcentaje = 0;                                         // Variable porcentaje

void setup() {                                              // Funcion para iniciar y configurar variables

  Serial.begin(9600);                                       // Inicializamos comunicacion serie

  lcd.begin(16, 2);                                         // Iniciamos tamaño de pantalla LCD

  pinMode(ledR, OUTPUT);                                    // Configurando tipo de pin para LED rojo
  pinMode(ledY, OUTPUT);                                    // Configurando tipo de pin para LED amarillo
  pinMode(ledG, OUTPUT);                                    // Configurando tipo de pin para LED verde

  lcd.setCursor(0,0);                                       // Posicionar cursor en la pantalla
  lcd.print("EcoPlant");                                    // Texto mostrado al iniciar

  lcd.setCursor(0,1);                                       // Posicionamos cursor en segunda linea
  lcd.print("Starting...");                                // Mensaje de inicio del sistema

  delay(3000);                                              // Espera de 3 segundos

  lcd.clear();                                              // Limpiamos pantalla
}

void loop() {                                               // Loop infinito del programa

  humedad = analogRead(sensorPin);                          // Lectura del valor analogico del sensor

  porcentaje = map(humedad, 1023, 330, 0, 100);             // Convertimos valores a porcentaje
  porcentaje = constrain(porcentaje, 0, 100);               

  Serial.print("Humedad: ");                                // Texto enviado al monitor serie
  Serial.print(humedad);                                    // Texto enviado al monitor serie mostrando valor de humedad

  lcd.clear();                                              // Limpiamos pantalla LCD

  lcd.setCursor(0,0);                                       // Posicionamos cursor primera linea
  lcd.print("Humidity: ");                                  // Mensaje de texto 
  lcd.print(porcentaje);                                    // Mensaje de estado con el porcentaje de humedad
  lcd.print("%");                                           // Mensaje de texto con el simbolo

  // CONDICION DE SUELO SECO
  if (porcentaje < 25) {

    digitalWrite(ledR, HIGH);                               // Encendemos LED rojo
    digitalWrite(ledY, LOW);                                // Apagamos LED amarillo
    digitalWrite(ledG, LOW);                                // Apagamos LED verde

    lcd.setCursor(0,1);                                     // Posicionamos cursor segunda linea
    lcd.print("Status: DRY");                               // Mensaje de alerta
  }

  // CONDICION DE HUMEDAD MEDIA
  else if (porcentaje < 60) {

    digitalWrite(ledR, LOW);                                // Apagamos LED rojo
    digitalWrite(ledY, HIGH);                               // Encendemos LED amarillo
    digitalWrite(ledG, LOW);                                // Apagamos LED verde

    lcd.setCursor(0,1);                                     // Posicionamos cursor segunda linea
    lcd.print("Status: MEDIUM");                            // Mensaje informativo
  }

  // CONDICION DE SUELO HUMEDO
  else {

    digitalWrite(ledR, LOW);                                // Apagamos LED rojo
    digitalWrite(ledY, LOW);                                // Apagamos LED amarillo
    digitalWrite(ledG, HIGH);                               // Encendemos LED verde

    lcd.setCursor(0,1);                                     // Posicionamos cursor segunda linea
    lcd.print("Status: GOOD");                              // Mensaje informativo
  }

  delay(1000);                                              // Espera de 1 segundo antes de repetir
}
