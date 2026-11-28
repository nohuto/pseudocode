/*
 * XREFs of RegSetKeyValueW @ 0x18006EA60
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 */

LSTATUS __stdcall RegSetKeyValueW(
        HKEY hKey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName,
        DWORD dwType,
        LPCVOID lpData,
        DWORD cbData)
{
  HKEY v8; // rdi
  LSTATUS Key; // ebx
  HKEY hKeya; // [rsp+78h] [rbp+10h] BYREF

  hKeya = 0LL;
  v8 = hKey;
  if ( lpSubKey && *lpSubKey )
  {
    Key = RegCreateKeyExInternalW(hKey, lpSubKey, 0, 0LL, 0, 2, 0LL, (__int64)&hKeya, 0LL, 0LL);
    if ( Key )
      return Key;
    hKey = hKeya;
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
