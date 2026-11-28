/*
 * XREFs of _DllMainCRTStartup @ 0x180110C40
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x1801111BC (__security_init_cookie.c)
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}
