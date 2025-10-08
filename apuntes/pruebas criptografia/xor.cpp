#include <iostream>
#include <fstream>
#include <vector>

// ya ta creo, prueba
using namespace std;

void xorEncryptDecrypt(const string &inputFile, const string &outputFile, char key) {
    ifstream in(inputFile, ios::binary);
    ofstream out(outputFile, ios::binary);

    if (!in || !out) {
        cerr << "Error al abrir archivos.\n";
        return;
    }

    char byte;
    while (in.get(byte)) {
        char encryptedByte = byte ^ key; // XOR con la clave
        out.put(encryptedByte);
    }

    in.close();
    out.close();
}

int main() {
    string original = "txtaencriptar.txt";   // Archivo original
    string encrypted = "documento.enc";  // Archivo encriptado
    string decrypted = "documento_dec.txt"; // Archivo desencriptado

    char key = 0xAA; // Clave XOR (puedes cambiarla)

    // Encriptar
    xorEncryptDecrypt(original, encrypted, key);
    cout << "Archivo encriptado como " << encrypted << "\n";

    // Desencriptar (vuelve al original)
    xorEncryptDecrypt(encrypted, decrypted, key);
    cout << "Archivo desencriptado como " << decrypted << "\n";

    return 0;
}