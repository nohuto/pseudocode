/*
 * XREFs of RtlpTpResumeImpersonation
 * Callers:
 *     RtlCreateTimer
 *     RtlCreateTimerQueue
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlDeregisterWaitEx
 *     RtlQueueWorkItem
 *     RtlRegisterWait
 *     RtlSetIoCompletionCallback
 *     RtlUpdateTimer
 * Callees:
 *     NtClose
 *     NtSetInformationThread
 */

NTSTATUS __fastcall RtlpTpResumeImpersonation(void *a1)
{
  NTSTATUS result; // eax
  HANDLE ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    ThreadInformation = a1;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    return NtClose(ThreadInformation);
  }
  return result;
}
