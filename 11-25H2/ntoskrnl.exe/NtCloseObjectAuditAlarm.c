/*
 * XREFs of NtCloseObjectAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SepAdtCloseObjectAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtCloseObjectAuditAlarm(PUNICODE_STRING SubsystemName, PVOID HandleId, BOOLEAN GenerateOnClose)
{
  char PreviousMode; // si
  NTSTATUS v7; // ebx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+38h] [rbp-30h] BYREF
  PVOID P; // [rsp+88h] [rbp+20h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !GenerateOnClose )
  {
    return 0;
  }
  SeCaptureSubjectContext(&SubjectContext);
  if ( SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
  {
    v7 = SepProbeAndCaptureString_U((unsigned __int64)SubsystemName, (__int64)&P);
    if ( v7 >= 0 )
    {
      SepAdtCloseObjectAuditAlarm((unsigned __int16 *)P, (unsigned __int64)HandleId, &SubjectContext, 0LL, 0);
    }
  }
  else
  {
    v7 = STATUS_PRIVILEGE_NOT_HELD;
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  SeReleaseSubjectContext(&SubjectContext);
  if ( v7 == STATUS_INSUFFICIENT_RESOURCES )
  {
    SepAuditFailed(-1073741670);
  }
  return v7;
}
