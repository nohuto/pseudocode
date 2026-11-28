/*
 * XREFs of AddAuditAccessAceEx @ 0x180181630
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddAuditAccessAceEx(
        PACL pAcl,
        DWORD dwAceRevision,
        DWORD AceFlags,
        DWORD dwAccessMask,
        PSID pSid,
        BOOL bAuditSuccess,
        BOOL bAuditFailure)
{
  int v7; // eax

  v7 = RtlAddAuditAccessAceEx(pAcl, dwAceRevision, AceFlags, dwAccessMask, pSid, bAuditSuccess, bAuditFailure);
  if ( v7 >= 0 )
    return 1;
  if ( v7 == -1073741811 )
    RtlSetLastWin32Error(0x3ECu);
  else
    BaseSetLastNTError(v7);
  return 0;
}
