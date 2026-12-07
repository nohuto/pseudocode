/*
 * XREFs of AcpiShutdownNotificationTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AcpiShutdownNotificationTimerCallback(
        _KDPC *Dpc,
        _WORK_QUEUE_ITEM *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ExQueueWorkItem(DeferredContext + 5, DelayedWorkQueue);
}
