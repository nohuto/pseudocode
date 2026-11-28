/*
 * XREFs of _anonymous_namespace_::IsWizardUser @ 0x180296378
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x180294F4C (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18005DD9C (--_U@YAPEAX_K@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A0950 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x18029629C (-IsCamCxhOnlyUser@@YA_NPEBG@Z.c)
 */

char anonymous_namespace_::IsWizardUser()
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  void **v2; // rdi
  void *v3; // rcx
  unsigned int v4; // r9d
  const WCHAR *v5; // rsi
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
            (const WCHAR *)L"LaunchUserOOBE",
            v4,
            &v9);
          if ( v9
            || (v9 = 0,
                SHRegGetBOOLWithREGSAM(
                  HKEY_LOCAL_MACHINE,
                  (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Authentication\\CFL\\ExperienceManagerData",
                  (const WCHAR *)L"LaunchCflScenario",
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
