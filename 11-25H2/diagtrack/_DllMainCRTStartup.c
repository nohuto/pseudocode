/*
 * XREFs of _DllMainCRTStartup @ 0x18019A9A0
 * Callers:
 *     UtcStartupHook @ 0x180131C80 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x18019A5AC (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
