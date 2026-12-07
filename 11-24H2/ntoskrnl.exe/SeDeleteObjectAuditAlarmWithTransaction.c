/*
 * XREFs of SeDeleteObjectAuditAlarmWithTransaction
 * Callers:
 *     NtDeleteKey
 *     NtMakeTemporaryObject
 *     SeDeleteObjectAuditAlarm
 * Callees:
 *     SeCaptureSubjectContext
 *     SepAdtDeleteObjectAuditAlarm
 *     SeReleaseSubjectContext
 */

void __stdcall SeDeleteObjectAuditAlarmWithTransaction(PVOID Object, HANDLE Handle, GUID *TransactionId)
{
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+30h] [rbp-28h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  SeCaptureSubjectContext(&SubjectContext);
  SepAdtDeleteObjectAuditAlarm(
    (unsigned __int16 *)&SeSubsystemName,
    (unsigned __int64)Handle,
    (__int64 *)&SubjectContext,
    (__int64)Object,
    (__int128 *)TransactionId,
    1);
  SeReleaseSubjectContext(&SubjectContext);
}
