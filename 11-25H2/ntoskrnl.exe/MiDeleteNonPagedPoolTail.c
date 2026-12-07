/*
 * XREFs of MiDeleteNonPagedPoolTail
 * Callers:
 *     MiClearNonPagedPtes
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiDecreaseUsedPtesInPfn
 *     MiFlushTbList
 *     MiReduceShareCount
 *     MiReleaseProcessorFlushList
 */

__int64 __fastcall MiDeleteNonPagedPoolTail(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rbx
  unsigned int v3; // esi

  v1 = *(_QWORD *)(a1 + 184);
  if ( *(_QWORD *)v1 )
  {
    MiFlushTbList(*(_QWORD *)v1);
    MiReleaseProcessorFlushList();
    *(_QWORD *)v1 = 0LL;
  }
  if ( *(_DWORD *)(v1 + 64) )
  {
    v2 = 48 * ((**(_QWORD **)(v1 + 72) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v3 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v3 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v3);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v2 + 24) < 0 );
    }
    MiReduceShareCount(v2, *(unsigned int *)(v1 + 64));
    MiDecreaseUsedPtesInPfn(v2, *(unsigned int *)(v1 + 64));
    _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    *(_DWORD *)(v1 + 64) = 0;
  }
  return 0LL;
}
