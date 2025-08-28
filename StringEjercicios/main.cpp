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




	return 0;
}