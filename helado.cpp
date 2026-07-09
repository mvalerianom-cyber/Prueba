#include <iostream>
using namespace std;

int main(){
	
	int n = 0;
	double precio;
	const double Precio_Helado = 2.50;
	
	cout << "Bienvenido a la Heladeria C++!" << endl;
	cout << "¿Cuantos helados deseas comprar?: ";
	
	cin >> n;
	
	precio = Precio_Helado*n;
	
	cout << "El total a pagar por tus " << n << " helados es: " << "$"<< precio << endl;
	cout << "¡Gracias por tu compra!" << endl; //Salto de linea final.
		
	return 0;
}
