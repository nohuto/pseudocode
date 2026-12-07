/*
 * XREFs of ZwSetInformationCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwSetInformationCpuPartition(
        HANDLE CpuPartitionHandle,
        ULONG CpuPartitionInformationClass,
        PVOID CpuPartitionInformation,
        ULONG CpuPartitionInformationLength,
        PVOID a5,
        ULONG a6,
        ULONG a7)
{
  NTSTATUS result; // eax

  result = 422;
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
