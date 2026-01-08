#include <iostream>
#include <iomanip>
using namespace std;

// struct data pegawai
struct Pegawai {
    string nama;
    int jam;
    int honor;
    int lembur;
    int total;
};

// class hitung gaji
class HitungGaji {
public:
    int lembur(int jam) {
        if (jam > 8)
            return (jam - 8) * 1500;
        else
            return 0;
    }
};

int main() {
    int menu, jumlah;
    const int HONOR = 25000;
    HitungGaji gaji;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1. Input Data\n";
        cout << "2. Keluar\n";
        cout << "Pilih: ";
        cin >> menu;

        if (menu == 1) {
            cout << "Jumlah pegawai: ";
            cin >> jumlah;

            // pointer & array dinamis
            Pegawai *p = new Pegawai[jumlah];

            // input data
            for (int i = 0; i < jumlah; i++) {
                cout << "\nPegawai ke-" << i + 1 << endl;
                cout << "Nama      : ";
                cin >> p[i].nama;

                // nested loop (validasi jam kerja)
                do {
                    cout << "Jam Kerja : ";
                    cin >> p[i].jam;
                } while (p[i].jam < 0);

                p[i].honor = HONOR;
                p[i].lembur = gaji.lembur(p[i].jam);
                p[i].total = p[i].honor + p[i].lembur;
            }

            // output tabel
            cout << "\nPT. Meriang Gembira\n";
            cout << "Tanggal : 12 Januari 2026\n";
            cout << "-------------------------------------------------\n";
            cout << left << setw(4) << "No"
                 << setw(10) << "Nama"
                 << setw(10) << "Honor"
                 << setw(10) << "Jam"
                 << setw(12) << "Lembur"
                 << setw(10) << "Total" << endl;
            cout << "-------------------------------------------------\n";

            int totalAll = 0;
            for (int i = 0; i < jumlah; i++) {
                cout << left << setw(4) << i + 1
                     << setw(10) << p[i].nama
                     << setw(10) << p[i].honor
                     << setw(10) << p[i].jam
                     << setw(12) << p[i].lembur
                     << setw(10) << p[i].total << endl;

                totalAll += p[i].total;
            }

            cout << "-------------------------------------------------\n";
            cout << "Total Honor Pegawai : Rp " << totalAll << endl;

            delete[] p;
        }

    } while (menu != 2);

    cout << "\nProgram selesai\n";
    return 0;
}
