/*
 * XREFs of _anonymous_namespace_::IsWizardUser @ 0x1803A2020
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x1803A0D84 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001744C (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x180018CE4 (-IsUserOOBE@@YA_NXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180112CE4 (--_U@YAPEAX_K@Z.c)
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z @ 0x1803A1F44 (-IsCamCxhOnlyUser@@YA_NPEBG@Z.c)
 */

char anonymous_namespace_::IsWizardUser()
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  void **v2; // rdi
  const struct std::nothrow_t *v3; // rdx
  void *v4; // rcx
  const WCHAR *v5; // rsi
  DWORD TokenInformationLength; // [rsp+50h] [rbp+20h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+28h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp+30h] BYREF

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
        v4 = *v2;
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(v4, &StringSid) )
        {
          v5 = StringSid;
          if ( IsUserOOBE() || IsCredentialReset() || IsCamCxhOnlyUser(v5) )
            v0 = 1;
          LocalFree(StringSid);
        }
      }
      operator delete(v2, v3);
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
