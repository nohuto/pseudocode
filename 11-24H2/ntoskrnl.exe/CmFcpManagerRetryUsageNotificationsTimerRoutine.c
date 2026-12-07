/*
 * XREFs of CmFcpManagerRetryUsageNotificationsTimerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     CmpWorkItemQueueWork
 */

void __fastcall CmFcpManagerRetryUsageNotificationsTimerRoutine(PEX_TIMER Timer, char *Context)
{
  CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(Context + 568));
}
