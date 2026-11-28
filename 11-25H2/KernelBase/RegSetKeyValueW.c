/*
 * XREFs of RegSetKeyValueW @ 0x180047F70
 * Callers:
 *     <none>
 * Callees:
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 */

LSTATUS __stdcall RegSetKeyValueW(
        HKEY hKey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName,
        DWORD dwType,
        LPCVOID lpData,
        DWORD cbData)
{
  HKEY v8; // rbx
  LSTATUS Key; // edi
  HKEY hKeya; // [rsp+78h] [rbp+10h]

  hKeya = 0LL;
  v8 = hKey;
  if ( lpSubKey && *lpSubKey )
  {
    Key = RegCreateKeyExInternalW(hKey, lpSubKey, 0LL, 0LL);
    if ( Key )
      return Key;
    hKey = 0LL;
  }
  else
  {
    hKeya = hKey;
  }
  Key = RegSetValueExW(hKey, lpValueName, 0, dwType, (const BYTE *)lpData, cbData);
  if ( hKeya != v8 )
    RegCloseKey(hKeya);
  return Key;
}
