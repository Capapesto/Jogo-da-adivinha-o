void setup() {
  Serial.begin(115200);
  Serial.println("--- JOGO DA ADIVINHACAO (ESP32 Edition) ---");
}

void loop() {
  int numero = 0;
  char resposta = 0;

  Serial.println("\nVou adivinhar o numero que voce imaginou!");
  delay(2000); 
  Serial.println("Escolha um numero e digite no terminal:");


  while (Serial.available() == 0) {
    delay(10);
  }
  numero = Serial.parseInt(); 
  limparBuffer();

  delay(2000);
  Serial.print("Eu acho que seu numero é...: ");
  Serial.print(numero);
  Serial.println(".");
  
  delay(1000);
  Serial.println("Acertei? Y/N");

  while (Serial.available() == 0) {
    delay(10);
  }
  resposta = Serial.read(); 
  limparBuffer();

  delay(3000);

  if (resposta == 'y' || resposta == 'Y') { 
    Serial.println("Eu sei, otario.");
  } 
  else if (resposta == 'n' || resposta == 'N') { 
    Serial.println("Claramente esta mentindo para mim.");
    delay(1000);
    Serial.println("Baixando 3gb de vídeos com transistores sendo invertidos...");
    delay(1000)
  } 
  else {
    Serial.println("Entrada invalida. Use Y ou N.");
  }

  Serial.println("\n--- Reiniciando em 5 segundos ---");
  delay(5000);
}


void limparBuffer() {
  while (Serial.available() > 0) {
    Serial.read();
  }
}
