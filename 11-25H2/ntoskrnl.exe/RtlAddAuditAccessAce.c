/*
 * XREFs of RtlAddAuditAccessAce
 * Callers:
 *     ObInitSystem
 *     SepInitProcessAuditSd
 * Callees:
 *     RtlpAddKnownAce
 */

NTSTATUS RtlAddAuditAccessAce(
        PACL Acl,
        ULONG AceRevision,
        ACCESS_MASK AccessMask,
        PSID Sid,
        BOOLEAN AuditSuccess,
        BOOLEAN AuditFailure)
{
  return RtlpAddKnownAce(Acl, 2u, 192, AccessMask, (unsigned __int8 *)SeWorldSid, 2u);
}
