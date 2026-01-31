// SPDX-license-Identifier: GPL-2.0-Only

#include <stdio.h>

void go_south_east(int *lat, int *lon) {
  lat = lat - 1;
  lon = lon + 1;
}

int main(int argc, char *argv[]) {
  int latitude = 32;
  int longitude = -64;
  go_south_east(&latitude, &latitude);
  printf("Avast! now at: [%i, %i]\n", latitude, longitude);
  return 0;
}
