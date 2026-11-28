/*
 * XREFs of ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1805932E8
 * Callers:
 *     LUAIsUserUACAdmin @ 0x18007E638 (LUAIsUserUACAdmin.c)
 *     LUAIsUserUACAdminEx @ 0x180593420 (LUAIsUserUACAdminEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     CreateWellKnownSid_0 @ 0x180234B52 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x180234B5E (CheckTokenMembership_0.c)
 *     DuplicateToken_0 @ 0x1802356F9 (DuplicateToken_0.c)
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
