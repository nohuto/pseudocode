/*
 * XREFs of LoadLibraryW @ 0x180100390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMODULE __stdcall LoadLibraryW(LPCWSTR lpLibFileName)
{
  return LoadLibraryExW(lpLibFileName, 0LL, 0);
}
