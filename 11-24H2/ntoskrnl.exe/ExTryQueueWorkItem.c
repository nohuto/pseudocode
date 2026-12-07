/*
 * XREFs of ExTryQueueWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ExpTryQueueWorkItem
 */

char __fastcall ExTryQueueWorkItem(_QWORD *a1, unsigned int a2)
{
  return ExpTryQueueWorkItem(*((PVOID **)PspSystemPartition + 2), a1, a2, 0);
}
