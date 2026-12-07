/*
 * XREFs of PopAdaptiveUpdateIdleContextWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopUpdateSystemIdleContext
 */

void PopAdaptiveUpdateIdleContextWorker()
{
  PopAcquirePolicyLock();
  PopUpdateSystemIdleContext(5);
  PopReleasePolicyLock();
}
