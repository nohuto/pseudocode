/*
 * XREFs of RegEnumKeyExW_0 @ 0x1801935C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __stdcall RegEnumKeyExW_0(
        HKEY hKey,
        DWORD dwIndex,
        LPWSTR lpName,
        LPDWORD lpcchName,
        LPDWORD lpReserved,
        LPWSTR lpClass,
        LPDWORD lpcchClass,
        PFILETIME lpftLastWriteTime)
{
  if ( lpcchName )
    *lpcchName = 0;
  return 127;
}
