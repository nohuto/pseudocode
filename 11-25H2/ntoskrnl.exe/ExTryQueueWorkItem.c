/*
 * XREFs of ExTryQueueWorkItem
 * Callers:
 *     PopFxQueueWorkItem
 *     PopFxRequestWorkerInternal
 *     PopPepProcessEvent
 *     PopPepRequestWork
 * Callees:
 *     ExpTryQueueWorkItem
 */

bool __fastcall ExTryQueueWorkItem(_QWORD *a1, unsigned int a2)
{
  return (int)ExpTryQueueWorkItem(*((PVOID **)PspSystemPartition + 2), a1, a2, 0, 0xFFFFFFFF) >= 0;
}
