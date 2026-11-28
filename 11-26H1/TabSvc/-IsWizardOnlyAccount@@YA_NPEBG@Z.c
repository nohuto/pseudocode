/*
 * XREFs of ?IsWizardOnlyAccount@@YA_NPEBG@Z @ 0x18000F800
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 * Callees:
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x1800205A8 (-IsCamCxhOnlyUser@@YA_NPEBG@Z.c)
 */

bool __fastcall IsWizardOnlyAccount(const unsigned __int16 *a1)
{
  bool result; // al
  DWORD pdwType; // [rsp+58h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+18h] BYREF
  int pvData; // [rsp+68h] [rbp+20h] BYREF

  pcbData = 4;
  pdwType = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData) )
  {
    if ( pdwType == 4 )
    {
      if ( pvData == 1 )
        return 1;
    }
    else if ( pcbData == 4 && (_WORD)pvData == 49 )
    {
      return 1;
    }
  }
  pdwType = 0;
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
          L"LaunchCflScenario",
          0x10000012u,
          &pdwType,
          &pvData,
          &pcbData) )
  {
    if ( pdwType == 4 )
    {
      if ( pvData == 1 )
        return 1;
    }
    else if ( pcbData == 4 && (_WORD)pvData == 49 )
    {
      return 1;
    }
  }
  result = IsCamCxhOnlyUser(a1);
  if ( result )
    return 1;
  return result;
}
