/*
 * XREFs of _anonymous_namespace_::IsWizardUser
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 */

char anonymous_namespace_::IsWizardUser()
{
  char v0; // bl
  HANDLE CurrentProcess; // rax
  void **v2; // rdi
  const struct std::nothrow_t *v3; // rdx
  void *v4; // rcx
  const unsigned __int16 *v5; // rsi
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
          {
            v0 = 1;
          }
          LocalFree(StringSid);
        }
      }
      operator delete(v2, v3);
    }
    CloseHandle(TokenHandle);
  }
  return v0;
}
