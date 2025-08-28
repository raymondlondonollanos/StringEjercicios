#include <iostream>
#include <string>
#include <cstdlib>


int main()
{

	std::string vacio{};

	//std::boolalpha;
	std::string res{ vacio.empty() ? "string vacio " : "String no vacio" };

	std::cout << res;

	res += "anadiendo texto";

	std::cout << "\nres " << res;

	if (vacio == res) {
		std::cout << "\ncierto son iguales";
	}
	else {
		std::cout << "\nFalso";
	}


	if (vacio < res) {
		std::cout << "\nes mayor";
	}
	else {
		std::cout << "\nes menor";
	}

	std::cout << "Presiona ENTER para limpiar...";
	std::cin.get();
	std::system("cls");

	std::string use{ "rambito51513" };

	std::string clave{ "1234" };

	std::string useTemp{};
	std::cout << "Ingresa tu usuario: ";
	std::cin >> useTemp;

	std::cout << "Presiona ENTER para limpiar...";
	std::cin.get();
	std::system("cls");
	

	std::string claveTemp{};
	std::cout << "Ingresa la clave: ";
	std::cin >> claveTemp;

	std::cout << "Presiona ENTER para limpiar...";
	std::cin.get();
	std::system("cls");

	if (use != useTemp || clave != claveTemp)
	{
		std::cout << "\nLogin o contrasena incorrecta, intenta de nuevo. ";
	}
	else
	{
		std::cout << "\nBienvenido, inicio de sesion.";
	}

	claveTemp.clear();

	if (claveTemp.empty()) {
		std::cout << "\ntrue";
	}

	std::cout << claveTemp;

	std::cout << "\nmostrando primer caracter " << claveTemp[0];

	return 0;
}