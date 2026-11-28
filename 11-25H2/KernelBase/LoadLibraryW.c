/*
 * XREFs of LoadLibraryW @ 0x1800FCC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMODULE __stdcall LoadLibraryW(LPCWSTR lpLibFileName)
{
  return LoadLibraryExW(lpLibFileName, 0LL, 0);
}
