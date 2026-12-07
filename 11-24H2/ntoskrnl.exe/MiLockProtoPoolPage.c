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
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rbx
  ULONG_PTR v10; // rbx
  __int64 v11; // rdi
  unsigned __int8 CurrentIrql; // r15
  unsigned int v13; // esi
  unsigned __int64 v14; // rax
  int v16; // edx
  int *v17; // rsi
  __int64 v18; // rax
  int v19; // ecx
  int v20; // eax
  volatile signed __int64 *v21; // rbx
  bool v22; // zf
  int v23; // eax
  unsigned int v24; // esi
  char v25; // r14
  ULONG *v26; // rbx
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v29; // ett
  unsigned __int64 LeafPfnBuddy; // rax
  _QWORD *v31; // rcx
  _DWORD v32[16]; // [rsp+60h] [rbp+0h] BYREF

  v2 = (_DWORD *)((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( a2 )
  {
    *a2 = 17;
  }
  v4 = (unsigned __int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v5 = 0;
LABEL_4:
  v6 = 0xFFFFFFFFFFLL;
LABEL_5:
  v7 = 0xFFFFDE0000000000uLL;
  v8 = 2LL;
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        v9 = *v4;
        if ( (*v4 & 1) == 0 || (v9 & 0x200) != 0 )
        {
          return 0LL;
        }
        v10 = (v9 >> 12) & 0xFFFFFFFFFFLL;
      }
      while ( v10 > qword_140E2DD60 || (*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 );
      v11 = 48 * v10 - 0x220000000000LL;
      if ( !a2 )
      {
        CurrentIrql = 17;
        v24 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v24 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v24);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v11 + 24) < 0 );
        }
        break;
      }
      if ( v10 <= qword_140E2DD60 || v10 >= qword_140E35C80 && v10 < qword_140E35C80 + 2048 )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v6) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
        }
        if ( (*(_QWORD *)(v11 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn(v10, v6, v7, v8) )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          goto LABEL_4;
        }
        v13 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v13 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v13);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v11 + 24) < 0 );
        }
        v7 = 0xFFFFDE0000000000uLL;
        v6 = 0xFFFFFFFFFFLL;
        v8 = 2LL;
        if ( CurrentIrql != 17 )
        {
          break;
        }
      }
    }
    v14 = *v4;
    if ( (*v4 & 1) == 0 || (v14 & 0x200) != 0 )
    {
      if ( CurrentIrql == 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        MiUnlockPage(v11, CurrentIrql);
      }
      return 0LL;
    }
    v6 = 0xFFFFFFFFFFLL;
    if ( v10 == ((v14 >> 12) & 0xFFFFFFFFFFLL) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v7 = 0xFFFFDE0000000000uLL;
    v8 = 2LL;
    if ( CurrentIrql <= 1u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        v6 = 0xFFFFFFFFFFLL;
      }
      __writecr8(CurrentIrql);
      goto LABEL_5;
    }
  }
  if ( (*(_QWORD *)(v11 + 40) & 0x10000000000LL) != 0 || _bittest64((const signed __int64 *)(v11 + 40), 0x35u) )
  {
    goto LABEL_31;
  }
  v16 = *(_DWORD *)(v11 + 32);
  v17 = (int *)(v11 + 32);
  v18 = *(_QWORD *)(v11 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  v19 = 0;
  if ( (_WORD)v16 )
  {
    if ( (_WORD)v16 == 1 )
    {
      if ( v18 || (*(_BYTE *)(v11 + 34) & 8) != 0 )
      {
        v19 = 1;
      }
      if ( !v19 )
      {
        goto LABEL_31;
      }
    }
    else if ( (_WORD)v16 != 2 || !v18 || (*(_BYTE *)(v11 + 34) & 8) == 0 )
    {
      goto LABEL_31;
    }
  }
  v25 = 0;
  if ( *(__int64 *)(v11 + 40) < 0 && (*(_DWORD *)(v11 + 16) & 0x400LL) != 0 )
  {
LABEL_73:
    v25 = 1;
    v26 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL));
    if ( (unsigned int)MiChargeCommit((__int64)v26, 1uLL, 4) )
    {
      goto LABEL_58;
    }
  }
  else
  {
    if ( (*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL )
    {
      if ( (*(_BYTE *)(v11 + 35) & 0x20) != 0 )
      {
        goto LABEL_73;
      }
      v26 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL));
    }
    else
    {
      v26 = (ULONG *)*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL));
    }
LABEL_58:
    if ( v26 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
      {
        v29 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v29 == CachedResidentAvailable )
        {
          goto LABEL_31;
        }
      }
    }
    if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)v26, 1uLL, 0xFFFFFFFFLL) )
    {
LABEL_31:
      v20 = *(_DWORD *)(v11 + 32);
      v17 = (int *)(v11 + 32);
      *v2 = v20;
      *(_WORD *)v2 = v20 + 1;
      *(_DWORD *)(v11 + 32) = *v2;
    }
    else if ( v25 )
    {
      MiReturnCommit((__int64)v26, 1uLL, 0);
    }
  }
  if ( CurrentIrql != 17 )
  {
    *a2 = CurrentIrql;
  }
  v21 = (volatile signed __int64 *)(*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL);
  v22 = (*(_BYTE *)(v11 + 34) & 0x20) == 0;
  *(_OWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
  *(_OWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
  *(_OWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
  *(_OWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
  if ( v22 )
  {
    v23 = *v17;
    *v2 = *v17;
    *(_BYTE *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = BYTE2(v23) | 0x20;
    *(_DWORD *)(v11 + 32) = *v2;
  }
  else
  {
    *(_DWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
    LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v11, 1LL);
    if ( LeafPfnBuddy )
    {
      v31 = *(_QWORD **)(LeafPfnBuddy + 8);
      if ( *v31 != LeafPfnBuddy )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v31;
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
      *v31 = v2 + 16;
      *(_QWORD *)(LeafPfnBuddy + 8) = v2 + 16;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 64;
      *(_QWORD *)(((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)v32 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                          + 64;
      *(_QWORD *)v11 = ((unsigned __int64)(v2 + 16) >> 3) ^ (*(_QWORD *)v11 ^ ((unsigned __int64)(v2 + 16) >> 3)) & 0xFFFFF00000000001uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiSpinForProtoPoolLock((__int64)(v2 + 16));
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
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
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
  }
  if ( (*(_QWORD *)(v11 + 24) & 0x4000000000000000LL) == 0 && (*v21 & 0x20) == 0 )
  {
    MiWriteValidPteVolatile(v21, 1, 0);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v11;
}
