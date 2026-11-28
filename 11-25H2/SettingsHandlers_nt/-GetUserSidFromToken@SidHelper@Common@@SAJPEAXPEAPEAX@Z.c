/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004D4C0
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180042A60 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18005DD9C (--_U@YAPEAX_K@Z.c)
 *     GetLastError_0 @ 0x18005E9EE (GetLastError_0.c)
 *     GetTokenInformation_0 @ 0x18005ED63 (GetTokenInformation_0.c)
 *     GetLengthSid_0 @ 0x18005F036 (GetLengthSid_0.c)
 *     CopySid_0 @ 0x18005F042 (CopySid_0.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  __int64 v4; // rdx
  unsigned int LastError; // ebx
  const char *v6; // r9
  PSID *v8; // rsi
  const char *v9; // r9
  DWORD LengthSid_0; // ebx
  void *v11; // rbp
  const char *v12; // r9
  int ReturnLength; // [rsp+20h] [rbp-18h]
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
      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError,
      ReturnLength);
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
