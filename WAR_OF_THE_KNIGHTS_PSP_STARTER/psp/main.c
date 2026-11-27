#include <pspkernel.h>
#include <pspdebug.h>
#include <pspctrl.h>
#include <pspdisplay.h>

PSP_MODULE_INFO("War of the Knights", 0, 1, 0);
PSP_MAIN_THREAD_ATTR(THREAD_ATTR_USER | THREAD_ATTR_VFPU);

int main(void)
{
    SceCtrlData pad;

    pspDebugScreenInit();
    sceCtrlSetSamplingCycle(0);
    sceCtrlSetSamplingMode(PSP_CTRL_MODE_ANALOG);

    pspDebugScreenPrintf("WAR OF THE KNIGHTS\n");
    pspDebugScreenPrintf("-------------------\n\n");
    pspDebugScreenPrintf("Prototipo inicial para PSP\n");
    pspDebugScreenPrintf("Este EBOOT solo comprueba que\n");
    pspDebugScreenPrintf("el proyecto compila y se ejecuta.\n\n");
    pspDebugScreenPrintf("Pulsa START para salir.\n");

    while (1) {
        sceCtrlReadBufferPositive(&pad, 1);
        if (pad.Buttons & PSP_CTRL_START) {
            break;
        }
        sceDisplayWaitVblankStart();
    }

    sceKernelExitGame();
    return 0;
}
