/*
 * XREFs of NtWaitForSingleObject
 * Callers:
 *     EtwpLogger
 *     EtwpStopUmLogger
 *     EtwpSynchronizeWithLogger
 *     LdrHotPatchNotify
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpDrainWorkQueue
 *     LdrpResReadFile
 *     LdrpWaitForInitializationComplete
 *     RtlAcquireResourceExclusive
 *     RtlAcquireResourceShared
 *     RtlCreateProcessReflection
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpProcessReflectionStartup
 *     RtlpRtlpCtWaitForWnfQuiescentWorker
 *     RtlpWaitOnCriticalSection
 *     RtlpWow64NinjaSuspendThread
 *     RtlpWow64SuspendProcess
 *     RtlpWow64SuspendThread
 *     RtlQueryProcessDebugInformation
 *     RtlReportSilentProcessExit
 *     RtlSetProcessDebugInformation
 *     RtlWaitForWnfMetaNotification
 *     WaitForWerSvc
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall NtWaitForSingleObject(HANDLE Handle, BOOLEAN Alertable, PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  result = 4;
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
