/*
 * XREFs of WfpAleInitializeProcessNotification
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplFreeToLookasideList
 *     WfpAleCaptureKnownProcessFileName
 *     WfpAleInsertProcessInformation
 *     WfpPoolFree
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  NTSTATUS ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  UNICODE_STRING v8; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v8, &v9);
  v2 = v9;
  inserted = v1;
  if ( v1 )
  {
    goto LABEL_5;
  }
  ProcessId = PsGetProcessId(systemProcess);
  inserted = WfpAleInsertProcessInformation((__int64)systemProcess, (__int64)ProcessId, v8.Buffer, 0LL, v2, 0LL);
  if ( inserted )
  {
    goto LABEL_5;
  }
  ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(
                              PsCreateProcessNotifySubsystems,
                              CreateProcessNotifyRoutineEx,
                              0);
  if ( ProcessNotifyRoutineEx2 >= 0 )
  {
    return inserted;
  }
  inserted = WfpReportSysErrorAsNtStatus(v6, "WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2);
  if ( inserted )
  {
LABEL_5:
    if ( v8.Buffer )
    {
      if ( v2 )
      {
        PplFreeToLookasideList(v2, v8.Buffer);
      }
      else
      {
        WfpPoolFree((void **)&v8.Buffer);
      }
    }
  }
  if ( inserted )
  {
    WfpReportError(inserted, "WfpAleInitializeProcessNotification");
  }
  return inserted;
}
