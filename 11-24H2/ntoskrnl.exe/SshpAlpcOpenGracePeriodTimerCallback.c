/*
 * XREFs of SshpAlpcOpenGracePeriodTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall SshpAlpcOpenGracePeriodTimerCallback(__int64 a1, int a2)
{
  ExQueueWorkItem((PWORK_QUEUE_ITEM)&unk_140F06C48 + 6 * a2, DelayedWorkQueue);
}
