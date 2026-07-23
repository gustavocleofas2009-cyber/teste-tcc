//biblioteca da câmera e wifi
#include "esp_camera.h"
#include <WiFi.h>

// configuração dos pinos 
#define PWDN_GPIO_NUM     32
#define RESET_GPIO_NUM    -1
#define XCLK_GPIO_NUM      0

#define SIOD_GPIO_NUM     26
#define SIOC_GPIO_NUM     27

#define Y9_GPIO_NUM       35
#define Y8_GPIO_NUM       34
#define Y7_GPIO_NUM       39
#define Y6_GPIO_NUM       36
#define Y5_GPIO_NUM       21
#define Y4_GPIO_NUM       19
#define Y3_GPIO_NUM       18
#define Y2_GPIO_NUM        5

#define VSYNC_GPIO_NUM    25
#define HREF_GPIO_NUM     23
#define PCLK_GPIO_NUM     22

// primeiro temos que configurar a câmera 
void configurarCamera()

// Cria uma estrutura que armazenará todas as configurações da câmera
 camera_config_t config;

// CLOCK DA CÂMERA  

// Canal responsável por gerar o clock
 config.ledc_channel = LEDC_CHANNEL_0;

// Timer utilizado pelo clock
 config.ledc_timer = LEDC_TIMER_0;

// pinos de dados
config.pin_d0 = Y2_GPIO_NUM;
config.pin_d1 = Y3_GPIO_NUM;
config.pin_d2 = Y4_GPIO_NUM;
config.pin_d3 = Y5_GPIO_NUM;
config.pin_d4 = Y6_GPIO_NUM;
config.pin_d5 = Y7_GPIO_NUM;
config.pin_d6 = Y8_GPIO_NUM;
config.pin_d7 = Y9_GPIO_NUM;

// pinos de controle
config.pin_xclk = XCLK_GPIO_NUM;
config.pin_pclk = PCLK_GPIO_NUM;
config.pin_vsync = VSYNC_GPIO_NUM;
config.pin_href = HREF_GPIO_NUM;

// Comunicação SCCB
config.pin_sccb_sda = SIOD_GPIO_NUM;
config.pin_sccb_scl = SIOC_GPIO_NUM;

// Energia da câmera
 config.pin_pwdn = PWDN_GPIO_NUM;
config.pin_reset = RESET_GPIO_NUM;


// configuração da imagem
// Frequência do clock da câmera
    config.xclk_freq_hz = 20000000;

// Formato da imagem. JPEG ocupa menos memória
    config.pixel_format = PIXFORMAT_JPEG;

// Resolução da imagem 320 x 240 pixels
    config.frame_size = FRAMESIZE_QVGA;

// Qualidade JPEG, quanto menor o número, maior a qualidade
    config.jpeg_quality = 12;

// Quantidade de Frame Buffers
    config.fb_count = 1;


// INICIALIZA A CÂMERA

  // vai testar a configuração e espera a resposta do ´err`  
 esp_err_t err = esp_camera_init(&config);

    // Se ocorrer algum erro...
    if (err != ESP_OK)
    {
        Serial.println("Erro ao iniciar a câmera!");
        return;
    }

    // Caso tudo funcione corretamente
    Serial.println("Câmera iniciada com sucesso!");
}

// o void setup vai ser a inicialização de tudo
void setup()
{
    Serial.begin(115200);
    //vai ser a comunicação do computador com ESP (um ex: o monitor serial) e o número é a volocidade da comunicação em baud rate e 115200 é o número mais estável

    Serial.println("ESP32 iniciada.");
    
// Configura toda a câmera
    configurarCamera();

    Serial.println("Sistema pronto!");

}

void loop()
{

}