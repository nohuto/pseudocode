/*
 * XREFs of RegOpenKeyExA @ 0x1800893D0
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x180089400 (RegOpenKeyExInternalA.c)
 */

LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalA(hKey, lpSubKey, ulOptions, samDesired, phkResult, 0LL);
}
