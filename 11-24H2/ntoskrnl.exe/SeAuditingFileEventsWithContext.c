/*
 * XREFs of SeAuditingFileEventsWithContext
 * Callers:
 *     <none>
 * Callees:
 *     SeAuditingFileEventsWithContextEx
 */

BOOLEAN __stdcall SeAuditingFileEventsWithContext(
        BOOLEAN AccessGranted,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext)
{
  return SeAuditingFileEventsWithContextEx(AccessGranted, SecurityDescriptor, SubjectSecurityContext, 0LL);
}
