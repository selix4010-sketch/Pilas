#include <iostream> // Incluye la librería para manejar entrada y salida de datos
using namespace std; // Permite usar los nombres estándar como cout sin el prefijo std::

struct Nodo { // Define la estructura de un nodo para la lista enlazada
    int dato; // Variable para almacenar el valor entero
    Nodo* siguiente; // Puntero que apunta al siguiente nodo en la pila
};

class PilaDinamica { // Define la clase para gestionar la pila dinámica
private:
    Nodo* cima; // Puntero privado que siempre apunta al nodo superior

public:
    PilaDinamica() : cima(nullptr) { } // Constructor que inicializa la pila como vacía (null)
    
    ~PilaDinamica() { // Destructor para liberar la memoria al destruir el objeto
        while (cima != nullptr) { // Mientras la pila no esté vacía
            pop(); // Llama a pop para eliminar y liberar cada nodo
        }
    }    

    void push(int valor) { // Método para insertar un nuevo elemento
        Nodo* nuevo = new Nodo; // Reserva memoria dinámicamente para un nuevo nodo
        nuevo->dato = valor; // Asigna el valor recibido al nuevo nodo
        nuevo->siguiente = cima; // El nuevo nodo apunta al que antes era la cima
        cima = nuevo; // La cima se actualiza para apuntar al nuevo nodo creado
    }

    int pop() { // Método para extraer el elemento de la cima
        if (cima == nullptr) { // Verifica si la pila está vacía
            cout << "Pila vacia (Underflow)" << endl; // Informa que no hay elementos para sacar
            return -1; // Retorna un valor de error
        }
        Nodo* temp = cima; // Crea un puntero temporal para no perder la referencia al nodo actual
        int valor = temp->dato; // Guarda el dato del nodo para poder retornarlo
        cima = cima->siguiente; // Mueve la cima al siguiente nodo de la lista
        delete temp; // Libera la memoria del nodo que acabamos de sacar
        return valor; // Retorna el valor que estaba en la cima
    }

    int peek() const { // Método para consultar la cima sin eliminar el elemento
        if (cima == nullptr) { // Verifica si la pila está vacía
            cout << "Pila vacia" << endl; // Informa que la pila no tiene datos
            return -1; // Retorna valor de error
        }
        return cima->dato; // Devuelve el dato almacenado en el nodo cima
    }
};

int main() { // Función principal del programa
    PilaDinamica pila; // Crea una instancia de la pila dinámica
    pila.push(100); // Agrega el valor 100
    pila.push(200); // Agrega el valor 200
    pila.push(300); // Agrega el valor 300
    
    // Muestra el último valor ingresado (300)
    cout << "Elemento en la cima: " << pila.peek() << endl; 
    // Elimina y muestra el 300
    cout << "Elemento eliminado: " << pila.pop() << endl; 
    // Elimina y muestra el 200
    cout << "Elemento eliminado: " << pila.pop() << endl; 
    
    return 0; // Indica que el programa terminó con éxito
}