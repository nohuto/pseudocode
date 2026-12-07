/*
 * XREFs of SeTokenIsAdmin
 * Callers:
 *     EtwTiLogSyscallUsage
 *     IoComputeRedirectionTrustLevel
 *     IopParseDevice
 *     MiIsUserQueryVmCallerTrusted
 *     PspDisablePrimaryTokenExchange
 *     PspIsContextAdmin
 *     SepMandatorySubProcessToken
 * Callees:
 *     SepSidInToken
 *     SeTokenIsRestricted
 */

BOOLEAN __stdcall SeTokenIsAdmin(PACCESS_TOKEN Token)
{
  unsigned __int8 *v2; // rsi
  BOOLEAN v3; // di

  if ( (*((_DWORD *)Token + 50) & 0x4000) != 0 || *((_DWORD *)Token + 48) == 2 && *((int *)Token + 49) < 2 )
  {
    return 0;
  }
  v2 = (unsigned __int8 *)SeAliasAdminsSid;
  v3 = SepSidInToken((__int64)Token, 0LL, (unsigned __int8 *)SeAliasAdminsSid, 0, 0, 0);
  if ( v3 )
  {
    if ( SeTokenIsRestricted(Token) )
    {
      return SepSidInToken((__int64)Token, 0LL, v2, 0, 1, 0);
    }
  }
  return v3;
}
