#pragma once
#include <Windows.h>

#define ENV_VAR_MONIKER    OLESTR("ActiveStation")
#define SETUP_TIMEOUT      3000
#define DLL_PATH_SIZE      MAX_PATH

#define GetLastErrorAsHR   (HRESULT_FROM_WIN32(GetLastError()))

EXTERN_C void CALLBACK StationInject(HWND, HINSTANCE, LPSTR, int);
STDAPI StationEstablish(HANDLE hStationSetup);
STDAPI StationGetObject(LPUNKNOWN *ppStation);