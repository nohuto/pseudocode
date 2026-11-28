/*
 * XREFs of ?GetValueInformation@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800A2AB8
 * Callers:
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800A0FD4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800986B4 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPE.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18009B9AC (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValueInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        HKEY hKey)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // ecx
  LSTATUS v9; // eax
  int v10; // r8d
  int v11; // eax
  DWORD Type; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+44h] [rbp+Ch]
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  int v16; // [rsp+4Ch] [rbp+14h]
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF

  v17 = a3;
  v16 = HIDWORD(a2);
  v14 = HIDWORD(a1);
  hKey = 0LL;
  Type = 0;
  cbData = 0;
  v6 = CRegUtilT<unsigned short *,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
         a3,
         &hKey);
  LODWORD(v17) = v6;
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_10;
  }
  v9 = RegQueryValueExW(hKey, L"LastProductKeyPid", 0LL, &Type, 0LL, &cbData);
  v10 = 0;
  if ( v9 )
  {
    if ( v9 != 2 )
    {
      LOBYTE(v11) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v9, (signed int *)&v17);
      v7 = v17;
      if ( !v11 )
      {
        v8 = v17;
        goto LABEL_3;
      }
    }
  }
  else
  {
    v10 = 1;
  }
  *a4 = v10;
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
