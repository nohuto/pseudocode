/*
 * XREFs of EtwpAddLastDroppedEvent
 * Callers:
 *     EtwpFinalizeHeader
 * Callees:
 *     EtwpAddEventToBuffer
 *     EtwpQueryUsedProcessorCount
 *     memmove
 */

__int64 __fastcall EtwpAddLastDroppedEvent(__int64 a1)
{
  int UsedProcessorCount; // eax
  __int64 v3; // rdx
  unsigned int v4; // r9d
  __int64 v5; // r10
  unsigned int v7; // eax
  unsigned int *v8; // rdx
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

  if ( !*(_QWORD *)(a1 + 1584) )
  {
    return 3221225659LL;
  }
  UsedProcessorCount = EtwpQueryUsedProcessorCount(a1);
  if ( !EtwpAddEventToBuffer(
          v5,
          82,
          (_QWORD *)(v3 + 88),
          *(const void **)(a1 + 1584),
          8 * UsedProcessorCount + 8,
          v4,
          &v9) )
  {
    return 3221225990LL;
  }
  v7 = EtwpQueryUsedProcessorCount(a1);
  *v8 = v7;
  memmove(v8 + 2, *(const void **)(a1 + 1584), 8LL * v7);
  return 0LL;
}
