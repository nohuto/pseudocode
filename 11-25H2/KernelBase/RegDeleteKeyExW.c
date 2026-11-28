/*
 * XREFs of RegDeleteKeyExW @ 0x1800A9C80
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x1800A9CA0 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved);
}
