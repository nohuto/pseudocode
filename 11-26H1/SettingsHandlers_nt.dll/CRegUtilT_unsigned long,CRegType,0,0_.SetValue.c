/*
 * XREFs of ?SetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1KK@Z
 * Callers:
 *     ?getAADtoken@CActivationSubsMFA@DataModel@SystemSettings@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::SetValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed int a4,
        DWORD cbData)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // ecx
  LSTATUS v8; // eax
  int v9; // eax
  BYTE Data[24]; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+18h] BYREF
  signed int v13; // [rsp+68h] [rbp+20h] BYREF

  v13 = a4;
  *(_DWORD *)Data = 0;
  hKey = 0LL;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  v5 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\MfaRequiredInClipRenew",
         2u,
         &hKey);
  v6 = v5;
  if ( v5 >= 0 )
  {
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v13 = 0;
    v8 = RegSetValueExW(hKey, L"Verify Multifactor Authentication in ClipRenew", 0, 4u, Data, cbData);
    LOBYTE(v9) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v8, &v13);
    v6 = v13;
    if ( v9 )
    {
      goto LABEL_6;
    }
    v7 = v13;
  }
  else
  {
    v7 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v6;
}
