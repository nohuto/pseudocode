/*
 * XREFs of RtlpTpTimerQueueRundown
 * Callers:
 *     RtlDeleteTimerQueueEx
 *     RtlpTpTimerRundown
 * Callees:
 *     RtlFreeHeap
 *     ZwAlertThreadByThreadId
 *     ZwSetEvent
 */

LOGICAL __fastcall RtlpTpTimerQueueRundown(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)a1[5];
  if ( v2 )
  {
    ZwAlertThreadByThreadId(v2);
  }
  else
  {
    v3 = (void *)a1[2];
    if ( v3 )
    {
      ZwSetEvent(v3, 0LL);
    }
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
