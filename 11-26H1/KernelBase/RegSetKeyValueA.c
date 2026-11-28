/*
 * XREFs of RegSetKeyValueA @ 0x18003E320
 * Callers:
 *     <none>
 * Callees:
 *     RegCreateKeyExInternalA @ 0x18003E400 (RegCreateKeyExInternalA.c)
 *     RegSetValueExA @ 0x18003E7B0 (RegSetValueExA.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 */

LSTATUS __stdcall RegSetKeyValueA(
        HKEY hKey,
        LPCSTR lpSubKey,
        LPCSTR lpValueName,
        DWORD dwType,
        LPCVOID lpData,
        DWORD cbData)
{
  HKEY v8; // rdi
  LSTATUS v9; // ebx
  HKEY hKeya; // [rsp+88h] [rbp+10h] BYREF

  hKeya = 0LL;
  v8 = hKey;
  if ( lpSubKey && *lpSubKey )
  {
    v9 = RegCreateKeyExInternalA(hKey, lpSubKey, 0LL, 0LL, 0, 2, 0LL, &hKeya, 0LL, 0LL);
    if ( v9 )
      return v9;
    hKey = hKeya;
  }
  else
  {
    hKeya = hKey;
  }
  v9 = RegSetValueExA(hKey, lpValueName, 0, dwType, (const BYTE *)lpData, cbData);
  if ( hKeya != v8 )
    RegCloseKey(hKeya);
  return v9;
}
