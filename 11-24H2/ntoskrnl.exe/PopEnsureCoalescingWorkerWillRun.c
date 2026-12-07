/*
 * XREFs of PopEnsureCoalescingWorkerWillRun
 * Callers:
 *     PopCheckResiliencyScenarios
 *     PopCoalescingNotify
 *     PopEnforceResiliencyScenarios
 * Callees:
 *     ExQueueWorkItem
 */

void PopEnsureCoalescingWorkerWillRun()
{
  if ( (PopCoalescingState & 8) == 0 )
  {
    PopCoalescingState |= 8u;
    ExQueueWorkItem(&PopCoalescingCallbackWorkItem, DelayedWorkQueue);
  }
}
