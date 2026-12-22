
#include <iostream>
#include <limits>
using namespace std;

// Jumlah menu
const int JUMLAH_MENU = 4;

// Array nama dan harga menu
string namaMenu[JUMLAH_MENU] = {
    "Nasi Goreng",
    "Mie Goreng",
    "Ayam Geprek",
    "Es Teh"
};

int hargaMenu[JUMLAH_MENU] = {
    15000, 12000, 18000, 5000
};

// Array jumlah pesanan
int jumlahPesanan[JUMLAH_MENU] = {0};

// Fungsi validasi input angka
int inputAngka() {
    int angka;

    while (!(cin >> angka)) {
        cout << "Input harus berupa angka! Coba lagi: ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    return angka;
}

// Fungsi menampilkan menu
void tampilMenu() {
    cout << "\n===== MENU WARUNG MAKAN =====\n";

    for (int i = 0; i < JUMLAH_MENU; i++) {
        cout << i + 1 << ". "
             << namaMenu[i]
             << " - Rp" << hargaMenu[i] << endl;
    }

    cout << "0. Selesai memesan\n";
}

// Fungsi menghitung total belanja
int hitungTotal() {
    int total = 0;

    for (int i = 0; i < JUMLAH_MENU; i++) {
        total += hargaMenu[i] * jumlahPesanan[i];
    }

    return total;
}

// Fungsi menampilkan struk
void tampilStruk() {
    cout << "\n========== STRUK PEMBELIAN ==========\n";

    for (int i = 0; i < JUMLAH_MENU; i++) {

        if (jumlahPesanan[i] > 0) {
            cout << namaMenu[i] << " x "
                 << jumlahPesanan[i]
                 << " = Rp"
                 << hargaMenu[i] * jumlahPesanan[i]
                 << endl;
        }
    }

    cout << "-------------------------------------\n";
    cout << "Total pembayaran: Rp" << hitungTotal() << endl;
}

int main() {
    int pilihan, jumlah;
    int total, pembayaran, kembalian;

    cout << "=================================\n";
    cout << "     SISTEM KASIR WARUNG MAKAN\n";
    cout << "=================================\n";

    // Perulangan pemesanan
    do {
        tampilMenu();

        cout << "\nPilih menu: ";
        pilihan = inputAngka();

        if (pilihan >= 1 && pilihan <= JUMLAH_MENU) {

            cout << "Masukkan jumlah pesanan: ";
            jumlah = inputAngka();

            if (jumlah > 0) {
                jumlahPesanan[pilihan - 1] += jumlah;

                cout << "Pesanan berhasil ditambahkan!\n";
            } else {
                cout << "Jumlah pesanan tidak valid!\n";
            }

        } else if (pilihan != 0) {
            cout << "Menu tidak tersedia!\n";
        }

    } while (pilihan != 0);

    // Menghitung total
    total = hitungTotal();

    if (total > 0) {

        tampilStruk();

        // Validasi pembayaran
        do {
            cout << "\nMasukkan pembayaran: Rp";
            pembayaran = inputAngka();

            if (pembayaran < total) {
                cout << "Uang pembayaran belum cukup!\n";
            }

        } while (pembayaran < total);

        kembalian = pembayaran - total;

        cout << "\nPembayaran berhasil!\n";
        cout << "Uang pembayaran: Rp" << pembayaran << endl;
        cout << "Uang kembalian : Rp" << kembalian << endl;

    } else {
        cout << "\nTidak ada pesanan yang diproses.\n";
    }

    cout << "\nTerima kasih telah berbelanja!\n";

    return 0;
}
