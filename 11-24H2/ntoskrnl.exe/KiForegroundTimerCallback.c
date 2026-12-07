/*
 * XREFs of KiForegroundTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeInsertQueueDpc
 */

BOOLEAN KiForegroundTimerCallback()
{
  return KeInsertQueueDpc(&stru_140F23008, 0LL, 0LL);
}
