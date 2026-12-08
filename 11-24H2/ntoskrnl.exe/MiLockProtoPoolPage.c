/*
 * XREFs of MiLockProtoPoolPage
 * Callers:
 *     MiAllocateInPageSupport
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiDeleteMergedPte
 *     MiGetPageFileSectionForReservation
 *     MiGetWorkingSetInfoList
 *     MiInsertLargeVadMapping
 *     MiLockCode
 *     MiMakePageAvoidRead
 *     MiMigratePfn
 *     MiReplaceLockedPage
 *     MiResolveMappedFileFault
 *     MiResolveProtoCombine
 *     MiSoftFaultMappedView
 *     MiStealPage
 *     MiTranslatePageForCopy
 *     MiWalkEntireImage
 *     MiWalkVaRange
 *     MiZeroCfgSystemWideBitmapWorker
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiGetLeafPfnBuddy
 *     MiIsDecayPfn
 *     MiReturnCommit
 *     MiSpinForProtoPoolLock
 *     MiUnlockPage
 *     MiWriteValidPteVolatile
 */

__int64 __fastcall MiLockProtoPoolPage(unsigned __int64 a1, unsigned __int8 *a2)
{
  _DWORD *v2; // rbp
  unsigned __int64 *v4; // r14
  unsigned int v5; // r13d
  int v6; // edx
  unsigned __int64 v7; // rbx
  ULONG_PTR v8; // rbx
  __int64 v9; // rdi
  unsigned __int8 CurrentIrql; // r15
  unsigned int v11; // esi
  unsigned __int64 v12; // rax
  int v14; // edx
  int *v15; // rsi
  __int64 v16; // rax
  int v17; // ecx
  int v18; // eax
  volatile signed __int64 *v19; // rbx
  bool v20; // zf
  int v21; // eax
  unsigned int v22; // esi
  char v23; // r14
  ULONG *v24; // rbx
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v27; // ett
  unsigned __int64 LeafPfnBuddy; // rax
  _QWORD *v29; // rcx
  _DWORD v30[16]; // [rsp+60h] [rbp+0h] BYREF

  v2 = (_DWORD *)((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( a2 )
  {
    *a2 = 17;
  }
  v4 = (unsigned __int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v5 = 0;
LABEL_4:
  v6 = -1;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        v7 = *v4;
        if ( (*v4 & 1) == 0 || (v7 & 0x200) != 0 )
        {
          return 0LL;
        }
        v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
      }
      while ( v8 > qword_140E2DD60 || (*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 );
      v9 = 48 * v8 - 0x220000000000LL;
      if ( !a2 )
      {
        CurrentIrql = 17;
        v22 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v22 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v22);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v9 + 24) < 0 );
        }
        break;
      }
      if ( v8 <= qword_140E2DD60 || v8 >= qword_140E35C80 && v8 < qword_140E35C80 + 2048 )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v6) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
        }
        if ( (*(_QWORD *)(v9 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn(v8) )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          goto LABEL_4;
        }
        v11 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v11 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v11);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v9 + 24) < 0 );
        }
        v6 = -1;
        if ( CurrentIrql != 17 )
        {
          break;
        }
      }
    }
    v12 = *v4;
    if ( (*v4 & 1) == 0 || (v12 & 0x200) != 0 )
    {
      if ( CurrentIrql == 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        MiUnlockPage(v9, CurrentIrql);
      }
      return 0LL;
    }
    v6 = -1;
    if ( v8 == ((v12 >> 12) & 0xFFFFFFFFFFLL) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql <= 1u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        v6 = -1;
      }
      __writecr8(CurrentIrql);
    }
  }
  if ( (*(_QWORD *)(v9 + 40) & 0x10000000000LL) != 0 || _bittest64((const signed __int64 *)(v9 + 40), 0x35u) )
  {
    goto LABEL_30;
  }
  v14 = *(_DWORD *)(v9 + 32);
  v15 = (int *)(v9 + 32);
  v16 = *(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  v17 = 0;
  if ( (_WORD)v14 )
  {
    if ( (_WORD)v14 == 1 )
    {
      if ( v16 || (*(_BYTE *)(v9 + 34) & 8) != 0 )
      {
        v17 = 1;
      }
      if ( !v17 )
      {
        goto LABEL_30;
      }
    }
    else if ( (_WORD)v14 != 2 || !v16 || (*(_BYTE *)(v9 + 34) & 8) == 0 )
    {
      goto LABEL_30;
    }
  }
  v23 = 0;
  if ( *(__int64 *)(v9 + 40) < 0 && (*(_DWORD *)(v9 + 16) & 0x400LL) != 0 )
  {
LABEL_72:
    v23 = 1;
    v24 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL));
    if ( (unsigned int)MiChargeCommit((__int64)v24, 1uLL, 4) )
    {
      goto LABEL_57;
    }
  }
  else
  {
    if ( (*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL )
    {
      if ( (*(_BYTE *)(v9 + 35) & 0x20) != 0 )
      {
        goto LABEL_72;
      }
      v24 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL));
    }
    else
    {
      v24 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL));
    }
LABEL_57:
    if ( v24 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
      {
        v27 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v27 == CachedResidentAvailable )
        {
          goto LABEL_30;
        }
      }
    }
    if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)v24, 1uLL, 0xFFFFFFFFLL) )
    {
LABEL_30:
      v18 = *(_DWORD *)(v9 + 32);
      v15 = (int *)(v9 + 32);
      *v2 = v18;
      *(_WORD *)v2 = v18 + 1;
      *(_DWORD *)(v9 + 32) = *v2;
    }
    else if ( v23 )
    {
      MiReturnCommit((__int64)v24, 1uLL, 0);
    }
  }
  if ( CurrentIrql != 17 )
  {
    *a2 = CurrentIrql;
  }
  v19 = (volatile signed __int64 *)(*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL);
  v20 = (*(_BYTE *)(v9 + 34) & 0x20) == 0;
  *(_OWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
  *(_OWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
  *(_OWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
  *(_OWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
  if ( v20 )
  {
    v21 = *v15;
    *v2 = *v15;
    *(_BYTE *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = BYTE2(v21) | 0x20;
    *(_DWORD *)(v9 + 32) = *v2;
  }
  else
  {
    *(_DWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
    LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v9, 1LL);
    if ( LeafPfnBuddy )
    {
      v29 = *(_QWORD **)(LeafPfnBuddy + 8);
      if ( *v29 != LeafPfnBuddy )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v29;
      *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
      *v29 = v2 + 16;
      *(_QWORD *)(LeafPfnBuddy + 8) = v2 + 16;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 64;
      *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 64;
      *(_QWORD *)v9 = ((unsigned __int64)(v2 + 16) >> 3) ^ (*(_QWORD *)v9 ^ ((unsigned __int64)(v2 + 16) >> 3)) & 0xFFFFF00000000001uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiSpinForProtoPoolLock((__int64)(v2 + 16));
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
  }
  if ( (*(_QWORD *)(v9 + 24) & 0x4000000000000000LL) == 0 && (*v19 & 0x20) == 0 )
  {
    MiWriteValidPteVolatile(v19, 1, 0);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v9;
}
