/*
 * XREFs of PsCpuPartitionMoveCpus
 * Callers:
 *     PsInitializeBootCpuPartitions
 * Callees:
 *     KeCpuPartitionMoveCpus
 */

__int64 __fastcall PsCpuPartitionMoveCpus(__int64 *a1, __int64 *a2, struct _KAFFINITY_EX *a3)
{
  return KeCpuPartitionMoveCpus(*a1, *a2, a3, 0);
}
