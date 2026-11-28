/*
 * XREFs of LUAIsUserUACAdminEx @ 0x180593420
 * Callers:
 *     LUAIsUserUACAdmin @ 0x18007E638 (LUAIsUserUACAdmin.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x180196254 (LUAIsElevatedToken.c)
 *     GetTokenInformation_0 @ 0x18023446A (GetTokenInformation_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1805932E8 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x180593388 (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall LUAIsUserUACAdminEx(void *a1, BOOL *a2)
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
  v5 = LUAIsElevatedToken(a1, &ReturnLength, &TokenInformation);
  if ( v5 >= 0 )
  {
    if ( ReturnLength )
    {
      *a2 = _LUAIsTokenAdmin(a1);
    }
    else
    {
      TokenInformation = 0LL;
      ReturnLength = 8;
      if ( GetTokenInformation_0(a1, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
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
