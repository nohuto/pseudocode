/*
 * XREFs of ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180014D24
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180012430 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x180021880 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x1800274D0 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x1800330E0 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001602C (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall GetLogonSessionSid(HANDLE TokenHandle, LPWSTR *StringSid)
{
  unsigned int v5; // ebx
  PSID *v6; // rdi
  unsigned __int64 v7; // rdx
  DWORD TokenInformationLength; // [rsp+58h] [rbp+10h] BYREF

  if ( !StringSid )
    return 2147500035LL;
  TokenInformationLength = 0;
  v5 = -2147467259;
  if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
  {
    v6 = (PSID *)operator new[](TokenInformationLength);
    if ( GetTokenInformation(TokenHandle, TokenLogonSid, v6, TokenInformationLength, &TokenInformationLength)
      && *(_DWORD *)v6 == 1 )
    {
      if ( ConvertSidToStringSidW(v6[1], StringSid) )
        v5 = 0;
    }
    operator delete(v6, v7);
  }
  return v5;
}
