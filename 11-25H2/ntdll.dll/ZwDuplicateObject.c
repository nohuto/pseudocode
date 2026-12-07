/*
 * XREFs of ZwDuplicateObject
 * Callers:
 *     PssNtFreeRemoteSnapshot
 *     PsspDuplicateSnapshotLocalToRemote
 *     PsspDuplicateSnapshotRemoteToRemote
 *     PsspWalkHandleTable
 *     RtlCreateProcessReflection
 *     RtlOpenCrossProcessEmulatorWorkConnection
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpProcessReflectionStartup
 *     RtlpWow64NinjaSuspendThread
 *     RtlpWow64OpenThreadProcess
 *     RtlpWow64SuspendProcess
 *     RtlpWow64SuspendThread
 *     RtlQueryProcessDebugInformation
 *     RtlReportExceptionEx
 *     RtlReportExceptionHelper
 *     RtlReportSilentProcessExit
 *     TppIsWorkerThread
 *     TppPoolUpdateTrimmedWorker
 * Callees:
 *     <none>
 */

NTSTATUS ZwDuplicateObject(
        HANDLE SourceProcessHandle,
        HANDLE SourceHandle,
        HANDLE TargetProcessHandle,
        PHANDLE TargetHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Options)
{
  NTSTATUS result; // eax

  result = 60;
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
