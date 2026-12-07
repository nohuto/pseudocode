/*
 * XREFs of KeQueryMaximumGroupCount
 * Callers:
 *     MmStoreRegister
 *     NtQueryInformationCpuPartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspInsertThread
 * Callees:
 *     <none>
 */

USHORT KeQueryMaximumGroupCount(void)
{
  return KiMaximumGroups;
}
