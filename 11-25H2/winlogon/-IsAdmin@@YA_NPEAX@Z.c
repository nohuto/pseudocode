/*
 * XREFs of ?IsAdmin@@YA_NPEAX@Z @ 0x14009BA98
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140077224 (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x14003F9C4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x14006370C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

bool __fastcall IsAdmin(HANDLE hExistingToken)
{
  bool v2; // di
  DWORD LastError; // eax
  unsigned __int16 v4; // dx
  DWORD v5; // eax
  DWORD v6; // eax
  unsigned __int16 v7; // dx
  BOOL IsMember; // [rsp+38h] [rbp-39h] BYREF
  void *TokenInformation; // [rsp+40h] [rbp-31h] BYREF
  DWORD cbSid; // [rsp+48h] [rbp-29h] BYREF
  HANDLE phNewToken; // [rsp+50h] [rbp-21h] BYREF
  HANDLE TokenHandle[2]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE pSid[80]; // [rsp+68h] [rbp-9h] BYREF

  v2 = 0;
  TokenHandle[0] = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    TokenHandle,
    0LL);
  if ( !DuplicateTokenEx(hExistingToken, 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, TokenHandle) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v4 = 133;
LABEL_11:
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v4,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        LastError);
      goto LABEL_34;
    }
    goto LABEL_34;
  }
  cbSid = 68;
  if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
  {
    IsMember = 0;
    if ( CheckTokenMembership(TokenHandle[0], pSid, &IsMember) && IsMember )
    {
      v2 = 1;
      goto LABEL_34;
    }
    TokenInformation = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &TokenInformation,
      0LL);
    if ( !GetTokenInformation(TokenHandle[0], TokenLinkedToken, &TokenInformation, 8u, &cbSid) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x87u,
          (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
          v5);
      }
      goto LABEL_33;
    }
    phNewToken = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &phNewToken,
      0LL);
    if ( DuplicateTokenEx(TokenInformation, 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &phNewToken) )
    {
      if ( CheckTokenMembership(phNewToken, pSid, &IsMember) )
      {
        v2 = IsMember;
        goto LABEL_32;
      }
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v6 = GetLastError();
      v7 = 137;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_32;
      }
      v6 = GetLastError();
      v7 = 136;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids, v6);
LABEL_32:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&phNewToken);
LABEL_33:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenInformation);
    goto LABEL_34;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v4 = 134;
    goto LABEL_11;
  }
LABEL_34:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TokenHandle);
  return v2;
}
