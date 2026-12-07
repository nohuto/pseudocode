/*
 * XREFs of MiUpdatePrefetchPriority
 * Callers:
 *     MiPrefetchJumpVad
 *     MiValidFault
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetPfnPriority
 *     MiInvalidPteConforms
 *     MiLocateAddress
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiLockVadTree
 *     MiUnlockVadTree
 *     MiUpdatePfnPriority
 */

void __fastcall MiUpdatePrefetchPriority(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned int v5; // r13d
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  ULONG_PTR v9; // rdi
  unsigned int v10; // ebx
  struct _LIST_ENTRY *Address; // rax
  __int64 v12; // rax
  ULONG_PTR v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned int v16; // ebp

  v5 = *(_DWORD *)(a1 + 80) & 7;
  v6 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = MI_READ_PTE_LOCK_FREE(v6);
  if ( (v7 & 1) != 0 )
  {
    v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
    if ( v8 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
    {
      v9 = 48 * v8 - 0x220000000000LL;
      if ( (*(_BYTE *)(v9 + 35) & 7) != v5 )
      {
        if ( a3 )
        {
          if ( (*(_DWORD *)(a3 + 48) & 0x70) == 0x10 )
          {
            return;
          }
        }
        else if ( KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[27] )
        {
          MiLockVadTree(1);
          Address = MiLocateAddress(a2);
          if ( !Address || ((__int64)Address[3].Flink & 0x70) == 0x10 )
          {
            ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
            return;
          }
          MiUnlockVadTree(1, 0x11u);
        }
        v10 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v10 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v10);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v9 + 24) < 0 );
        }
LABEL_10:
        if ( (unsigned int)MiGetPfnPriority(v9) != v5 )
        {
          MiUpdatePfnPriority(v9, v5, 0);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
    }
  }
  else if ( v7 && (v7 & 0xC00) == 0x800 )
  {
    while ( 1 )
    {
      v12 = MI_READ_PTE_LOCK_FREE(v6);
      v13 = v12;
      if ( (v12 & 0x800) == 0 )
      {
        break;
      }
      if ( MiInvalidPteConforms(v12) )
      {
        if ( qword_140E2DD00 )
        {
          if ( (v13 & 0x10) != 0 )
          {
            v14 &= ~0x10uLL;
          }
          else
          {
            v14 = v13 & ~qword_140E2DD00;
          }
        }
        v15 = (v14 >> 12) & 0xFFFFFFFFFFLL;
        v9 = 48 * v15 - 0x220000000000LL;
        if ( v15 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v15 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          v16 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v16 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v16);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v9 + 24) < 0 );
          }
          if ( MI_READ_PTE_LOCK_FREE(v6) == v13 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0
              || (v9 = MiLockSpecialPurposeMemoryCachedPage(v9, 0)) != 0 )
            {
              if ( (*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) != v6 && (*(_QWORD *)(v9 + 40) & 0x10000000000LL) == 0 )
              {
                KeBugCheckEx(0x1Au, 0x411uLL, v6, v13, *(_QWORD *)(v9 + 8));
              }
              if ( v9 )
              {
                goto LABEL_10;
              }
            }
            return;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
    }
  }
}
