/*
 * XREFs of PtLocalClientDetachProvider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 PtLocalClientDetachProvider()
{
  ExQueueWorkItem(&WorkItem, NormalWorkQueue);
  return 259LL;
}
