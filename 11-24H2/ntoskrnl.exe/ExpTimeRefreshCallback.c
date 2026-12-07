/*
 * XREFs of ExpTimeRefreshCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeInsertQueueDpc
 */

BOOLEAN ExpTimeRefreshCallback()
{
  return KeInsertQueueDpc(&ExpTimeRefreshDpc, 0LL, 0LL);
}
