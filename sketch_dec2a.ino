// Pin del LED integrado en la mayoria de placas ESP32
const int ledIntegrado = 2;

void setup() {
  // Inicializa la comunicacion serial a 115200 baudios
  Serial.begin(115200);

  // Configura el pin del LED integrado como salida
  pinMode(ledIntegrado, OUTPUT);

  Serial.println("Inicio del sistema ESP32 correcto.");
}

void loop() {
  digitalWrite(ledIntegrado, HIGH);
  Serial.println("Estado: LED Encendido");
  delay(1000);

  digitalWrite(ledIntegrado, LOW);
  Serial.println("Estado: LED Apagado");
  delay(1000);
}
