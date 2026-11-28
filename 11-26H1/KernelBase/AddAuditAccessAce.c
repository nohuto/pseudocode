/*
 * XREFs of AddAuditAccessAce @ 0x180181510
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddAuditAccessAce(
        PACL pAcl,
        DWORD dwAceRevision,
        DWORD dwAccessMask,
        PSID pSid,
        BOOL bAuditSuccess,
        BOOL bAuditFailure)
{
  int v6; // eax

  v6 = RtlAddAuditAccessAce(pAcl, dwAceRevision, dwAccessMask, pSid, bAuditSuccess, bAuditFailure);
  if ( v6 >= 0 )
    return 1;
  BaseSetLastNTError(v6);
  return 0;
}
