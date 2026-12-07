/*
 * XREFs of RtlpInterlockedPushEntrySList
 * Callers:
 *     EtwpFreeRegistration
 *     RtlDeleteResource
 *     RtlFreeHeap
 *     RtlFreeMemoryBlockLookaside
 *     RtlInterlockedPushEntrySList
 *     RtlpFreeDebugInfo
 *     RtlpFreeNTHeapInternal
 *     RtlpFreeUserBlock
 *     RtlpHpFreeHeap
 *     RtlpHpReallocMove
 *     RtlpHpSegFreeInternal
 *     RtlpHpTagFreeHeap
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpLowFragHeapFlushCaches
 *     RtlpRegisterStackTrace
 *     RtlStdReleaseStackTrace
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpInterlockedPushEntrySList(__int128 *a1, _QWORD *a2)
{
  __int128 v5; // rax
  __int64 v6; // r8
  signed __int64 v7; // rbx
  __int128 v8; // rt0
  unsigned __int8 v9; // tt

  _m_prefetchw(a1);
  v5 = *a1;
  do
  {
    v6 = *((_QWORD *)&v5 + 1);
    LOBYTE(v6) = BYTE8(v5) & 0xF0;
    *a2 = v6;
    v7 = v5 + 0x20000;
    LOWORD(v7) = v5 + 1;
    v8 = v5;
    v9 = _InterlockedCompareExchange128((volatile signed __int64 *)a1, (signed __int64)a2, v7, (signed __int64 *)&v8);
    v5 = v8;
  }
  while ( !v9 );
  return v6;
}
