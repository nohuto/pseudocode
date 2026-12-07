/*
 * XREFs of MiLockTransitionLeafPageEx
 * Callers:
 *     MiAccessCheck
 *     MiCheckCommitReleaseFromVad
 *     MiGetPageForWriteCluster
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiMakeOutswappedPageResident
 *     MiMakeTransitionHeatBatch
 *     MiMakeVaRangePhysicallyContiguous
 *     MiQueryVaPhysicalContiguity
 *     MiReplacePageTablePage
 *     MiStoreDiscardPoisonedPage
 *     MiTranslatePageForCopy
 *     MiUserFault
 *     MiWalkResetCommitPte
 *     MmProtectPool
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiSafeLockPage
 *     MiUnlockPage
 */

__int64 __fastcall MiLockTransitionLeafPageEx(ULONG_PTR BugCheckParameter2, unsigned __int8 *a2, char a3)
{
  ULONG_PTR v6; // rbx
  unsigned __int64 v7; // rax
  ULONG_PTR v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // r14d
  char v12; // dl
  __int64 v13; // rdx
  char v14; // al
  unsigned __int64 v15; // rbx

  while ( 1 )
  {
    do
    {
      while ( 1 )
      {
        do
        {
          v6 = MI_READ_PTE_LOCK_FREE(BugCheckParameter2);
          if ( (unsigned __int64)a2 > 1 && ((v6 & 1) != 0 || (v6 & 0x400) != 0) || (v6 & 0x800) == 0 )
          {
            return 0LL;
          }
        }
        while ( (v6 & 1) != 0 || v6 && qword_140E2DE00 && (qword_140E2DE00 & v6) == 0 );
        v7 = v6;
        if ( qword_140E2DE00 )
        {
          if ( (v6 & 0x10) != 0 )
          {
            v7 = v6 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v7 = v6 & ~qword_140E2DE00;
          }
        }
        v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
        v9 = 48 * v8 - 0x220000000000LL;
        if ( (unsigned __int64)a2 <= 1 )
        {
          break;
        }
        v14 = MiSafeLockPage(v8);
        *a2 = v14;
        if ( v14 != 17 )
        {
          goto LABEL_15;
        }
      }
    }
    while ( v8 > qword_140E2DE60 || ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 );
    if ( a2 == (unsigned __int8 *)1 )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        return 0LL;
      }
    }
    else
    {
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
    }
LABEL_15:
    if ( MI_READ_PTE_LOCK_FREE(BugCheckParameter2) == v6 )
    {
      break;
    }
    if ( (unsigned __int64)a2 > 1 )
    {
      MiUnlockPage(v9, *a2);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    v12 = (a2 == (unsigned __int8 *)1) | 2;
    if ( (a3 & 1) == 0 )
    {
      v12 = a2 == (unsigned __int8 *)1;
    }
    v9 = MiLockSpecialPurposeMemoryCachedPage(v9, v12);
    if ( !v9 )
    {
      if ( (unsigned __int64)a2 > 1 )
      {
        v15 = *a2;
        if ( KiIrqlFlags )
        {
          LOBYTE(v13) = *a2;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
        }
        __writecr8(v15);
      }
      return 0LL;
    }
  }
  if ( (unsigned __int64)a2 <= 1
    && (*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) != BugCheckParameter2
    && (*(_QWORD *)(v9 + 40) & 0x10000000000LL) == 0 )
  {
    KeBugCheckEx(0x1Au, 0x411uLL, BugCheckParameter2, v6, *(_QWORD *)(v9 + 8));
  }
  return v9;
}
