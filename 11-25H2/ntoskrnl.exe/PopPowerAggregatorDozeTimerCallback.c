/*
 * XREFs of PopPowerAggregatorDozeTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PopPowerAggregatorDozeTimerCallback(__int64 a1, int a2)
{
  ExQueueWorkItem((PWORK_QUEUE_ITEM)((char *)&unk_140F09D18 + 200 * a2), DelayedWorkQueue);
}
