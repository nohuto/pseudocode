/*
 * XREFs of RtlpTpTimerRundown
 * Callers:
 *     RtlDeleteTimer
 *     RtlDeleteTimerQueueEx
 *     RtlpTpTimerFinalizationCallback
 * Callees:
 *     RtlFreeHeap
 *     RtlpTpDeleteData
 *     RtlpTpTimerQueueRundown
 *     ZwSetEvent
 */

LOGICAL __fastcall RtlpTpTimerRundown(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 72);
  if ( v2 )
  {
    ZwSetEvent(v2, 0LL);
  }
  RtlpTpDeleteData((void **)(a1 + 16));
  if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 56), 0xFFFFFFFF) == 1 )
  {
    RtlpTpTimerQueueRundown(*(_QWORD **)(a1 + 56));
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
}
