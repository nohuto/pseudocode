/*
 * XREFs of ndisWatchdogTimeoutDpc
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ndisWatchdogTimeoutDpc(
        _KDPC *Dpc,
        _WORK_QUEUE_ITEM *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ExQueueWorkItem(DeferredContext + 4, CustomPriorityWorkQueue|MaximumWorkQueue);
}
