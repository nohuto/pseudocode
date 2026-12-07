/*
 * XREFs of TtmpScheduledEvaluationDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     ObfDereferenceObjectWithTag
 */

void __fastcall TtmpScheduledEvaluationDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( _InterlockedExchange((volatile __int32 *)DeferredContext + 62, 1) )
  {
    ObfDereferenceObjectWithTag(DeferredContext, 'tlfD');
  }
  else
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(DeferredContext + 216), DelayedWorkQueue);
  }
}
