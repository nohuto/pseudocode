/*
 * XREFs of RegOpenKeyExW @ 0x18005B740
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 */

LSTATUS __stdcall RegOpenKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalW(hKey, lpSubKey, (PHANDLE)phkResult, 0LL);
}
