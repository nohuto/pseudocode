/*
 * XREFs of SeAuditingFileEventsWithContextEx
 * Callers:
 *     SeAuditingFileEventsWithContext
 * Callees:
 *     SepAdtAuditThisEventByCategoryWithContext
 *     SepAdtAuditThisEventWithContext
 */

BOOLEAN SeAuditingFileEventsWithContextEx(
        BOOLEAN AccessGranted,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        PBOOLEAN StagingEnabled)
{
  BOOLEAN v6; // bl
  unsigned int v7; // edi

  v6 = 0;
  v7 = AccessGranted != 0 ? 0xFFFFFFD3 : 0;
  if ( StagingEnabled )
  {
    *StagingEnabled = SepAdtAuditThisEventWithContext(0x82u, AccessGranted, AccessGranted == 0, SubjectSecurityContext);
  }
  if ( SepAdtAuditThisEventWithContext(0x75u, AccessGranted, AccessGranted == 0, SubjectSecurityContext)
    || SepAdtAuditThisEventByCategoryWithContext(3u, v7 + 48, SubjectSecurityContext) )
  {
    return 1;
  }
  return v6;
}
