/*
 * XREFs of _DllMainCRTStartup @ 0x1801FEDEC
 * Callers:
 *     UtcStartupHook @ 0x180179450 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x1801FE9FC (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
