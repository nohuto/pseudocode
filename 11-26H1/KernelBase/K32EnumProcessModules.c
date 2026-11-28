/*
 * XREFs of K32EnumProcessModules @ 0x1800BEC70
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x1800BEC90 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
