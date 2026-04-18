#include <fstream>
#include <iostream>

int main() {
    std::ofstream archivo("clase_so.txt");

    if (archivo.is_open()) {
        archivo << "Este dato sobrevive aunque se apague la RAM.";
        archivo.close();
        std::cout << "Archivo creado exitosamente." << std::endl;
    }

    return 0;
}