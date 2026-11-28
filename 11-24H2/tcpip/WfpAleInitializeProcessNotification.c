/*
 * XREFs of WfpAleInitializeProcessNotification @ 0x14016C4A0
 * Callers:
 *     WfpAleInitialize @ 0x14015F360 (WfpAleInitialize.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpAleInsertProcessInformation @ 0x1400E5630 (WfpAleInsertProcessInformation.c)
 *     WfpAleCaptureKnownProcessFileName @ 0x14016C3E4 (WfpAleCaptureKnownProcessFileName.c)
 */

__int64 __fastcall WfpAleInitializeProcessNotification(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  __int64 inserted; // rbx
  HANDLE ProcessId; // rax
  int ProcessNotifyRoutineEx2; // eax
  __int64 v6; // rcx
  _UNICODE_STRING v8; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  v1 = WfpAleCaptureKnownProcessFileName(a1, &v8, &v9);
  v2 = v9;
  inserted = v1;
  if ( v1 )
    goto LABEL_5;
  ProcessId = PsGetProcessId(systemProcess);
  inserted = WfpAleInsertProcessInformation((__int64)systemProcess, (__int64)ProcessId, v8.Buffer, 0LL, v2, 0LL);
  if ( inserted )
    goto LABEL_5;
  ProcessNotifyRoutineEx2 = PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, 0LL);
  if ( ProcessNotifyRoutineEx2 >= 0 )
    return inserted;
  inserted = WfpReportSysErrorAsNtStatus(v6, (int)"WfpAleInitializeProcessNotification", ProcessNotifyRoutineEx2);
  if ( inserted )
  {
LABEL_5:
    if ( v8.Buffer )
    {
      if ( v2 )
        PplFreeToLookasideList(v2, v8.Buffer);
      else
        WfpPoolFree((void **)&v8.Buffer);
    }
  }
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAleInitializeProcessNotification");
  return inserted;
}
