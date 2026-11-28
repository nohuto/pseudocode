/*
 * XREFs of RegDeleteKeyValueW @ 0x1800A9650
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x1800A96C0 (RegDeleteValueW.c)
 */

LSTATUS __stdcall RegDeleteKeyValueW(HKEY hKey, LPCWSTR lpSubKey, LPCWSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  hKeya = 0LL;
  v4 = RegOpenKeyExInternalW(hKey, lpSubKey, 0, 2u, (PHANDLE)&hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueW(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
