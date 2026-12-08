/*
 * XREFs of MiLockWorkingSetOptimal
 * Callers:
 *     MiAddMappedPtes
 *     MiAddMappedPtesPadding
 *     MiBuildForkPageTable
 *     MiDirtyPte
 *     MiExpandSystemCache
 *     MiFinishLastForkPageTable
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDynamicBitmap
 *     MiMakeSystemCachePteValid
 *     MiMakeSystemCacheRangeValid
 *     MiMapDummyPages
 *     MiMarkBootGuardPage
 *     MiObtainSystemCacheView
 *     MiProtectSharedUserPage
 *     MiReturnSystemCacheRegionsToKva
 *     MmMapViewInSystemCache
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 */

unsigned __int64 __fastcall MiLockWorkingSetOptimal(__int64 a1, unsigned __int64 a2, unsigned __int8 *a3)
{
  unsigned __int64 v5; // rsi
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  _DWORD *v8; // rdi
  unsigned __int8 v9; // r14
  unsigned int v10; // r12d
  _DWORD *MmInternal; // rcx
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rdx
  char v14; // cl
  volatile __int64 *v15; // rbp
  _KSPIN_LOCK_QUEUE *volatile *v16; // rcx
  _QWORD *v17; // rdx
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  unsigned __int64 v20; // rcx
  unsigned int v21; // r14d
  unsigned __int64 v22; // rbx
  bool v23; // zf
  signed __int64 v24; // rax
  unsigned int v26; // r14d
  unsigned __int64 v27; // rdi
  char v28; // r15
  unsigned __int32 v29; // edx
  volatile signed __int32 *v30; // rdi
  int v31; // r12d
  signed __int32 v32; // eax
  signed __int64 v33; // rdi
  signed __int64 v34; // rax
  int v35; // ecx
  signed __int32 v36; // eax

  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (*(_DWORD *)(a1 + 184) & 0xFu) >= 6 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v10 = 2;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
    {
      v6 = &unk_140E389C0;
    }
    else
    {
      v6 = (_QWORD *)(a1 + 192);
    }
    v7 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    v8 = (_DWORD *)(*v6 + ((unsigned __int64)v7 << 6));
    v9 = KeGetCurrentIrql();
    v10 = 2;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v9, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v8);
      v18 = *v8 & 0x7FFFFFFF;
      while ( 1 )
      {
        v19 = v18;
        v18 = _InterlockedCompareExchange(v8, v18 + 1, v18);
        if ( v19 == v18 )
        {
          break;
        }
        if ( v18 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v8, v9);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v8, v9);
    }
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v7;
    }
    CurrentIrql = v9;
  }
  *a3 = CurrentIrql;
  if ( v5 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v14 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v14 )
    {
      if ( v14 == 7 )
      {
        v10 = 1;
      }
      else
      {
        v10 = 3;
        if ( v14 == 5 )
        {
          v10 = 0;
        }
      }
      v15 = (volatile __int64 *)(&MiState + 2 * v10 + 3232);
    }
    else
    {
      v15 = (volatile __int64 *)(a1 + 176);
    }
    v16 = &CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next + 2 * v10 + v10;
    *((_QWORD *)v16 + 1) = v15;
    *v16 = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v17 = (_QWORD *)_InterlockedExchange64(v15, (__int64)v16);
      if ( v17 )
      {
        KxWaitForLockOwnerShip((__int64)v16, v17);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v16, v15);
    }
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0
         && v5 >= 0xFFFFF6FB7DBED000uLL
         && v5 <= 0xFFFFF6FB7DBEDFFFuLL
         && (v20 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v20 + 4 * ((v5 >> 3) & 0x1FF)));
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && v5 >= 0xFFFFF6FB7DBED000uLL && v5 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v26 = 0;
    v27 = (unsigned __int64)(2 * (unsigned int)((__int64)(v5 + 0x90482413000LL) >> 3)) >> 5;
    v28 = (2 * ((__int64)(v5 + 0x90482413000LL) >> 3)) & 0x1F;
    v29 = *(&MiState + v27 + 2459);
    v30 = (volatile signed __int32 *)(&MiState + v27 + 2459);
    v31 = 2 << v28;
    do
    {
      while ( ((v29 >> v28) & 1) != 0 )
      {
        if ( ((v29 >> v28) & 2) != 0 )
        {
          do
          {
            if ( (++v26 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v26);
            }
            else
            {
              _mm_pause();
            }
            v29 = *v30;
          }
          while ( (((unsigned __int32)*v30 >> v28) & 1) != 0 );
        }
        else
        {
          v35 = v29 | v31;
          v36 = _InterlockedCompareExchange(v30, v29 | v31, v29);
          v23 = v29 == v36;
          v29 = v36;
          if ( v23 )
          {
            v29 = v35;
          }
        }
      }
      v32 = _InterlockedCompareExchange(v30, ~(2 << v28) & (v29 | (1 << v28)), v29);
      v23 = v29 == v32;
      v29 = v32;
    }
    while ( !v23 );
  }
  else
  {
    v21 = 0;
    v22 = MI_READ_PTE_LOCK_FREE(v5);
    while ( (v22 & 1) != 0 )
    {
      if ( (v22 & 0x1000000000000000LL) != 0 )
      {
        if ( ((v22 >> 60) & 2) != 0 )
        {
          do
          {
            if ( (++v21 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v21);
            }
            else
            {
              _mm_pause();
            }
            v22 = *(_QWORD *)v5;
          }
          while ( (*(_QWORD *)v5 & 0x1000000000000000LL) != 0 );
        }
        else
        {
          v33 = v22 | 0x2000000000000000LL;
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          if ( (MiFlags & 0x1000000000LL) != 0 && (v22 & 0x21) == 1 && v5 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(v5, v22 | 0x2000000000000000LL, 128);
          }
          v34 = _InterlockedCompareExchange64((volatile signed __int64 *)v5, v33, v22);
          v23 = v22 == v34;
          v22 = v34;
          if ( v23 )
          {
            v22 = v33;
          }
        }
      }
      else
      {
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v24 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)v5,
                v22 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                v22);
        v23 = v22 == v24;
        v22 = v24;
        if ( v23 )
        {
          return v5;
        }
      }
    }
  }
  return v5;
}
