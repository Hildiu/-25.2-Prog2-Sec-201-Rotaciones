#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 15;
void imprimirArreglo(int *pA, int n );
int elMayor(int  *pArreglo, int n);
void elMenorySuPosicion(int *pArreglo, int n, int & elMenor, int & pM);
void rotarALaIzquierda( int *pA, int n);


int main()
{ int   arreglo[MAX];
  int menor, posDelMenor;

    srand(time(nullptr));
    for (int i=0; i<MAX; i++)
        arreglo[i] = rand() % 500 + 1;
    imprimirArreglo(arreglo, MAX );
    cout << "\nEl mayor es: " << elMayor(arreglo, MAX) << "\n";
    cout << "\nhallamor el menor y la posicion del menor\n";
    elMenorySuPosicion(arreglo, MAX, menor, posDelMenor);
    cout << "El menor es: " << menor << "\n";
    cout << "Posicion del menor : " << posDelMenor << "\n";
    cout << "\n";
    imprimirArreglo(arreglo, MAX);
    rotarALaIzquierda(arreglo, MAX);
    cout << "\n";
    imprimirArreglo(arreglo, MAX);

    return 0;
}


void rotarALaIzquierda( int *pA, int n) {
   int aux=pA[0];
    for (int c= 1; c<n; c++)
        pA[c-1] = pA[c];
    pA[n-1] = aux;

}

void elMenorySuPosicion(int *pArreglo, int n, int & elMenor, int & pM) {
    elMenor = pArreglo[0];
    pM = 0;
    for (int indice=1; indice <n; indice++)
        if (pArreglo[indice] < elMenor) {
            elMenor = pArreglo[indice];
            pM = indice;
        }
}


int elMayor(int  *pArreglo, int n) {
    int m = pArreglo[0];
    for (int i=1; i<n; i++)
        if (pArreglo[i] > m)
            m = pArreglo[i];
    return m;
}

void imprimirArreglo(int *pA, int n ) {
     cout << "\n";
     for (int x=0; x<n; x++)
         cout << setw(5) << pA[x];
}