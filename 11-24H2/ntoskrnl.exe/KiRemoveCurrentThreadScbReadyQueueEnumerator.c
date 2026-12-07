/*
 * XREFs of KiRemoveCurrentThreadScbReadyQueueEnumerator
 * Callers:
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     KiDetermineNextScbForScbReadyQueueEnumerator
 *     KiRemoveThreadFromScbQueue
 *     KiStartReadyListEnumerator
 */

char __fastcall KiRemoveCurrentThreadScbReadyQueueEnumerator(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 ScbForScbReadyQueueEnumerator; // rbx
  char v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  char result; // al

  v3 = *(unsigned __int8 *)(a1 + 20);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL);
  *(_QWORD *)(a1 + 24) = v4;
  ScbForScbReadyQueueEnumerator = KiDetermineNextScbForScbReadyQueueEnumerator(*(_QWORD **)(a1 + 8), a2, v4, v3);
  result = KiRemoveThreadFromScbQueue(*(struct _KPRCB **)a1, v7, v8, v6);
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
