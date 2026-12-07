/*
 * XREFs of KiForegroundTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeInsertQueueDpc
 */

BOOLEAN KiForegroundTimerCallback()
{
  return KeInsertQueueDpc(&stru_140F23088, 0LL, 0LL);
}
