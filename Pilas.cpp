#include <iostream> // Incluye la librería estándar de entrada y salida
using namespace std; // Permite usar elementos de la librería estándar sin el prefijo std::

class PilaEstatica { // Define la clase para la estructura de la pila
private: // Sección de miembros privados, accesibles solo dentro de la clase
    static const int MAX = 10; // Define una constante estática para el tamaño máximo de la pila
    int arr[MAX]; // Arreglo de enteros que almacenará los elementos de la pila
    int top; // Variable para rastrear el índice del último elemento insertado (cima)

public: // Sección de miembros públicos, accesibles desde fuera de la clase
    PilaEstatica() : top(-1) {} // Constructor que inicializa 'top' en -1 (pila vacía)

    bool push(int valor) { // Método para insertar un elemento en la pila
        if (top >= MAX - 1) { // Verifica si la pila ha alcanzado su capacidad máxima
            cout << "Pila está llena (overflow)." << endl; // Imprime mensaje de error si está llena
            return false; // Retorna falso indicando que no se pudo insertar
        }
        arr[++top] = valor; // Incrementa 'top' primero y luego guarda el valor en esa posición
        return true; // Retorna verdadero indicando éxito en la operación
    }

    int pop() { // Método para eliminar y devolver el elemento en la cima
        if (top < 0) { // Verifica si la pila está vacía
            cout << "Pila está vacía (underflow)." << endl; // Imprime mensaje de error si no hay elementos
            return -1; // Retorna un valor de error (-1)
        }
        return arr[top--]; // Devuelve el valor actual y luego decrementa 'top'
    }

    int peek() const { // Método para ver el elemento de la cima sin eliminarlo
        if (top < 0) { // Verifica si la pila está vacía
            cout << "Pila vacía." << endl; // Imprime mensaje indicando que no hay nada que mostrar
            return -1; // Retorna un valor de error (-1)
        }
        return arr[top]; // Devuelve el elemento que se encuentra en la posición actual de 'top'
    }
}; // Fin de la definición de la clase

int main() { // Función principal donde inicia la ejecución del programa
    PilaEstatica pila; // Crea una instancia (objeto) de la clase PilaEstatica

    pila.push(10); // Inserta el valor 10 en la pila
    pila.push(20); // Inserta el valor 20 en la pila
    pila.push(30); // Inserta el valor 30 en la pila

    cout << "Elemento en la cima: " << pila.peek() << endl; // Muestra el 30 (cima actual)
    cout << "Elemento eliminado: " << pila.pop() << endl; // Elimina y muestra el 30
    cout << "Elemento eliminado: " << pila.pop() << endl; // Elimina y muestra el 20

    return 0; // Indica que el programa finalizó correctamente
}