/*
 * XREFs of RtlpFlushHeap
 * Callers:
 *     RtlpFlushHeapsCallback
 *     RtlSetHeapInformation
 * Callees:
 *     RtlLeaveCriticalSection
 *     RtlpCollectFreeBlocks
 *     RtlpLowFragHeapFlushCaches
 *     RtlTryEnterCriticalSection
 */

__int64 __fastcall RtlpFlushHeap(__int64 a1)
{
  __int64 v3; // rcx

  if ( (*(_BYTE *)(a1 + 112) & 1) == 0 && RtlTryEnterCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352)) )
  {
    if ( *(_BYTE *)(a1 + 418) == 2 )
    {
      v3 = *(_QWORD *)(a1 + 408);
      if ( v3 )
      {
        RtlpLowFragHeapFlushCaches(v3);
      }
    }
    RtlpCollectFreeBlocks(a1);
    RtlLeaveCriticalSection(*(PRTL_CRITICAL_SECTION *)(a1 + 352));
  }
  return 0LL;
}
