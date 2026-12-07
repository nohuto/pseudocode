/*
 * XREFs of OlmReferenceAfInfo
 * Callers:
 *     OlmActivateAfInterface
 *     OlmGetNextRscInterface
 *     OlmWorkQueueRoutine
 * Callees:
 *     CarAcquireCacheAwareReference
 *     InetReferenceNlInterfaceAf
 */

__int64 __fastcall OlmReferenceAfInfo(__int64 a1)
{
  __int64 *v1; // r10

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a1 + 16LL), 1);
  return InetReferenceNlInterfaceAf(*v1, v1[1]);
}
