/*
 * XREFs of SeCloseObjectAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     SeCaptureSubjectContext
 *     SepAdtCloseObjectAuditAlarm
 *     SeReleaseSubjectContext
 */

void __fastcall SeCloseObjectAuditAlarm(__int64 a1, unsigned __int64 a2, char a3)
{
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 )
  {
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    SeCaptureSubjectContext(&SubjectContext);
    SepAdtCloseObjectAuditAlarm((unsigned __int16 *)&SeSubsystemName, a2, &SubjectContext, a1, 1);
    SeReleaseSubjectContext(&SubjectContext);
  }
}
