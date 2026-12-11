#include <stdio.h>
#include <stdlib.h>
#include <switch.h>

int main(int argc, char **argv) {
    consoleInit(NULL);

    // Inisialisasi controller Switch
    PadState pad;
    padConfigureInput(1, HidNpadStyleSet_NpadStandard);
    padInitializeDefault(&pad);

    // Jeda singkat 0,5 detik agar terasa seperti proses memuat file
    consoleUpdate(NULL);
    svcSleepThread(500000000ULL);

    // Tampilkan pesan error palsu
    printf("\nfailed to load Virabot.nro\n");
    printf("Press any key\n");

    while (appletMainLoop()) {
        padUpdate(&pad);
        u64 tombol = padGetButtonsDown(&pad);

        // Jika tombol APA SAJA ditekan, langsung keluar dari aplikasi
        if (tombol != 0) {
            break;
        }

        consoleUpdate(NULL);
    }

    consoleExit(NULL);
    return 0;
}
