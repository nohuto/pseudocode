/*
 * XREFs of RegCreateKeyExA @ 0x180046AA0
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalA @ 0x180046BD0 (RegCreateKeyExInternalA.c)
 */

LSTATUS __stdcall RegCreateKeyExA(
        HKEY hKey,
        LPCSTR lpSubKey,
        DWORD Reserved,
        LPSTR lpClass,
        DWORD dwOptions,
        REGSAM samDesired,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        PHKEY phkResult,
        LPDWORD lpdwDisposition)
{
  return RegCreateKeyExInternalA(
           hKey,
           lpSubKey,
           Reserved,
           lpClass,
           dwOptions,
           samDesired,
           lpSecurityAttributes,
           phkResult,
           lpdwDisposition,
           0LL);
}
