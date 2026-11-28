/*
 * XREFs of OlmReferenceAfInfo @ 0x1400396FC
 * Callers:
 *     OlmActivateAfInterface @ 0x140039330 (OlmActivateAfInterface.c)
 *     OlmWorkQueueRoutine @ 0x140039450 (OlmWorkQueueRoutine.c)
 *     OlmGetNextRscInterface @ 0x14011F254 (OlmGetNextRscInterface.c)
 * Callees:
 *     InetReferenceNlInterfaceAf @ 0x140039790 (InetReferenceNlInterfaceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall OlmReferenceAfInfo(__int64 a1)
{
  _QWORD *v1; // r10

  CarAcquireCacheAwareReference(*(_QWORD *)(*(_QWORD *)a1 + 16LL), 1LL);
  return InetReferenceNlInterfaceAf(*v1, v1[1]);
}
