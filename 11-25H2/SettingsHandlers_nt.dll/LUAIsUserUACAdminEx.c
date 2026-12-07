/*
 * XREFs of LUAIsUserUACAdminEx
 * Callers:
 *     LUAIsUserUACAdmin
 * Callees:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     GetTokenInformation_0
 *     LUAIsElevatedToken
 */

__int64 __fastcall LUAIsUserUACAdminEx(HANDLE TokenHandle, BOOL *a2, __int64 a3, __int64 a4)
{
  NTSTATUS v7; // esi
  BOOL v8; // eax
  void *v9; // rcx
  DWORD ReturnLength; // [rsp+48h] [rbp+10h] BYREF
  void *TokenInformation; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0;
  if ( !(unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(
                        (__int64)TokenHandle,
                        (__int64)a2,
                        a3,
                        a4) )
  {
    return 3221225474LL;
  }
  ReturnLength = 0;
  LODWORD(TokenInformation) = 0;
  v7 = LUAIsElevatedToken(TokenHandle, &ReturnLength, &TokenInformation);
  if ( v7 >= 0 )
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
          v8 = _LUAIsTokenAdmin(TokenInformation);
          v9 = TokenInformation;
          *a2 = v8;
          CloseHandle(v9);
        }
      }
    }
  }
  return (unsigned int)v7;
}
