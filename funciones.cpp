#include <iostream>
#include "funciones.h"

using namespace std;

// Variables globales
int numero, base;
int binarios[50], inc = 0, aux;

// Funcion para el calculo decimal
void ingresarNumeroDecima() {
    do
    {
        cout << " Ingresa un numero " << endl;
        cin >> numero; // Guarda el numero decimal
        cout << " Ingresa una base " << endl;
        cin >> base; // Guarda la base

        // Verifica si el numero es menor a 1 avisa que solo se permiten numeros positivos
        if ( numero < 1 || base != 2 && base != 8 )
        {
            cout << " Para los numeros positivos solo se permite base 2 o base 8 " << endl;
        }

    // Verifica si la condicion se cumple
    } while ( numero < 1 || base != 2 && base != 8 );

}

// Funcion para el calculo binario
void decimalBinario() {
    do
    {
        aux = numero % base;
        binarios[ inc ] = aux;
        numero = numero / base;
        inc++;

    } while ( numero > 0 );

    for ( int i = inc - 1; i >= 0; i-- )
    {
        cout << binarios[ i ];
    }

}