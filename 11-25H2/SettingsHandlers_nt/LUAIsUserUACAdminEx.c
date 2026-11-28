/*
 * XREFs of LUAIsUserUACAdminEx @ 0x1802C6368
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1802C6244 (LUAIsUserUACAdmin.c)
 * Callees:
 *     GetTokenInformation_0 @ 0x18005ED63 (GetTokenInformation_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802C5EC4 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1802C5FB0 (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 *     LUAIsElevatedToken @ 0x1802C6148 (LUAIsElevatedToken.c)
 */

__int64 __fastcall LUAIsUserUACAdminEx(HANDLE TokenHandle, BOOL *a2)
{
  NTSTATUS v5; // esi
  BOOL v6; // eax
  void *v7; // rcx
  DWORD ReturnLength; // [rsp+48h] [rbp+10h] BYREF
  void *TokenInformation; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0;
  if ( !(unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
    return 3221225474LL;
  ReturnLength = 0;
  LODWORD(TokenInformation) = 0;
  v5 = LUAIsElevatedToken(TokenHandle, &ReturnLength, &TokenInformation);
  if ( v5 >= 0 )
  {
    if ( ReturnLength )
    {
      *a2 = _LUAIsTokenAdmin(TokenHandle);
    }
    else
    {
      TokenInformation = 0LL;
      ReturnLength = 8;
      if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
      {
        if ( TokenInformation )
        {
          v6 = _LUAIsTokenAdmin(TokenInformation);
          v7 = TokenInformation;
          *a2 = v6;
          CloseHandle(v7);
        }
      }
    }
  }
  return (unsigned int)v5;
}
