/*
 * XREFs of ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 *     ?IsPhoneActivateApplicable@DataModel@SystemSettings@@YAJPEAE@Z
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z
 *     ?GetValueInformation@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?GetValueInformation@?$CRegUtilT@VCEmptyType@@UCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBG1PEAHPEAK@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall CActivationErrorHelperT<CEmptyType>::DiagnoseActivationError(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  int v4; // ecx
  int ValueInformation; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  DWORD v11; // [rsp+20h] [rbp-18h]
  DWORD v12; // [rsp+20h] [rbp-18h]
  DWORD v13; // [rsp+20h] [rbp-18h]
  DWORD v14; // [rsp+20h] [rbp-18h]
  DWORD v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v16 = 0;
    if ( (_DWORD)a1 == -2143326207 )
    {
      ValueInformation = CRegUtilT<CEmptyType,CRegType,0,0>::GetValueInformation(
                           a1,
                           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                           L"PreviousHwid",
                           &v16,
                           v11);
      v2 = ValueInformation;
      if ( ValueInformation < 0 )
      {
LABEL_6:
        v4 = ValueInformation;
        goto LABEL_3;
      }
      if ( v16 )
      {
        *a2 = -1073417711;
LABEL_24:
        v2 = 0;
        goto LABEL_25;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v6,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &v16,
                  v12) >= 0
        && v16 )
      {
        ValueInformation = CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
                             HKEY_LOCAL_MACHINE,
                             L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                             L"LastProductKeyError",
                             a2,
                             v13);
        v2 = ValueInformation;
        if ( ValueInformation >= 0 )
        {
          goto LABEL_25;
        }
        goto LABEL_6;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v7,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                  L"BIOSRedeemPKeyCode",
                  &v16,
                  v13) >= 0
        && v16 )
      {
        *a2 = -1073417707;
        goto LABEL_24;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v8,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\ClipSVC\\Diagnostics",
                  L"DownlevelSetupPKeyCode",
                  &v16,
                  v14) >= 0
        && v16 )
      {
        *a2 = -1073417708;
        goto LABEL_24;
      }
      if ( (int)CRegUtilT<unsigned long,CRegType,0,0>::GetValueInformation(
                  v9,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform",
                  L"LastProductKeyError",
                  &v16,
                  v15) < 0
        || !v16 )
      {
        *a2 = -1073417709;
        goto LABEL_24;
      }
      LODWORD(a1) = -2143326207;
    }
    *a2 = a1;
    goto LABEL_25;
  }
  v2 = -2147024809;
  v4 = -2147024809;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
