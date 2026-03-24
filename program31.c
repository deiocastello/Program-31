#include <stdio.h>

struct Tanggal {
    int hari;
    int bulan;
    int tahun;
};

struct Pegawai {
    char nama[50];
    char nip[20];
    struct Tanggal tgl_lahir;
    struct Tanggal tgl_masuk;
};

int main() {
    struct Pegawai pgw;
    
    printf("Masukkan data pegawai:\n");
    printf("Nama: ");
    scanf("%s", pgw.nama);
    printf("NIP: ");
    scanf("%s", pgw.nip);
    
    printf("Tanggal Lahir (dd mm yyyy): ");
    scanf("%d %d %d", &pgw.tgl_lahir.hari, 
          &pgw.tgl_lahir.bulan, &pgw.tgl_lahir.tahun);
    
    printf("Tanggal Masuk (dd mm yyyy): ");
    scanf("%d %d %d", &pgw.tgl_masuk.hari, 
          &pgw.tgl_masuk.bulan, &pgw.tgl_masuk.tahun);
    
    printf("\nData Pegawai:\n");
    printf("Nama: %s\n", pgw.nama);
    printf("NIP: %s\n", pgw.nip);
    printf("Tanggal Lahir: %02d-%02d-%d\n", 
           pgw.tgl_lahir.hari, pgw.tgl_lahir.bulan, pgw.tgl_lahir.tahun);
    printf("Tanggal Masuk: %02d-%02d-%d\n", 
           pgw.tgl_masuk.hari, pgw.tgl_masuk.bulan, pgw.tgl_masuk.tahun);
    
    return 0;
}