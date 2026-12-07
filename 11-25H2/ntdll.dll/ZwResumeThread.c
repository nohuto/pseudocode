/*
 * XREFs of ZwResumeThread
 * Callers:
 *     EtwpCreateEtwThread
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpWow64ChangeThreadStateSuspend
 *     RtlpWow64SuspendThread
 *     RtlRemoteCall
 *     RtlSetProcessDebugInformation
 *     WerReportExceptionWorker
 * Callees:
 *     <none>
 */

NTSTATUS ZwResumeThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  NTSTATUS result; // eax

  result = 82;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
