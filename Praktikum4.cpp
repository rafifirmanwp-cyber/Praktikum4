#include <iostream>
using namespace std;

int main() {
    cout << "Nama  : Rafi Firman Wila Pratama\n";
    cout << "NIM   : 25104410088\n";
    cout << "Prodi : Teknik Informatika 5B\n";
    cout << "Tugas Praktikum 4\n\n";

    cout << "---- Program Perkalian Matriks 4x4 ----\n";

    int A[4][4] = {
        {1, 0, 2, 0},
        {0, 1, 0, 1},
        {2, 0, 1, 0},
        {0, 2, 0, 1}
    };

    int B[4][4] = {
        {1, 1, 1, 1},
        {1, 1, 1, 1},
        {2, 2, 2, 2},
        {2, 2, 2, 2}
    };

    int C[4][4] = { 0 };

    // Proses Perkalian
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            for (int k = 0; k < 4; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Tampil Matriks A
    cout << "Matriks A:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nMatriks B:\n";
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << B[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\n=========================================\n";
    cout << "Matriks Hasil Perkalian (A x B):\n";
    cout << "Matriks A x B:\n";

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    cout << "\nPress any key to close this window . . .";
    cin.get();
    cin.get();

    return 0;
}