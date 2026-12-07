/*
 * XREFs of _DllMainCRTStartup
 * Callers:
 *     <none>
 * Callees:
 *     __DllMainCRTStartup
 *     __security_init_cookie
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
  {
    _security_init_cookie();
  }
  return _DllMainCRTStartup(hinstDLL, fdwReason, lpReserved);
}
