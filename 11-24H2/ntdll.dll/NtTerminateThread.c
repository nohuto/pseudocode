/*
 * XREFs of NtTerminateThread
 * Callers:
 *     EtwpCreateEtwThread
 *     LdrpGenericExceptionFilter
 *     RtlAssert
 *     RtlExitUserProcess
 *     RtlExitUserThread
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlQueryProcessDebugInformation
 *     RtlSetProcessDebugInformation
 *     WerReportExceptionWorker
 * Callees:
 *     <none>
 */

NTSTATUS NtTerminateThread(HANDLE ThreadHandle, NTSTATUS ExitStatus)
{
  NTSTATUS result; // eax

  result = 83;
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
