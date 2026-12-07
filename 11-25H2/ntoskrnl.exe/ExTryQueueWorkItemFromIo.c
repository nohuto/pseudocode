/*
 * XREFs of ExTryQueueWorkItemFromIo
 * Callers:
 *     IoQueueWorkItem2
 *     IoTryQueueWorkItem
 * Callees:
 *     ExpTryQueueWorkItem
 */

__int64 __fastcall ExTryQueueWorkItemFromIo(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  return ExpTryQueueWorkItem(*((PVOID **)PspSystemPartition + 2), a1, a2, 1, a3);
}
