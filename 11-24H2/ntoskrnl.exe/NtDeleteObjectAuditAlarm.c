/*
 * XREFs of NtDeleteObjectAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtDeleteObjectAuditAlarm(PUNICODE_STRING SubsystemName, PVOID HandleId, BOOLEAN GenerateOnClose)
{
  char PreviousMode; // bl
  NTSTATUS v7; // ebx
  signed int v8; // ecx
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
  if ( SubjectContext.PrimaryToken )
  {
    if ( SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
    {
      v7 = SepProbeAndCaptureString_U((unsigned __int64)SubsystemName, (__int64)&P);
      if ( v7 >= 0 )
      {
        SepAdtDeleteObjectAuditAlarm(
          (unsigned __int16 *)P,
          (unsigned __int64)HandleId,
          (__int64 *)&SubjectContext,
          0LL,
          0LL,
          0);
      }
    }
    else
    {
      v7 = STATUS_PRIVILEGE_NOT_HELD;
    }
    SeReleaseSubjectContext(&SubjectContext);
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    v8 = -1073741670;
    if ( v7 != STATUS_INSUFFICIENT_RESOURCES )
    {
      return v7;
    }
  }
  else
  {
    v7 = STATUS_NO_TOKEN;
    v8 = -1073741700;
  }
  SepAuditFailed(v8);
  return v7;
}
