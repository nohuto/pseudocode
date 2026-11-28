/*
 * XREFs of QueryRegValue @ 0x1802E8174
 * Callers:
 *     ?StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022A2E0 (-StartupConsentCheck@InitialConsentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall QueryRegValue(__int64 a1, __int64 a2, __int64 a3)
{
  BOOL v3; // ebx
  __int64 Data; // [rsp+50h] [rbp+8h] BYREF
  __int64 cbData; // [rsp+58h] [rbp+10h] BYREF
  __int64 Type; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  Type = a3;
  cbData = a2;
  Data = a1;
  v3 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\Setup", 0, 1u, &hKey) )
  {
    LODWORD(Data) = 0;
    LODWORD(cbData) = 4;
    LODWORD(Type) = 0;
    if ( !RegQueryValueExW(hKey, L"Upgrade", 0LL, (LPDWORD)&Type, (LPBYTE)&Data, (LPDWORD)&cbData) )
      v3 = Type == 4;
    RegCloseKey(hKey);
  }
  return v3;
}
