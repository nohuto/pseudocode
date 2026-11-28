/*
 * XREFs of _DllMainCRTStartup @ 0x18019AB00
 * Callers:
 *     UtcStartupHook @ 0x1801328C0 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x18019A70C (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
