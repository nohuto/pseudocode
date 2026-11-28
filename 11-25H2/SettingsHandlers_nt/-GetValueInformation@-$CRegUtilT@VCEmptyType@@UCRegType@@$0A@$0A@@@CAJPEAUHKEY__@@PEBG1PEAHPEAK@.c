/*
 * XREFs of ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800FE098
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x1800FAFB4 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x1802A36B0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800F5EB0 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@P.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x1800F8ECC (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int *a4,
        DWORD cbData)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // ecx
  LSTATUS v10; // eax
  int v11; // r8d
  int v12; // eax
  DWORD Type; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = a1;
  hKey = 0LL;
  Type = 0;
  cbData = 0;
  v7 = CRegUtilT<CEmptyType,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(a1, a2, (__int64)a3, &hKey);
  LODWORD(v16) = v7;
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = v7;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    goto LABEL_10;
  }
  v10 = RegQueryValueExW(hKey, a3, 0LL, &Type, 0LL, &cbData);
  v11 = 0;
  if ( v10 )
  {
    if ( v10 != 2 )
    {
      LOBYTE(v12) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v10, (signed int *)&v16);
      v8 = v16;
      if ( !v12 )
      {
        v9 = v16;
        goto LABEL_3;
      }
    }
  }
  else
  {
    v11 = 1;
  }
  *a4 = v11;
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( hKey )
    RegCloseKey(hKey);
  return v8;
}
