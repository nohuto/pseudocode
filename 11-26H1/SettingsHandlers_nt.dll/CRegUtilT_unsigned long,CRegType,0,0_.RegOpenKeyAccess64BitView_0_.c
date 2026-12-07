/*
 * XREFs of ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 * Callers:
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?SetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1KK@Z
 * Callees:
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
        HKEY a1,
        const WCHAR *a2,
        REGSAM a3,
        HKEY *a4)
{
  LSTATUS v5; // eax
  int v6; // eax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF

  hKey = 0LL;
  v8 = 0;
  v5 = RegOpenKeyExW(a1, a2, 0, a3, &hKey);
  LOBYTE(v6) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v5, (signed int *)&v8);
  if ( v6 )
  {
    *a4 = hKey;
    hKey = 0LL;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v8;
}
