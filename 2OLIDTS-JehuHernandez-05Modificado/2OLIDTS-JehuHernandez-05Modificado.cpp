// 2OLIDTS-JehuHernandez-05Modificado.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <vector>
using namespace std;
void pop_arreglo_aves(vector<string> aves) {
	aves.pop_back();
	cout << "Los valores del vector despues del pop: \n";
	for (int i = 0; i < aves.size(); i++) {
		cout << aves[i] << endl;
	}
	cout << "\n";
}

vector<string> push_arreglo_aves(vector<string> aves) {
	aves.push_back("Mayna");
	aves.push_back("periquitos");
	aves.push_back("cacatua");
	cout << "los bvalores del vector despues de insertar: \n";
	for (int i = 0; i < aves.size(); i++) {
		cout << aves[i] << endl;
	}
	cout << "\n";
	return aves;
}
void arreglo_aves(vector<string> aves) {
	cout << "los valores del vector antes de insertar: \n";
	for (int i = 0; i < aves.size(); i++) {
		cout << aves[i] << endl;
	} cout << "\n";
}
