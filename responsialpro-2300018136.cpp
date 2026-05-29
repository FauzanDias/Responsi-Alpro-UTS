#include <iostream>
using namespace std;

const string USER = "adminperpus";
const string PASS = "perpus123";

class Buku {
public:
    string kode, judul, penulis;
    int stok;
};

class Perpustakaan {
public:
    Buku data[100];
    int total = 0;

    int totalStok(int i) {
        if (i >= total) return 0;
        return data[i].stok + totalStok(i + 1);
    }

    void tambah() {
        cout << "\n=== TAMBAH BUKU ===" << endl;
        cout << "Kode Buku  : "; cin >> data[total].kode;
        cin.ignore();
        cout << "Judul Buku : "; getline(cin, data[total].judul);
        cout << "Penulis    : "; getline(cin, data[total].penulis);
        cout << "Stok       : "; cin >> data[total].stok;
        cin.ignore();
        total++;
        cout << "Buku berhasil ditambahkan!" << endl;
    }

    void hapus() {
        cout << "\n=== HAPUS BUKU ===" << endl;
        if (total == 0) {
            cout << "Data buku masih kosong." << endl;
            return;
        }
        string kode;
        cout << "Masukkan kode buku: "; cin >> kode;
        cin.ignore();

        int pos = -1;
        for (int i = 0; i < total; i++) {
            if (data[i].kode == kode) {
                pos = i;
                break;
            }
        }

        if (pos == -1) {
            cout << "Buku tidak ditemukan!" << endl;
            return;
        }

        for (int i = pos; i < total - 1; i++) {
            data[i] = data[i + 1];
        }
        total--;
        cout << "Buku berhasil dihapus!" << endl;
    }

    void lihat() {
        cout << "\n=== DAFTAR BUKU ===" << endl;
        if (total == 0) {
            cout << "Data buku masih kosong." << endl;
            return;
        }
        for (int i = 0; i < total; i++) {
            cout << i + 1 << ". (" << data[i].kode << ") "
                 << data[i].judul << " - " << data[i].penulis
                 << " (Stok: " << data[i].stok << ")" << endl;
        }
        cout << "Total stok semua buku: " << totalStok(0) << endl;
    }
};

int main() {
    cout << "=============================" << endl;
    cout << "  SELAMAT DATANG DI DIGILIB  " << endl;
    cout << "=============================" << endl;

    string u, p;
    cout << "Username: "; cin >> u;
    cout << "Password: "; cin >> p;
    cin.ignore();

    if (u != USER || p != PASS) {
        cout << "Username atau password salah!" << endl;
        return 0;
    }
    cout << "Login berhasil!\n" << endl;

    Perpustakaan data;
    int pilihan;

    do {
        cout << "===== MENU UTAMA =====" << endl;
        cout << "1. Tambah Buku" << endl;
        cout << "2. Hapus Buku" << endl;
        cout << "3. Lihat Buku" << endl;
        cout << "4. Keluar" << endl;
        cout << "Pilihan: "; cin >> pilihan;
        cin.ignore();

        switch (pilihan) {
            case 1: data.tambah(); break;
            case 2: data.hapus();  break;
            case 3: data.lihat();  break;
            case 4: cout << "Terima kasih!" << endl; break;
            default: cout << "Pilihan tidak ada!" << endl;
        }
        cout << endl;

    } while (pilihan != 4);

    return 0;
}
