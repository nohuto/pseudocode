/*
 * XREFs of _DllMainCRTStartup
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie
 *     dllmain_dispatch
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  JUMPOUT(0x1800013F5LL);
}
