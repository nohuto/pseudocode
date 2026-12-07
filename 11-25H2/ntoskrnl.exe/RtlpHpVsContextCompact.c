/*
 * XREFs of RtlpHpVsContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     __security_check_cookie
 *     RtlpHpVsContextGetSlotInfo
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpInterlockedFlushSList
 */

__int64 __fastcall RtlpHpVsContextCompact(__int64 a1)
{
  __int64 result; // rax
  unsigned __int16 *v3; // rsi
  __int64 v4; // rbp
  _SLIST_HEADER *v5; // rdi
  PSLIST_ENTRY v6; // rax
  __int64 v7; // rcx
  _WORD v8[128]; // [rsp+20h] [rbp-128h] BYREF

  result = RtlpHpVsContextGetSlotInfo((unsigned __int16 *)a1, v8);
  if ( (_DWORD)result )
  {
    v3 = v8;
    v4 = (unsigned int)result;
    do
    {
      v5 = (_SLIST_HEADER *)(a1 + ((unsigned __int64)*v3 << 6));
      v6 = RtlpInterlockedFlushSList(v5 + 4);
      if ( v6 )
      {
        RtlpHpVsSlotFreeList(a1, (__int64)v5, v6);
      }
      result = *(__int16 *)(a1 + 6);
      if ( (_WORD)result )
      {
        v7 = *(_QWORD *)(result + a1 + 32);
      }
      else
      {
        v7 = *(_QWORD *)(a1 + 88);
      }
      if ( v7 )
      {
        result = (__int64)RtlpHpVsSlotCompactChunks(a1, (__int64)v5);
      }
      v3 += 2;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
