/*
 * XREFs of MiTryDeleteTransitionPte
 * Callers:
 *     MiDeleteMergedPte
 *     MiSetProtectionOnSection
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteTransitionPte
 *     MiLockSpecialPurposeMemoryCachedPage
 */

__int64 __fastcall MiTryDeleteTransitionPte(__int64 *BugCheckParameter2)
{
  unsigned __int64 v2; // rax
  ULONG_PTR v3; // rbx
  unsigned __int64 v4; // rax
  __int64 v5; // rdi
  unsigned int v6; // r14d

  if ( (MI_READ_PTE_LOCK_FREE((unsigned __int64)BugCheckParameter2) & 0x400) == 0 )
  {
    while ( 1 )
    {
      v2 = MI_READ_PTE_LOCK_FREE((unsigned __int64)BugCheckParameter2);
      v3 = v2;
      if ( (v2 & 0x800) == 0 )
      {
        break;
      }
      if ( (v2 & 1) == 0 && (!v2 || !qword_140E2DD00 || (qword_140E2DD00 & v2) != 0) )
      {
        if ( qword_140E2DD00 )
        {
          if ( (v2 & 0x10) != 0 )
          {
            v2 &= ~0x10uLL;
          }
          else
          {
            v2 &= ~qword_140E2DD00;
          }
        }
        v4 = (v2 >> 12) & 0xFFFFFFFFFFLL;
        v5 = 48 * v4 - 0x220000000000LL;
        if ( v4 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v4 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
        {
          v6 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v6 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v6);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(v5 + 24) < 0 );
          }
          if ( MI_READ_PTE_LOCK_FREE((unsigned __int64)BugCheckParameter2) == v3 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) == 0
              || (v5 = MiLockSpecialPurposeMemoryCachedPage(v5, 0)) != 0 )
            {
              if ( (__int64 *)(*(_QWORD *)(v5 + 8) | 0x8000000000000000uLL) != BugCheckParameter2
                && (*(_QWORD *)(v5 + 40) & 0x10000000000LL) == 0 )
              {
                KeBugCheckEx(0x1Au, 0x411uLL, (ULONG_PTR)BugCheckParameter2, v3, *(_QWORD *)(v5 + 8));
              }
              if ( v5 )
              {
                return MiDeleteTransitionPte(BugCheckParameter2, v5, 0x11u, 0);
              }
            }
            return 1LL;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
      }
    }
  }
  return 1LL;
}
