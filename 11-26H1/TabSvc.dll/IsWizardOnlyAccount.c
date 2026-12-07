/*
 * XREFs of ?IsWizardOnlyAccount@@YA_NPEBG@Z
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 * Callees:
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z
 */

char __fastcall IsWizardOnlyAccount(const unsigned __int16 *a1)
{
  char result; // al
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
      {
        return 1;
      }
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
      {
        return 1;
      }
    }
    else if ( pcbData == 4 && (_WORD)pvData == 49 )
    {
      return 1;
    }
  }
  result = IsCamCxhOnlyUser(a1);
  if ( result )
  {
    return 1;
  }
  return result;
}
