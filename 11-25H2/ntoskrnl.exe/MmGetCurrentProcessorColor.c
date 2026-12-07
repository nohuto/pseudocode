/*
 * XREFs of MmGetCurrentProcessorColor
 * Callers:
 *     MiAddSecureEntry
 *     MiAllocateReadList
 *     MiInsertSharedCommitNode
 *     MiSecureVad
 *     MmPrefetchPagesEx
 * Callees:
 *     <none>
 */

__int64 MmGetCurrentProcessorColor()
{
  return KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
}
