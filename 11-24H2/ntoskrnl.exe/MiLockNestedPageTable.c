/*
 * XREFs of MiLockNestedPageTable
 * Callers:
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAllocateKernelStackPages
 *     MiCheckProcessShadow
 *     MiClearDriverTablePtes
 *     MiClearMappingAndDereferenceIoSpace
 *     MiClearPteAccessed
 *     MiCreateSystemPageTable
 *     MiDecommitLockNewPageTable
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableWorker
 *     MiDeleteShadowStackPtes
 *     MiDeleteVa
 *     MiEncodeProtoFill
 *     MiEvictPageTableLock
 *     MiFaultInPagedPool
 *     MiGetNextPageTablePte
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeSystemPageTable
 *     MiInitializeWorkingSetList
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPageLeafPageTable
 *     MiMakeDriverPagesPrivate
 *     MiMakeSystemLeavesNonZero
 *     MiMapKernelScp
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapWithLargePages
 *     MiMarkBootKernelStack
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiProtectLargeKernelHalRange
 *     MiReleaseLargePdeMappings
 *     MiReplaceImportEntry
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRewritePteWithLockBit
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetSystemCodeProtection
 *     MiSetVaAgeList
 *     MiSwitchToTransition
 *     MiTerminateWsle
 *     MiUnlockCodePage
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableRange
 *     MiUnmapKernelScp
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiValidFault
 *     MiWsleFlush
 *     MmMapDriverTablePage
 *     MmProtectPool
 *     NtLockVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KxWaitForLockOwnerShip
 *     MiCheckLinearProtectedPteAccessedBit
 */

void __fastcall MiLockNestedPageTable(__int64 a1, ULONG_PTR a2)
{
  struct _KPRCB *CurrentPrcb; // r8
  char v5; // al
  volatile __int64 *v6; // rdx
  unsigned int v7; // ebx
  _KSPIN_LOCK_QUEUE *volatile *v8; // rcx
  _QWORD *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned int v12; // ebp
  bool v13; // zf
  signed __int64 v14; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdi
  signed __int64 v20; // rax
  unsigned int v21; // ebp
  unsigned __int64 v22; // rdi
  char v23; // r14
  unsigned __int32 v24; // edx
  volatile signed __int32 *v25; // rdi
  int v26; // ebx
  signed __int32 v27; // eax
  int v28; // ecx
  signed __int32 v29; // eax

  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v5 )
    {
      if ( v5 == 7 )
      {
        v7 = 1;
      }
      else
      {
        v7 = 3;
        if ( v5 == 5 )
        {
          v7 = 0;
        }
      }
      v6 = (volatile __int64 *)(&MiState + 2 * v7 + 3232);
    }
    else
    {
      v6 = (volatile __int64 *)(a1 + 176);
      v7 = 2;
    }
    v8 = &CurrentPrcb->SelfmapLockHandle[0].LockQueue.Next + 2 * v7 + v7;
    *((_QWORD *)v8 + 1) = v6;
    *v8 = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v9 = (_QWORD *)_InterlockedExchange64(v6, (__int64)v8);
      if ( v9 )
      {
        KxWaitForLockOwnerShip((__int64)v8, v9);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v8, v6);
    }
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0
         && a2 >= 0xFFFFF6FB7DBED000uLL
         && a2 <= 0xFFFFF6FB7DBEDFFFuLL
         && (v10 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7]) != 0 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 4 * ((a2 >> 3) & 0x1FF)));
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v21 = 0;
    v22 = (unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5;
    v23 = (2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F;
    v24 = *(&MiState + v22 + 2459);
    v25 = (volatile signed __int32 *)(&MiState + v22 + 2459);
    v26 = 2 << v23;
    do
    {
      while ( ((v24 >> v23) & 1) != 0 )
      {
        if ( ((v24 >> v23) & 2) != 0 )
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
            v24 = *v25;
          }
          while ( (((unsigned __int32)*v25 >> v23) & 1) != 0 );
        }
        else
        {
          v28 = v24 | v26;
          v29 = _InterlockedCompareExchange(v25, v24 | v26, v24);
          v13 = v24 == v29;
          v24 = v29;
          if ( v13 )
          {
            v24 = v28;
          }
        }
      }
      v27 = _InterlockedCompareExchange(v25, ~(2 << v23) & (v24 | (1 << v23)), v24);
      v13 = v24 == v27;
      v24 = v27;
    }
    while ( !v13 );
  }
  else
  {
    v11 = *(_QWORD *)a2;
    v12 = 0;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL
      && a2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v11 & 1) != 0
      && ((v11 & 0x42) == 0 || (v11 & 0x20) == 0)
      && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v17 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
          if ( (v17 & 0x20) != 0 )
          {
            v11 |= 0x20uLL;
          }
          v18 = v11;
          v11 |= 0x42uLL;
          if ( (v17 & 0x42) == 0 )
          {
            v11 = v18;
          }
        }
      }
    }
    while ( (v11 & 1) != 0 )
    {
      if ( (v11 & 0x1000000000000000LL) != 0 )
      {
        if ( ((v11 >> 60) & 2) != 0 )
        {
          do
          {
            if ( (++v12 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v12);
            }
            else
            {
              _mm_pause();
            }
            v11 = *(_QWORD *)a2;
          }
          while ( (*(_QWORD *)a2 & 0x1000000000000000LL) != 0 );
        }
        else
        {
          v19 = v11 | 0x2000000000000000LL;
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          if ( _bittest64(&MiFlags, 0x24u) && (v11 & 0x21) == 1 && a2 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit(a2, v11 | 0x2000000000000000LL, 128);
          }
          v20 = _InterlockedCompareExchange64((volatile signed __int64 *)a2, v19, v11);
          v13 = v11 == v20;
          v11 = v20;
          if ( v13 )
          {
            v11 = v19;
          }
        }
      }
      else
      {
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v14 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)a2,
                v11 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                v11);
        v13 = v11 == v14;
        v11 = v14;
        if ( v13 )
        {
          return;
        }
      }
    }
  }
}
