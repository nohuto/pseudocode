/*
 * XREFs of ZwQueryInformationThread
 * Callers:
 *     DbgUiConvertStateChangeStructureWorker
 *     EtwpAddLogHeaderToLogFile
 *     LdrHotPatchNotify
 *     LdrpDetectDetour
 *     LdrpDoDebuggerBreak
 *     PssNtCaptureSnapshot
 *     PsspCaptureThreadInformation
 *     PsspDumpObject_Thread
 *     PsspDumpThread
 *     PsspSampleCounters
 *     RtlCheckHeldCriticalSections
 *     RtlExitUserThread
 *     RtlGetThreadWorkOnBehalfTicket
 *     RtlpRcuCurrentThreadData
 *     RtlpWow64NinjaSuspendThread
 *     RtlpWow64OpenThreadProcess
 *     RtlpWow64SuspendProcess
 *     RtlpWow64SuspendThread
 *     RtlQueryProcessDebugInformation
 *     RtlQueryThreadProfiling
 *     RtlSetProcessDebugInformation
 *     RtlSetThreadIsCritical
 *     RtlWow64GetThreadContext
 *     RtlWow64GetThreadSelectorEntry
 *     TppIsWorkerThread
 *     WerpThreadId
 * Callees:
 *     <none>
 */

NTSTATUS ZwQueryInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 37;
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
