/*
 * XREFs of PopCoalesingTimerDpcCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopCheckForWork
 *     PopGetPolicyWorker
 */

void PopCoalesingTimerDpcCallback()
{
  PopGetPolicyWorker(32);
  PopCheckForWork();
}
