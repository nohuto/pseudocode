/*
 * XREFs of ZwReadVirtualMemory
 * Callers:
 *     LdrpGetModuleName
 *     LdrpReadMemory
 *     LdrQueryInLoadOrderModuleList32
 *     LdrQueryModuleInfoFromLdrEntry
 *     LdrQueryProcessModuleInformationEx2
 *     PssNtFreeRemoteSnapshot
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureImageInformation
 *     PsspDuplicateSnapshotRemoteToRemote
 *     RtlOpenCrossProcessEmulatorWorkConnection
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpQueryCriticalSectionOwner32
 *     RtlpQueryCriticalSectionOwner64
 *     RtlpQueryReadVirtualMemory
 *     RtlpWow64SuspendThread
 *     RtlQueryCriticalSectionOwner
 *     RtlQueryProcessDebugInformation
 *     RtlWow64GetSharedInfoProcess
 * Callees:
 *     <none>
 */

NTSTATUS ZwReadVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToRead,
        PSIZE_T NumberOfBytesRead)
{
  NTSTATUS result; // eax

  result = STATUS_WAIT_63;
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
