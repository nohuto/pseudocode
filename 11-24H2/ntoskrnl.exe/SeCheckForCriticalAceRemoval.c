/*
 * XREFs of SeCheckForCriticalAceRemoval
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SeCheckForCriticalAceRemoval(
        PSECURITY_DESCRIPTOR CurrentDescriptor,
        PSECURITY_DESCRIPTOR NewDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        PBOOLEAN AceRemoved)
{
  *AceRemoved = 0;
}
