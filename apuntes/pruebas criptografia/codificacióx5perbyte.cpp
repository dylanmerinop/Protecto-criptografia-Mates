// Avusad al conectaros


#include <iostream>
#include <fstream>
using namespace std;

// Encriptar multiplicando por 5
void multEncrypt(const string &inputFile, const string &outputFile) {
    ifstream in(inputFile, ios::binary);
    ofstream out(outputFile, ios::binary);
    if (!in || !out) { cerr << "Error al abrir archivos.\n"; return; }

    unsigned char byte;
    while (in.read(reinterpret_cast<char*>(&byte), 1)) {
        unsigned char c = (byte * 5) % 256; // multiplicación módulo 256
        out.put(c);
    }

    in.close();
    out.close();
}

// Desencriptar usando inverso multiplicativo
void multDecrypt(const string &inputFile, const string &outputFile) {
    ifstream in(inputFile, ios::binary);
    ofstream out(outputFile, ios::binary);
    if (!in || !out) { cerr << "Error al abrir archivos.\n"; return; }

    unsigned char byte;
    while (in.read(reinterpret_cast<char*>(&byte), 1)) {
        unsigned char c = (byte * 205) % 256; // 205 es inverso de 5 mod 256
        out.put(c);
    }

    in.close();
    out.close();
}

int main() {
    string original = "txtaencriptar.txt";
    string encrypted = "txtaencriptar_mult.enc";
    string decrypted = "txtaencriptar_mult_dec.txt";

    multEncrypt(original, encrypted);
    cout << "Archivo encriptado como " << encrypted << "\n";

    multDecrypt(encrypted, decrypted);
    cout << "Archivo desencriptado como " << decrypted << "\n";

    return 0;
}