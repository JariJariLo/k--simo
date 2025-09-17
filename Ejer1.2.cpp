/*@ <answer>
 *
 * Nombre y Apellidos: Cristina Jarillo López
 *
 *@ </answer> */

#include <iostream>
#include <fstream>
using namespace std;

#include "TreeSet_AVL.h"  // tu Set basado en AVL con kesimo(k)

/*@ <answer>

Se mantiene un conjunto ordenado con un árbol AVL, ampliando cada nodo con el
tamaño de su subárbol. Así, la operación kesimo(k) se resuelve en O(log n)
comparando k con tam(izq)+1 mientras se desciende por el árbol.
Insertar N valores cuesta O(N log N). Cada consulta kesimo cuesta O(log N).

@ </answer> */

// ================================================================
// Escribe el código completo de tu solución aquí debajo
// ================================================================
//@ <answer>

bool resuelveCaso() {
    int N;
    if (!(cin >> N)) return false;     // fin de la entrada
    if (N == 0) return false;          // caso centinela

    Set<int> s;                        // conjunto (sin duplicados)

    // leer e insertar N valores
    for (int i = 0; i < N; ++i) {
        int x; cin >> x;
        s.insert(x);                   // ignora repetidos al ser set
    }

    int M; cin >> M;                   // número de consultas
    for (int i = 0; i < M; ++i) {
        int k; cin >> k;
        if (k < 1 || k > s.size()) {
            cout << "??\n";
        }
        else {
            try {
                cout << s.kesimo(k) << '\n';
            }
            catch (...) {
                cout << "??\n";
            }
        }
    }
    cout << "---\n";
    return true;
}

//@ </answer>
//  Lo que se escriba dejado de esta línea ya no forma parte de la solución.

int main() {
#ifndef DOMJUDGE
    std::ifstream in("casos.txt");
    auto cinbuf = std::cin.rdbuf(in.rdbuf());
#endif

    while (resuelveCaso());

#ifndef DOMJUDGE
    std::cin.rdbuf(cinbuf);
    system("PAUSE");
#endif
    return 0;
}
