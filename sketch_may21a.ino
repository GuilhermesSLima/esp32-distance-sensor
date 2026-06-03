#define PINO_TRIG 5
#define PINO_ECHO 18
#define LED 2

long duracao;
float distancia;

unsigned long tempoAnteriorLED = 0;
bool estadoLED = false;

void setup() {

  Serial.begin(115200);

  pinMode(PINO_TRIG, OUTPUT);
  pinMode(PINO_ECHO, INPUT);

  pinMode(LED, OUTPUT);

  Serial.println("Sistema iniciado!");
}

void loop() {

  if (millis() - tempoAnteriorLED >= 2000) {

    tempoAnteriorLED = millis();

    estadoLED = !estadoLED;

    digitalWrite(LED, estadoLED);
  }

6  digitalWrite(PINO_TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(PINO_TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(PINO_TRIG, LOW);

  // Leitura do ECHO
  duracao = pulseIn(PINO_ECHO, HIGH);

  // Cálculo da distância
  distancia = duracao * 0.034 / 2;

  // Exibição no serial
  Serial.print("Distancia: ");
  Serial.print(distancia);
  Serial.println(" cm");

  delay(200);
}