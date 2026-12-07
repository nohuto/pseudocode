/*
 * XREFs of PsReferenceCpuPartition
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 * Callees:
 *     ObfReferenceObjectWithTag
 */

LONG_PTR __fastcall PsReferenceCpuPartition(void *a1, ULONG a2)
{
  return ObfReferenceObjectWithTag(a1, a2);
}
