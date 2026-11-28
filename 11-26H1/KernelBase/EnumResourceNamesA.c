/*
 * XREFs of EnumResourceNamesA @ 0x180181980
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesExA @ 0x1801819B0 (EnumResourceNamesExA.c)
 */

BOOL __stdcall EnumResourceNamesA(HMODULE hModule, LPCSTR lpType, ENUMRESNAMEPROCA lpEnumFunc, LONG_PTR lParam)
{
  return EnumResourceNamesExA(hModule, lpType, lpEnumFunc, lParam, 3u, 0);
}
