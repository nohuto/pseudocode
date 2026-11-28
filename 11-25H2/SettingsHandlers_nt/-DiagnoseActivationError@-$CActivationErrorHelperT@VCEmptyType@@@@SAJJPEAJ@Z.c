/*
 * XREFs of ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x1800FAFB4
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800FA7E8 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z @ 0x1800FF378 (-IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800FD464 (-GetValue@-$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800FDED8 (-GetValueInformation@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z.c)
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z @ 0x1800FE098 (-GetValueInformation@-$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@.c)
 */

__int64 __fastcall CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  int v5; // ecx
  int ValueInformation; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v4 = a1;
  if ( a2 )
  {
    v12 = 0;
    if ( (_DWORD)a1 == -2143326207 )
    {
      ValueInformation = CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
                           a1,
                           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                           L"PreviousHwid",
                           &v12);
      v2 = ValueInformation;
      if ( ValueInformation < 0 )
      {
LABEL_6:
        v5 = ValueInformation;
        goto LABEL_3;
      }
      if ( v12 )
      {
        *a2 = -1073417711;
LABEL_9:
        v2 = 0;
        goto LABEL_24;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v7,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &v12) >= 0
        && v12 )
      {
        ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                             v8,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyError",
                             a2);
        v2 = ValueInformation;
        if ( ValueInformation >= 0 )
          goto LABEL_24;
        goto LABEL_6;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v8,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                  L"BIOSRedeemPKeyCode",
                  &v12) >= 0
        && v12 )
      {
        *a2 = -1073417707;
        goto LABEL_9;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v9,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                  L"DownlevelSetupPKeyCode",
                  &v12) >= 0
        && v12 )
      {
        *a2 = -1073417708;
        goto LABEL_9;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v10,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &v12) < 0
        || !v12 )
      {
        *a2 = -1073417709;
        goto LABEL_9;
      }
    }
    *a2 = v4;
    goto LABEL_24;
  }
  v2 = -2147024809;
  v5 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_24:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
