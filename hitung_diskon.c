#include <stdio.h>

void cek_status_pointer(int *ptr) {
  if (ptr == nullptr) {
    printf("Info: Pointer kosong.\n");
  }
}

int main() {
  double daftar_harga[5] = {};

  // Perbaikan: Gunakan ' bukan _
  int target_sensor = 0b1010'0101;

  auto diskon = 0.15;
  auto total_item = 10;
  bool promo_aktif = true;

  if (promo_aktif) {
    printf("Target Sensor (Biner): %d\n", target_sensor);
    printf("Diskon: %.2f%% dari %d item\n", diskon * 100, total_item);
    printf("Harga pertama: %.2f\n", daftar_harga[0]);
  }

  cek_status_pointer(nullptr);

  return 0;
}
