/*
 * XREFs of KeGetCurrentNode
 * Callers:
 *     ExpPartitionCreatePool
 * Callees:
 *     <none>
 */

__int64 KeGetCurrentNode()
{
  return *((_QWORD *)&KeNodeBlock + KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]);
}
