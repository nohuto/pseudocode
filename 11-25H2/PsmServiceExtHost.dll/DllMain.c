/*
 * XREFs of DllMain
 * Callers:
 *     __DllMainCRTStartup
 * Callees:
 *     <none>
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return 1;
}
