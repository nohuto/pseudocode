/*
 * XREFs of KeGetProcessorNode
 * Callers:
 *     KiInitializeTopologyStructures
 *     KiSetCacheInformationAmd
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetProcessorNode(struct _KPRCB *a1)
{
  return *((_QWORD *)&KeNodeBlock + a1->SchedulerSubNode->Affinity.Reserved[0]);
}
