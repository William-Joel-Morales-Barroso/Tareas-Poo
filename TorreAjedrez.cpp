#include <iostream>
using namespace std;

class Torre {
private:
    int fila;
    int columna;
    bool esNegra;

    bool validarMovimiento(int nFila, int nCol) {
        if ((fila == nFila || columna == nCol) && !(fila == nFila && columna == nCol))
            return true;
        return false;
    }

public:
    Torre(bool color, int f, int c) {
        esNegra = color;
        fila = f;
        columna = c;
    }

    string dibujar() {
        if (esNegra)
            return "[##]";
        else
            return "[TT]";
    }

    void imprimirEstado() {
        cout << dibujar() << " ";
        if (esNegra)
            cout << "Negra ";
        else
            cout << "Blanca ";

        cout << "en Fila: " << fila << ", Columna: " << columna << endl;
    }

    void mover(int nFila, int nCol) {

        if (nFila < 1 || nFila > 8 || nCol < 1 || nCol > 8) {
            cout << "Error: Movimiento invalido(fuera del tablero)" << endl;
            return;
        }

        if (validarMovimiento(nFila, nCol)) {
            fila = nFila;
            columna = nCol;
            cout << "Movimiento exitoso" << endl;
        } else {
            cout << "Movimiento diagonal no permitido para la torre" << endl;
        }
    }
};

int main() {

    Torre t1(false, 1, 1);
    Torre t2(true, 8, 8);

    cout << "====================================" << endl;
    cout << "SISTEMA DE CONTROL: TORRE" << endl;
    cout << "====================================" << endl;

    cout << "\n[ESTADO ACTUAL DEL TABLERO]" << endl;

    cout << "Pieza 1: ";
    t1.imprimirEstado();

    cout << "Pieza 2: ";
    t2.imprimirEstado();

    int nFila, nCol;

    cout << "\n-------------------------------------------" << endl;
    cout << "MOVIMIENTO: Torre Blanca [TT]" << endl;
    cout << "-------------------------------------------" << endl;

    cout << "Introduzca nueva Fila (1-8): ";
    cin >> nFila;

    cout << "Introduzca nueva Columna (1-8): ";
    cin >> nCol;

    cout << ">>> PROCESANDO..." << endl;

    t1.mover(nFila, nCol);

    cout << "\n[NUEVO ESTADO DEL TABLERO]" << endl;

    cout << "Pieza 1: ";
    t1.imprimirEstado();

    cout << "Pieza 2: ";
    t2.imprimirEstado();

    cout << "===========================================" << endl;

    return 0;
}