Este proyecto implementa un sistema básico de verificación de contraseña utilizando un teclado matricial 4x4 y un Arduino.  
El funcionamiento es relativamente sencillo, el usuario ingresa una clave de 4 dígitos, y si coincide con la contraseña predefinida (`2222`), se activa un LED conectado al pin 13 como señal de acceso correcto.

El sistema muestra en el Monitor Serial cada tecla presionada y notifica si la contraseña es correcta o incorrecta. Es un ejemplo ideal para aprender:

- Uso de la librería Keypad.h
    
- Lectura de teclas en matrices 4x4
    
- Manejo de arrays de caracteres para contraseñas
    
- Validación básica de claves
    
- Control de salidas digitales según el resultado
    

Este tipo de proyecto puede servir como base para sistemas más avanzados, como controles de acceso, cerraduras electrónicas o paneles de seguridad.

# **Vista grafica**

![Diagrama](img.png)

# **Hardware utilizado**


| Componentes          | Imagen                                                 |
| -------------------- | ------------------------------------------------------ |
| Arduino Nano         | ![arduino](img/uno-r3-smd.jpg)                                    |
| Keypad matricial 4x4 | ![teclado](img/keypad-4x4.webp)                                   |
| LED                  | ![led](img/Led.Rojo_.webp)                                    |
| Resistencia 220Ω      | ![Vista](img/5186-0-1739567595.jpg)
| Cables de conexión   | ![Cables](img/cable-jumper-dupont-hembra-a-macho-10cm-20und.jpg) |
