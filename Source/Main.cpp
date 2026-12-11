#include <stdio.h>
#include <stdlib.h>
#include <switch.h>

int main(int argc, char **argv) {
    consoleInit(NULL);

    PadState pad;
    padConfigureInput(1, HidNpadStyleSet_NpadStandard);
    padInitializeDefault(&pad);

    consoleUpdate(NULL);
    svcSleepThread(500000000ULL);

    
    printf("\nfailed to load virabot.nro\n");
    printf("Press any key\n");

    while (appletMainLoop()) {
        padUpdate(&pad);
        u64 tombol = padGetButtonsDown(&pad);

        if (tombol != 0) {
            break;
        }

        consoleUpdate(NULL);
    }

    consoleExit(NULL);
    return 0;
}
