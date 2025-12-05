#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << "Nama : Argya Estrella Nanda Ariyanata" << endl;
    cout << "NIM  : 25104410087" << endl;
    cout << "Prodi: Teknik Informatika 1A" << endl;
    cout << "Tugas Praktikum 4" << endl << endl;

    cout << "--- Program Perkalian Matriks 4x4 ---" << endl;

    // Matriks A
    int A[4][4] = {
        {1, 0, 2, 0},
        {0, 1, 0, 1},
        {2, 0, 1, 0},
        {0, 2, 0, 1}
    };

    // Matriks B
    int B[4][4] = {
        {1, 1, 1, 1},
        {1, 1, 1, 1},
        {2, 2, 2, 2},
        {2, 2, 2, 2}
    };

    // Tampilkan Matriks A
    cout << "Matriks A:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << setw(2) << A[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    // Tampilkan Matriks B
    cout << "Matriks B:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << setw(2) << B[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    cout << "======================================" << endl;
    cout << "Matriks Hasil Perkalian (A x B):" << endl;

    // Matriks hasil
    int H[4][4] = {0};

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            for (int k = 0; k < 4; k++) {
                H[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    cout << "Matriks A x B:" << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << setw(2) << H[i][j] << " ";
        }
        cout << endl;
    }


    cout << endl;


    cout << "KATA-KATA HARI INI:" << endl;
    
    cout << endl;

    cout << "Jelek lapor pacar" << endl;
    cout << "Ganteng lapor besti" << endl;
    cout << "Mapan lapor mama" << endl;

    cout << endl;
    
    cout << "Mau ngajak mabar?" << endl;
    cout << "lapor saya" << endl;
    cout << "langsung login ga pake lama" << endl;
    cout << endl;
    


    return 0;
}