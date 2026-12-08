/*
 * XREFs of ExCheckFullProcessInformationAccess
 * Callers:
 *     EtwpQueryCoverageSamplerInformation
 *     EtwpSetCoverageSamplerInformation
 *     ExpGetProcessInformation
 *     NtPowerInformation
 *     NtSetDefaultLocale
 * Callees:
 *     RtlRunOnceExecuteOnce
 *     SeAccessCheckWithHint
 *     SeCaptureSubjectContextEx
 *     SeReleaseSubjectContext
 */

NTSTATUS __fastcall ExCheckFullProcessInformationAccess(char a1)
{
  NTSTATUS result; // eax
  struct _KTHREAD *CurrentThread; // rcx
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+60h] [rbp-20h] BYREF
  NTSTATUS v4; // [rsp+90h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+98h] [rbp+18h] BYREF
  PVOID Context; // [rsp+A0h] [rbp+20h] BYREF

  v5 = 0;
  Context = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( a1 != 1 )
  {
    return STATUS_ACCESS_DENIED;
  }
  result = RtlRunOnceExecuteOnce(
             &ExpFullProcessInfoInit,
             (PRTL_RUN_ONCE_INIT_FN)ExpInitFullProcessSecurityInfo,
             0LL,
             &Context);
  v4 = result;
  if ( result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    SeCaptureSubjectContextEx(CurrentThread, CurrentThread->ApcState.Process, &SubjectContext);
    SeAccessCheckWithHint(
      (__int64)Context,
      7,
      &SubjectContext,
      0,
      1,
      0,
      0LL,
      (PGENERIC_MAPPING)&ExpRestrictedGenericMapping,
      1,
      &v5,
      &v4);
    SeReleaseSubjectContext(&SubjectContext);
    return v4;
  }
  return result;
}
