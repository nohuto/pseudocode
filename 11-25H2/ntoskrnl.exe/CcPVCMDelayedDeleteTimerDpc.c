/*
 * XREFs of CcPVCMDelayedDeleteTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemToPartition
 */

__int64 __fastcall CcPVCMDelayedDeleteTimerDpc(__int64 a1, __int64 a2)
{
  return ExQueueWorkItemToPartition((_QWORD *)(a2 + 1512), 0, 0xFFFFFFFF, *(_QWORD *)(a2 + 8));
}
