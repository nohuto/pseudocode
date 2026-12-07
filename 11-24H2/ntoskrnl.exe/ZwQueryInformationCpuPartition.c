/*
 * XREFs of ZwQueryInformationCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwQueryInformationCpuPartition(
        HANDLE CpuPartitionHandle,
        ULONG CpuPartitionInformationClass,
        PVOID CpuPartitionInformation,
        ULONG CpuPartitionInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
