/*
 * XREFs of ReadGpPolicyDword @ 0x140012710
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140012634 (GetMaxDevicePasswordFailedAttempts.c)
 * Callees:
 *     ?CloseRegKey@@YAXPEAUHKEY__@@@Z @ 0x1400121B0 (-CloseRegKey@@YAXPEAUHKEY__@@@Z.c)
 *     ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x14003CEE4 (-Free@-$CAutoPtr@PEAUHKEY__@@$1-CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ.c)
 */

__int64 __fastcall ReadGpPolicyDword(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebx
  __int64 Type; // [rsp+50h] [rbp+18h] BYREF
  __int64 cbData; // [rsp+58h] [rbp+20h] BYREF
  unsigned int Data; // [rsp+60h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+30h] BYREF

  Data = a3;
  cbData = a2;
  Type = a1;
  hKey = 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         0,
         0x20019u,
         &hKey) )
  {
    if ( hKey )
      CloseRegKey(hKey);
    return 0LL;
  }
  Data = 0;
  LODWORD(Type) = 0;
  LODWORD(cbData) = 4;
  if ( RegQueryValueExW(hKey, L"MaxDevicePasswordFailedAttempts", 0LL, (LPDWORD)&Type, (LPBYTE)&Data, (LPDWORD)&cbData) )
  {
    if ( hKey )
      RegCloseKey(hKey);
    return 0LL;
  }
  v4 = Data;
  CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(&hKey);
  return v4;
}
