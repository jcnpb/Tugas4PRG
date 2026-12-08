#include <iostream>
using namespace std;

void bubbleSortDescending(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearchDescending(int arr[], int n, int target) {
    int kiri = 0;
    int kanan = n - 1;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (arr[tengah] == target) {
            return tengah;
        } else if (target > arr[tengah]) {
            kanan = tengah - 1;
        } else {
            kiri = tengah + 1;
        }
    }
    return -1;
}

int main() {
    int skor[] = {78, 92, 65, 88, 71, 95, 59, 84, 90, 67, 76, 82};
    int jumlahSkor = 12;

    bubbleSortDescending(skor, jumlahSkor);

    int dicari[] = {88, 95, 59, 70, 82};
    int jumlahDicari = 5;

    cout << "\n=== PENCARIAN SKOR ===" << endl;
    for (int i = 0; i < jumlahDicari; i++) {
        int langkah = 0;
        int indeks = binarySearchDescending(skor, jumlahSkor, dicari[i]);

        cout << "Skor " << dicari[i] << ": ";
        if (indeks != -1) {
            cout << "peringkat " << indeks + 1 << endl;
        } else {
            cout << "tidak ditemukan" << endl;
        }
    }

    return 0;
}
