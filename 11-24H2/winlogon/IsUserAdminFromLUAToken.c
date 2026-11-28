/*
 * XREFs of IsUserAdminFromLUAToken @ 0x1400A02C4
 * Callers:
 *     GetLockoutUserInfoFromToken @ 0x14009FDA0 (GetLockoutUserInfoFromToken.c)
 * Callees:
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x140044864 (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 *     CheckAdminMembershipFromLUAToken @ 0x14009EBC0 (CheckAdminMembershipFromLUAToken.c)
 *     LUAIsElevatedToken @ 0x1400A8F54 (LUAIsElevatedToken.c)
 */

__int64 __fastcall IsUserAdminFromLUAToken(HANDLE hExistingToken, _DWORD *a2)
{
  signed int LastError; // ebx
  DWORD ReturnLength; // [rsp+58h] [rbp+28h] BYREF
  void *TokenInformation; // [rsp+60h] [rbp+30h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0;
  TokenHandle = 0LL;
  CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenHandle);
  if ( DuplicateTokenEx(hExistingToken, 0xEu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    ReturnLength = 0;
    LODWORD(TokenInformation) = 0;
    LastError = LUAIsElevatedToken(TokenHandle);
    if ( LastError >= 0 )
    {
      if ( ReturnLength )
      {
        *a2 = CheckAdminMembershipFromLUAToken(TokenHandle);
      }
      else
      {
        TokenInformation = 0LL;
        ReturnLength = 8;
        CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenInformation);
        if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength)
          && TokenInformation )
        {
          *a2 = CheckAdminMembershipFromLUAToken(TokenInformation);
        }
        CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenInformation);
      }
    }
  }
  else if ( (int)GetLastError() > 0 )
  {
    LastError = (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    LastError = GetLastError();
  }
  CAutoPtr<void *,&void HandleClose(void *)>::Free(&TokenHandle);
  return (unsigned int)LastError;
}
