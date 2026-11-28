/*
 * XREFs of RegCreateKeyExW @ 0x180048360
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 */

LSTATUS __stdcall RegCreateKeyExW(
        HKEY hKey,
        LPCWSTR lpSubKey,
        DWORD Reserved,
        LPWSTR lpClass,
        DWORD dwOptions,
        REGSAM samDesired,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        PHKEY phkResult,
        LPDWORD lpdwDisposition)
{
  return RegCreateKeyExInternalW(hKey, lpSubKey, Reserved, lpClass);
}
