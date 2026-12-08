/*
 * XREFs of KiRemoveCurrentThreadScbReadyQueueEnumerator
 * Callers:
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     KiDetermineNextScbForScbReadyQueueEnumerator
 *     KiRemoveThreadFromScbQueue
 *     KiStartReadyListEnumerator
 */

char __fastcall KiRemoveCurrentThreadScbReadyQueueEnumerator(__int64 a1)
{
  __int64 ScbForScbReadyQueueEnumerator; // rbx
  char v3; // r9
  __int64 v4; // r10
  __int64 v5; // r11
  char result; // al

  *(_QWORD *)(a1 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(*(_QWORD **)(a1 + 8));
  result = KiRemoveThreadFromScbQueue(*(struct _KPRCB **)a1, v4, v5, v3);
  if ( result )
  {
    if ( ScbForScbReadyQueueEnumerator )
    {
      result = KiStartReadyListEnumerator(
                 a1 + 16,
                 *(unsigned __int16 *)(ScbForScbReadyQueueEnumerator + 120),
                 ScbForScbReadyQueueEnumerator + 144);
    }
    *(_QWORD *)(a1 + 8) = ScbForScbReadyQueueEnumerator;
  }
  return result;
}
