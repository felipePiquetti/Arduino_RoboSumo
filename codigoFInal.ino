// Pinos do motor A (motor esquerdo)
const int motorA1 = 5;
const int motorA2 = 6;

// Pinos do motor B (motor direito)
const int motorB1 = 9;
const int motorB2 = 10;

// Pinos dos sensores


const int sensorDir = 12;

void setup() {
  // Motores
  pinMode(motorA1, OUTPUT);
  pinMode(motorA2, OUTPUT);
  pinMode(motorB1, OUTPUT);
  pinMode(motorB2, OUTPUT);

  // Sensores
  pinMode(sensorEsq, INPUT);
  pinMode(sensorDir, INPUT);
}

void loop() {
  int leituraEsq = digitalRead(sensorEsq);
  int leituraDir = digitalRead(sensorDir);

  if (leituraEsq == HIGH && leituraDir == HIGH) {
    // Ambos sensores no preto – anda para frente
    digitalWrite(motorA1, LOW);
    digitalWrite(motorA2, HIGH);

    digitalWrite(motorB1, LOW);
    digitalWrite(motorB2, HIGH);

  } else if (leituraEsq == LOW && leituraDir == HIGH) {
    // Sensor esquerdo viu branco – recua girando para a direita
    digitalWrite(motorA1, HIGH);
    digitalWrite(motorA2, LOW);

    digitalWrite(motorB1, LOW);
    digitalWrite(motorB2, HIGH);

    delay(300);

  } else if (leituraEsq == HIGH && leituraDir == LOW) {
    // Sensor direito viu branco – recua girando para a esquerda
    digitalWrite(motorA1, LOW);
    digitalWrite(motorA2, HIGH);

    digitalWrite(motorB1, HIGH);
    digitalWrite(motorB2, LOW);

    delay(300);

  } else {
    // Ambos sensores viram branco – recua reto
    digitalWrite(motorA1, HIGH);
    digitalWrite(motorA2, LOW);

    digitalWrite(motorB1, HIGH);
    digitalWrite(motorB2, LOW);

    delay(300);
  }
}
