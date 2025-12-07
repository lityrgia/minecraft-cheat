#include <windows.h>
#include <thread>

#define DEBUG
#include "src/cheat.hpp"

BOOL APIENTRY DllMain(HMODULE hModule, DWORD reasonCall, LPVOID lpReserved)
{
    if (reasonCall == DLL_PROCESS_ATTACH) {
        DisableThreadLibraryCalls(hModule);
        std::thread main_thread(cheat::init, hModule);
        main_thread.detach();
    }
    else if (reasonCall == DLL_PROCESS_DETACH) {

    }
    
    return TRUE;
}


