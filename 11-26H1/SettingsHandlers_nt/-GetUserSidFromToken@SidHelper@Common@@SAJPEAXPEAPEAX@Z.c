/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x1802725C8
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180272584 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000CF1C (--_U@YAPEAX_K@Z.c)
 *     GetLastError_0 @ 0x18000DD09 (GetLastError_0.c)
 *     GetTokenInformation_0 @ 0x18000E08A (GetTokenInformation_0.c)
 *     GetLengthSid_0 @ 0x18000E31B (GetLengthSid_0.c)
 *     CopySid_0 @ 0x18000E327 (CopySid_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  __int64 v4; // rdx
  unsigned int LastError; // ebx
  const char *v6; // r9
  PSID *v8; // r14
  const char *v9; // r9
  DWORD LengthSid_0; // ebx
  void *v11; // rsi
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF

  if ( !TokenHandle )
  {
    v4 = 71LL;
LABEL_3:
    LastError = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( !a2 )
  {
    v4 = 72LL;
    goto LABEL_3;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation_0(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    LastError = -2147418113;
    v4 = 75LL;
    goto LABEL_4;
  }
  if ( GetLastError_0() != 122 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4C,
             (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
             v6);
  v8 = (PSID *)operator new[](TokenInformationLength);
  if ( GetTokenInformation_0(TokenHandle, TokenUser, v8, TokenInformationLength, &TokenInformationLength) )
  {
    LengthSid_0 = GetLengthSid_0(*v8);
    v11 = operator new[](LengthSid_0);
    if ( CopySid_0(LengthSid_0, v11, *v8) )
    {
      *a2 = v11;
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x56,
                    (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v12);
      operator delete(v11);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x50,
                  (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                  v9);
  }
  operator delete(v8);
  return LastError;
}
