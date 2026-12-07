/*
 * XREFs of _anonymous_namespace_::IsWizardUser
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

char anonymous_namespace_::IsWizardUser()
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  void **v2; // rdi
  void *v3; // rcx
  unsigned int v4; // r9d
  const unsigned __int16 *v5; // rsi
  unsigned int v6; // r9d
  DWORD TokenInformationLength; // [rsp+60h] [rbp+28h] BYREF
  int v9; // [rsp+68h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp+38h] BYREF
  LPWSTR StringSid; // [rsp+78h] [rbp+40h] BYREF

  v0 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    TokenInformationLength = 0;
    if ( !GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
    {
      v2 = (void **)operator new[](TokenInformationLength);
      if ( GetTokenInformation(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength) )
      {
        v3 = *v2;
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(v3, &StringSid) )
        {
          v5 = StringSid;
          v9 = 0;
          SHRegGetBOOLWithREGSAM(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            L"LaunchUserOOBE",
            v4,
            &v9);
          if ( v9
            || (v9 = 0,
                SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
                  L"LaunchCflScenario",
                  v6,
                  &v9),
                v9)
            || IsCamCxhOnlyUser(v5) )
          {
            v0 = 1;
          }
          LocalFree(StringSid);
        }
      }
      operator delete(v2);
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
