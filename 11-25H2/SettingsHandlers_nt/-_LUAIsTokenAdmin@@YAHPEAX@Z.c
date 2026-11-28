/*
 * XREFs of ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802C5EC4
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1802C6244 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x1802C6368 (LUAIsUserUACAdminEx.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     CreateWellKnownSid_0 @ 0x18005EEBA (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x18005F04E (CheckTokenMembership_0.c)
 */

_BOOL8 __fastcall _LUAIsTokenAdmin(void *a1)
{
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid; // [rsp+24h] [rbp-74h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  DuplicateTokenHandle = 0LL;
  if ( DuplicateToken(a1, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid = 68;
    if ( CreateWellKnownSid_0(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      CheckTokenMembership_0(DuplicateTokenHandle, pSid, &IsMember);
    CloseHandle(DuplicateTokenHandle);
  }
  return IsMember;
}
