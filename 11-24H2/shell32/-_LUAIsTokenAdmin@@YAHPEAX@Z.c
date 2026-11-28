/*
 * XREFs of ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180582D38
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1800F70B4 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x180582E70 (LUAIsUserUACAdminEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     CreateWellKnownSid_0 @ 0x180238272 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x18023827E (CheckTokenMembership_0.c)
 *     DuplicateToken_0 @ 0x180238E19 (DuplicateToken_0.c)
 */

_BOOL8 __fastcall _LUAIsTokenAdmin(void *a1)
{
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid; // [rsp+24h] [rbp-74h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  DuplicateTokenHandle = 0LL;
  if ( DuplicateToken_0(a1, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid = 68;
    if ( CreateWellKnownSid_0(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      CheckTokenMembership_0(DuplicateTokenHandle, pSid, &IsMember);
    CloseHandle(DuplicateTokenHandle);
  }
  return IsMember;
}
