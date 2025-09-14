#include <iostream> 
using namespace std;

float km_to_miles = 0.621371;  
float temp_celsius_global = 20.0;  // Inicializada con la variable global, para que no imprima un valor basura

void convertirUnidades() { 
    short distancia_km = 10; 
    float resultado_millas;  // se cambia long a float, para no perder parte del decimal
    double temp_fahrenheit = 32.0;

    resultado_millas = distancia_km * km_to_miles;  
    cout << distancia_km << " km equivale a " << resultado_millas << " millas" << endl;

    float temp_celsius_local = 25.5;  //  se renombra para evitar conflicto
    temp_fahrenheit = temp_celsius_local * 9.0/5.0 + 32;  // se modifica a división decimal
    cout << temp_celsius_local << " °C equivale a " << temp_fahrenheit << " °F" << endl;

    char unidad = 'C';  
    cout << "Unidad: " << unidad << endl; 
} 

int main() { 
    // las Variables locales para mostrar direcciones
    short distancia_local = 15;
    int entero_local = 42;
    float flotante_local = 3.14f;
    double doble_local = 2.71828;
    char caracter_local = 'X';
    long largo_local = 123456789L;
    
    convertirUnidades(); 
    cout << "Temperatura global: " << temp_celsius_global << endl;
    
    // Muestra direcciones reales y tamaños
    cout << "\n=== DIRECCIONES DE MEMORIA Y TAMAÑOS ===" << endl;
    cout << "Formato: Variable = Valor | Dirección | Tamaño" << endl;
    cout << "------------------------------------------------" << endl;
    
    // las Variables globales
    cout << "\n--- Variables Globales ---" << endl;
    cout << "km_to_miles = " << km_to_miles 
         << " | Dirección: " << &km_to_miles 
         << " | Tamaño: " << sizeof(km_to_miles) << " bytes" << endl;
    cout << "temp_celsius_global = " << temp_celsius_global 
         << " | Dirección: " << &temp_celsius_global 
         << " | Tamaño: " << sizeof(temp_celsius_global) << " bytes" << endl;
    
    // Variables locales
    cout << "\n--- Variables Locales ---" << endl;
    cout << "short distancia_local = " << distancia_local 
         << " | Dirección: " << &distancia_local 
         << " | Tamaño: " << sizeof(distancia_local) << " bytes" << endl;
    cout << "int entero_local = " << entero_local 
         << " | Dirección: " << &entero_local 
         << " | Tamaño: " << sizeof(entero_local) << " bytes" << endl;
    cout << "float flotante_local = " << flotante_local 
         << " | Dirección: " << &flotante_local 
         << " | Tamaño: " << sizeof(flotante_local) << " bytes" << endl;
    cout << "double doble_local = " << doble_local 
         << " | Dirección: " << &doble_local 
         << " | Tamaño: " << sizeof(doble_local) << " bytes" << endl;
    cout << "char caracter_local = '" << caracter_local 
         << "' | Dirección: " << (void*)&caracter_local 
         << " | Tamaño: " << sizeof(caracter_local) << " bytes" << endl;
    cout << "long largo_local = " << largo_local 
         << " | Dirección: " << &largo_local 
         << " | Tamaño: " << sizeof(largo_local) << " bytes" << endl;
    
    // Análisis de diferencias de direcciones
    cout << "\n--- Análisis de Espaciado en Memoria ---" << endl;
    cout << "Diferencia entre int y float: " 
         << (char*)&flotante_local - (char*)&entero_local << " bytes" << endl;
    cout << "Diferencia entre float y double: " 
         << (char*)&doble_local - (char*)&flotante_local << " bytes" << endl;
         
    // Tamaños de tipos de datos
    cout << "\n--- Tamaños de Tipos de Datos en este Sistema ---" << endl;
    cout << "char: " << sizeof(char) << " byte(s)" << endl;
    cout << "short: " << sizeof(short) << " byte(s)" << endl;
    cout << "int: " << sizeof(int) << " byte(s)" << endl;
    cout << "float: " << sizeof(float) << " byte(s)" << endl;
    cout << "double: " << sizeof(double) << " byte(s)" << endl;
    
    return 0; 
}