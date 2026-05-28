const int PIN_PULSADOR = 13; /


const int PIN_ENB  = 12;     
const int PIN_IN4  = 11;     
const int PIN_IN3  = 10;      
const int PIN_IN2  = 9;      
const int PIN_IN1  = 8;      
const int PIN_ENA  = 7;      


void setup() {
  
  pinMode(PIN_PULSADOR, INPUT);
  
  
  pinMode(PIN_ENB, OUTPUT);
  pinMode(PIN_IN4, OUTPUT);
  pinMode(PIN_IN3, OUTPUT);
  pinMode(PIN_IN2, OUTPUT);
  pinMode(PIN_IN1, OUTPUT);
  pinMode(PIN_ENA, OUTPUT);
}


void loop() {
  
  int lecturaEntera = digitalRead(PIN_PULSADOR);
  
  
  bool botonPresionado = (lecturaEntera == HIGH);

  
  if (botonPresionado) {
   
    
   
    digitalWrite(PIN_ENA, HIGH);
    digitalWrite(PIN_ENB, HIGH);
    
  
    digitalWrite(PIN_IN1, HIGH);
    digitalWrite(PIN_IN2, LOW);
    
    digitalWrite(PIN_IN3, HIGH);
    digitalWrite(PIN_IN4, LOW);
  } 
  else {
    digitalWrite(PIN_ENA, LOW);
    digitalWrite(PIN_ENB, LOW);
    
    
    digitalWrite(PIN_IN1, LOW);
    digitalWrite(PIN_IN2, LOW);
    digitalWrite(PIN_IN3, LOW);
    digitalWrite(PIN_IN4, LOW);
  }
}