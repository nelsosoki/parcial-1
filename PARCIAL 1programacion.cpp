#include <string>
#include <stdio.h>
#include <iostream>
using namespace std;

SECCION A:
1.B
2.B
3.B
4.A
5.B
6.C
7.A
8.B
9.B
10.A
SECCION B:
1.11
2.0 1 2
3.par
4.321
5.2 200

SECCION C:
C1: 
#include <iostream>
using namespace std;

// C1: Devuelve el mayor de tres enteros
int mayorDeTres(int n1, int n2, int n3) {
    int resultado;
    if (n1 >= n2 && n1 >= n3)
        resultado = n1;
    else if (n2 >= n1 && n2 >= n3)
        resultado = n2;
    else
        resultado = n3;

    return resultado;
}

int main() {
    int numA, numB, numC;

    cout << "Ingrese el primer número entero: ";
    cin >> numA;

    cout << "Ingrese el segundo número entero: ";
    cin >> numB;

    cout << "Ingrese el tercer número entero: ";
    cin >> numC;

    cout << "El número mayor es: " << mayorDeTres(numA, numB, numC) << endl;
    return 0;
}

C2:
#include <iostream>
using namespace std;

// C2: Suma de todos los enteros en [inicio, fin]
int sumarRango(int inicio, int fin) {
    int total = 0;
    for (int i = inicio; i <= fin; i++) {
        total += i;
    }
    return total;
}

int main() {
    int primerValor, segundoValor;

    cout << "Ingrese el valor inicial del rango: ";
    cin >> primerValor;

    cout << "Ingrese el valor final del rango: ";
    cin >> segundoValor;

    cout << "La suma de los números desde " << primerValor << " hasta " << segundoValor
         << " es: " << sumarRango(primerValor, segundoValor) << endl;

    return 0;
}

C3:
#include <iostream>
using namespace std;

// C3: Verifica si un número contiene un dígito específico
bool tieneElDigito(int numero, int digitoBuscado) {
    while (numero > 0) {
        int digitoActual = numero % 10;
        if (digitoActual == digitoBuscado)
            return true;
        numero /= 10;
    }
    return false;
}

int main() {
    int miNumero, miDigito;

    cout << "Ingrese un número entero no negativo: ";
    cin >> miNumero;

    cout << "Ingrese el dígito a buscar (0-9): ";
    cin >> miDigito;

    if (tieneElDigito(miNumero, miDigito))
        cout << "El número contiene el dígito " << miDigito << "." << endl;
    else
        cout << "El número NO contiene el dígito " << miDigito << "." << endl;

    return 0;
}
C4:
#include <iostream>
using namespace std;

// C4: Imprime la tabla de multiplicar de un número del 1 al 10
void mostrarTabla(int numero) {
    for (int i = 1; i <= 10; i++) {
        cout << numero << " x " << i << " = " << numero * i << endl;
    }
}

int main() {
    int n;

    cout << "Ingrese un número para generar su tabla de multiplicar: ";
    cin >> n;

    mostrarTabla(n);

    return 0;
}
