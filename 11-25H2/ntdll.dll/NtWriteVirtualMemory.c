/*
 * XREFs of NtWriteVirtualMemory
 * Callers:
 *     PsspDuplicateSnapshotLocalToRemote
 *     PsspDuplicateSnapshotRemoteToRemote
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpProcessReflectionStartup
 *     RtlRemoteCall
 * Callees:
 *     <none>
 */

NTSTATUS NtWriteVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToWrite,
        PSIZE_T NumberOfBytesWritten)
{
  NTSTATUS result; // eax

  result = 58;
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
