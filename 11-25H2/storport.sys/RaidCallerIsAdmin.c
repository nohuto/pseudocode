/*
 * XREFs of RaidCallerIsAdmin
 * Callers:
 *     RaidAdapterDiagnosticIoctl
 *     RaUnitGetContiguousPhysicalAddressIoctl
 *     RaUnitStorageDiagnosticIoctl
 *     RaUnitUnlockContiguousPhysicalPagesIoctl
 * Callees:
 *     <none>
 */

BOOLEAN RaidCallerIsAdmin()
{
  void *PrimaryToken; // rcx
  BOOLEAN IsAdmin; // bl
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+20h] [rbp-28h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  if ( SubjectContext.ClientToken )
  {
    PrimaryToken = SubjectContext.ClientToken;
  }
  IsAdmin = SeTokenIsAdmin(PrimaryToken);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  return IsAdmin;
}
