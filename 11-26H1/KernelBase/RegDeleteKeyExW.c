/*
 * XREFs of RegDeleteKeyExW @ 0x18006D5E0
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18006D600 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved, 0LL);
}
