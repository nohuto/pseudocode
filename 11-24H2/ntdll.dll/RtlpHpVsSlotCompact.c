/*
 * XREFs of RtlpHpVsSlotCompact
 * Callers:
 *     RtlpHpVsContextCompact
 * Callees:
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpInterlockedFlushSList
 */

char __fastcall RtlpHpVsSlotCompact(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx

  LOBYTE(v4) = RtlpInterlockedFlushSList((__int128 *)(a2 + 64));
  if ( v4 )
  {
    LOBYTE(v4) = (unsigned __int8)RtlpHpVsSlotFreeList(a1, (_RTL_SRWLOCK *)a2, v4);
  }
  if ( *(_WORD *)(a1 + 6) )
  {
    v4 = (_QWORD *)*(__int16 *)(a1 + 6);
    v5 = *(_QWORD *)((char *)v4 + a1 + 32);
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 88);
  }
  if ( v5 )
  {
    LOBYTE(v4) = (unsigned __int8)RtlpHpVsSlotCompactChunks(a1, (_RTL_SRWLOCK *)a2);
  }
  return (char)v4;
}
