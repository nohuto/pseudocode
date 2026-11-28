/*
 * XREFs of CheckAdminMembershipFromLUAToken @ 0x14009E680
 * Callers:
 *     IsUserAdminFromLUAToken @ 0x14009FD84 (IsUserAdminFromLUAToken.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?Free@?$CAutoPtr@PEAX$1?HandleClose@@YAXPEAX@Z@@AEAAXXZ @ 0x140044AF4 (-Free@-$CAutoPtr@PEAX$1-HandleClose@@YAXPEAX@Z@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 */

__int64 __fastcall CheckAdminMembershipFromLUAToken(HANDLE ExistingTokenHandle)
{
  DWORD LastError; // eax
  unsigned int v3; // ebx
  BOOL IsMember; // [rsp+20h] [rbp-29h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-21h] BYREF
  DWORD cbSid[4]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pSid[80]; // [rsp+40h] [rbp-9h] BYREF

  IsMember = 0;
  DuplicateTokenHandle = 0LL;
  CAutoPtr<void *,&void HandleClose(void *)>::Free(&DuplicateTokenHandle);
  if ( DuplicateToken(ExistingTokenHandle, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid[0] = 68;
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, cbSid) )
    {
      if ( !CheckTokenMembership(DuplicateTokenHandle, pSid, &IsMember)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids,
          LastError);
      }
    }
  }
  v3 = IsMember;
  CAutoPtr<void *,&void HandleClose(void *)>::Free(&DuplicateTokenHandle);
  return v3;
}
