#include <iostream>
#include <string>

using namespace std;

// Fungsi untuk mengenkripsi string dengan mengubah vokal menjadi '*'
string encrypt(string input) {
    string result = input; // Salin string input ke result
    for (size_t i = 0; i < result.length(); ++i) {
        char c = result[i];
        // Periksa apakah karakter adalah vokal (huruf kecil atau besar)
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            result[i] = '*'; // Ubah vokal menjadi '*'
        }
    }
    return result;
}

int main() {
    // Contoh penggunaan fungsi encrypt
    string result = encrypt("Yogyakarta");
    cout << "Result: " << result << endl;
    return 0;
}