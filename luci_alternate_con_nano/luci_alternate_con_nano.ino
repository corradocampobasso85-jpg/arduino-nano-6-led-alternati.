
// Progetto: 6 LED alternati con Arduino Nano
// Descrizione: i LED 1-3-5 e 2-4-6 si accendono a turno
// Autore: Corrado Campobasso
// Data: 12/12/2026

const int LED1 = 2;   // pin digitale D2 dell'Arduino nano
const int LED2 = 3;   // pin digitale D3 dell'arduino nano
const int LED3 = 4;   // pin digitale D4 dell'Arduino nano
const int LED4 = 5;   // pin digitale D5 dell'Arduino nano
const int LED5 = 6;   // pin digitale D6 dell'Arduino nano
const int LED6 = 7;   // pin digitale D7 dell'Arduino nano

void setup() {     // Definisco come uscita i LED
  pinMode(LED1, OUTPUT);
  pinMode(LED2, OUTPUT);
  pinMode(LED3, OUTPUT);
  pinMode(LED4, OUTPUT);
  pinMode(LED5, OUTPUT);
  pinMode(LED6, OUTPUT);
}

void loop() {    // I led si accendono e spengono alternativamente
  digitalWrite(LED1, HIGH); 
  digitalWrite(LED2, LOW); 
  digitalWrite(LED3, HIGH);
  digitalWrite(LED4, LOW);
  digitalWrite(LED5, HIGH);
  digitalWrite(LED6, LOW);
  delay(400);   // Tra accensione e spegnimento ho definito un tempo di 400 millisecondi              

  digitalWrite(LED1, LOW);  
  digitalWrite(LED2, HIGH);
  digitalWrite(LED3, LOW);
  digitalWrite(LED4, HIGH);
  digitalWrite(LED5, LOW);
  digitalWrite(LED6, HIGH);
  delay(400);                 
}
