/*
 * XREFs of QueryRegValue @ 0x180163804
 * Callers:
 *     SHELL32_IsSystemUpgradeInProgress @ 0x1801637D0 (SHELL32_IsSystemUpgradeInProgress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall QueryRegValue(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-10h] BYREF
  __int64 Data; // [rsp+60h] [rbp+20h] BYREF
  __int64 Type; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+38h] BYREF

  Type = a2;
  Data = a1;
  v3 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 1u, &hKey) )
  {
    LODWORD(Data) = 0;
    cbData = 4;
    LODWORD(Type) = 0;
    if ( !RegQueryValueExW(hKey, L"Upgrade", 0LL, (LPDWORD)&Type, (LPBYTE)&Data, &cbData) && (_DWORD)Type == 4 )
    {
      if ( a3 )
        *a3 = Data;
      v3 = 1;
    }
    RegCloseKey(hKey);
  }
  return v3;
}
