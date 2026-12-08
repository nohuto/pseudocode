/*
 * XREFs of MiSwapStackPageNoDpc
 * Callers:
 *     MiJumpStackTarget
 *     MiSwapStackPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiClearPfnReuseFields
 *     MiCopyPage
 *     MiCopyPfnEntryEx
 *     MiFlushSingleTbEntry
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnIdentity
 */

__int64 __fastcall MiSwapStackPageNoDpc(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  signed __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi
  __int64 result; // rax
  int v9; // [rsp+50h] [rbp+8h]
  int v10; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8) | 0x8000000000000000uLL;
  v5 = *(_QWORD *)v2;
  v6 = *(_QWORD *)v2 & 0xFFFFFFFFFFFFFFDFuLL;
  if ( (MiFlags & 0x2000000) != 0 )
  {
    _mm_lfence();
  }
  if ( _bittest64(&MiFlags, 0x24u) && (*(_BYTE *)v2 & 1) == 1 && v2 >= 0xFFFFF6C000000000uLL )
  {
    MiCheckLinearProtectedPteAccessedBit(v2, *(_QWORD *)v2 & 0xFFFFFFFFFFFFFFDFuLL, 128);
  }
  if ( v5 == _InterlockedCompareExchange64((volatile signed __int64 *)v2, v6, v5) )
  {
    MiFlushSingleTbEntry((__int64)(v2 << 25) >> 16, 2, 2);
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v7 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v7);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a2 + 24) < 0 );
    }
    MiCopyPfnEntryEx(a2, a1);
    MiCopyPage(
      0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4),
      0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4),
      0x44u);
    if ( (MiFlags & 0x2000000) != 0 )
    {
      _mm_lfence();
    }
    if ( v6 == _InterlockedCompareExchange64(
                 (volatile signed __int64 *)v2,
                 (0xAAAAAAAAAAAAB000uLL * ((a2 + 0x220000000000LL) >> 4)) ^ (v6 ^ (0xAAAAAAAAAAAAB000uLL
                                                                                 * ((a2 + 0x220000000000LL) >> 4))) & 0xFFF0000000000FFFuLL | 0x20,
                 v6) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v9 = *(_DWORD *)(a1 + 32);
      BYTE2(v9) = BYTE2(v9) & 0xF8 | 5;
      *(_DWORD *)(a1 + 32) = v9;
      MiSetPfnIdentity(a1, 0);
      MiClearPfnReuseFields(a1);
      result = 1LL;
      *(_QWORD *)(a1 + 24) &= 0xC000000000000000uLL;
      return result;
    }
    v10 = *(_DWORD *)(a2 + 32);
    BYTE2(v10) = BYTE2(v10) & 0xF8 | 5;
    *(_DWORD *)(a2 + 32) = v10;
    MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(a2 + 16));
    MiSetPfnIdentity(a2, 0);
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return 0LL;
}
