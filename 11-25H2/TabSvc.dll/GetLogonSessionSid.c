/*
 * XREFs of ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z
 *     ?Initialize@CPenSession@@UEAAHXZ
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 */

__int64 __fastcall GetLogonSessionSid(HANDLE TokenHandle, LPWSTR *StringSid)
{
  unsigned int v5; // edi
  PSID *v6; // rbx
  DWORD TokenInformationLength; // [rsp+58h] [rbp+10h] BYREF

  if ( !StringSid )
  {
    return 2147500035LL;
  }
  TokenInformationLength = 0;
  v5 = -2147467259;
  if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
  {
    v6 = (PSID *)operator new[](TokenInformationLength);
    if ( v6 )
    {
      if ( GetTokenInformation(TokenHandle, TokenLogonSid, v6, TokenInformationLength, &TokenInformationLength)
        && *(_DWORD *)v6 == 1 )
      {
        if ( ConvertSidToStringSidW(v6[1], StringSid) )
        {
          v5 = 0;
        }
      }
      operator delete[]((__int64)v6);
    }
  }
  return v5;
}
