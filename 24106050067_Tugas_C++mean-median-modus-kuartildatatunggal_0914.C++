#include <iostream>
#include <vector>
#include <algorithm> // untuk sort / mengurutkan data
using namespace std;

// Fungsi untuk menghitung mean
double mean(vector<int> data) {
    double jumlah = 0;
    for (int i = 0; i < data.size(); i++) {
        jumlah += data[i];
    }
    return jumlah / data.size();
}

// Fungsi untuk menghitung median
double median(vector<int> data) {
    sort(data.begin(), data.end()); // Untuk menggurutkan data dari yang terkecil sampai terbesar
    int n = data.size();
    if (n % 2 == 0) {
        // jika genap, median = rata-rata dari 2 nilai tengah
        return (data[n/2 - 1] + data[n/2]) / 2.0;
    } else {
        // jika ganjil, median = nilai tengah langsung
        return data[n/2];
    }
}

// Fungsi untuk menghitung modus
int modus(vector<int> data) {
    sort(data.begin(), data.end());
    int nilai = data[0];
    int freq = 1;
    int maxFreq = 1;
    int hasil = nilai;

    for (int i = 1; i < data.size(); i++) {
        if (data[i] == nilai) {
            freq++;
        } else {
            nilai = data[i];
            freq = 1;
        }
        if (freq > maxFreq) {
            maxFreq = freq;
            hasil = data[i];
        }
    }
    return hasil;
}

// Fungsi untuk menghitung kuartil
void kuartil(vector<int> data) {
    sort(data.begin(), data.end());
    int n = data.size();

    double Q2 = median(data); // median = Q2

    // Bagian bawah dan atas data
    vector<int> bawah(data.begin(), data.begin() + n/2);
    vector<int> atas;
    if (n % 2 == 0) {
        atas = vector<int>(data.begin() + n/2, data.end());
    } else {
        atas = vector<int>(data.begin() + n/2 + 1, data.end());
    }

    double Q1 = median(bawah);
    double Q3 = median(atas);

    cout << "Q1 = " << Q1 << endl;
    cout << "Q2 (Median) = " << Q2 << endl;
    cout << "Q3 = " << Q3 << endl;
}

int main() {
    int n;
    cout << "Masukkan banyak data: ";
    cin >> n;

    vector<int> data(n); // Membuat wadah sebanyak n
    cout << "Masukkan data: \n";
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }

    cout << "\nHasil Perhitungan:\n";
    cout << "Mean = " << mean(data) << endl;
    cout << "Median = " << median(data) << endl;
    cout << "Modus = " << modus(data) << endl;
    kuartil(data);

    return 0;
}
