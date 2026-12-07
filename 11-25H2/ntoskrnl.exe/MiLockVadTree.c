/*
 * XREFs of MiLockVadTree
 * Callers:
 *     MiBeginProcessClean
 *     MiCanGrantExecute
 *     MiCaptureWriteWatchDirtyBit
 *     MiCompletePrivateZeroFault
 *     MiCompleteProtoPteFault
 *     MiComputeFaultNode
 *     MiComputeMaximumFaultCluster
 *     MiCopyOnWrite
 *     MiHandleTransitionFault
 *     MiImagePageOk
 *     MiInitializeReadInProgressPfn
 *     MiInsertVad
 *     MiLeapPrefetch
 *     MiLockStealUserVm
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiPerformVadSplitting
 *     MiProcessCommitIntact
 *     MiRemoveVad
 *     MiReservePageFileSpace
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolvePrivateZeroFault
 *     MiResolveProtoPteFault
 *     MiSetVadDeleted
 *     MiSetVadFlags
 *     MiSharedVaToPartition
 *     MiSharePages
 *     MiStoreDiscardPoisonedPage
 *     MiStoreGetVadForAddress
 *     MiTrimSharedPageFromViews
 *     MiUpdatePrefetchPriority
 *     MiUserFault
 *     MiVadSupportsCombine
 *     MiValidFault
 *     MiWalkPageTablesRecursively
 *     MmAccessFault
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall MiLockVadTree(char a1)
{
  _KPROCESS *Process; // rdx
  int *v2; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int8 v6; // di
  unsigned int v7; // edi
  int v8; // ecx
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  unsigned __int8 CurrentIrql; // si
  unsigned int v12; // edi
  int i; // eax

  Process = KeGetCurrentThread()->ApcState.Process;
  v2 = (int *)&Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
  if ( (a1 & 2) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v7 = 0;
        if ( _interlockedbittestandset(v2, 0x1Fu) )
        {
          v7 = ExpWaitForSpinLockExclusiveAndAcquire(v2, 0xFFu);
        }
        v8 = *v2;
        if ( (*v2 & 0xBFFFFFFF) == 0x80000000 )
        {
          return 17;
        }
        do
        {
          if ( (v8 & 0x40000000) == 0 )
          {
            _InterlockedOr(v2, 0x40000000u);
          }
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
          v8 = *v2;
        }
        while ( (*v2 & 0xBFFFFFFF) != 0x80000000 );
        return 17;
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v2, 0xFFu);
        return 17;
      }
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
      {
        v12 = 0;
        if ( _interlockedbittestandset(v2, 0x1Fu) )
        {
          v12 = ExpWaitForSpinLockExclusiveAndAcquire(v2, CurrentIrql);
        }
        for ( i = *v2; (*v2 & 0xBFFFFFFF) != 0x80000000; i = *v2 )
        {
          if ( (i & 0x40000000) == 0 )
          {
            _InterlockedOr(v2, 0x40000000u);
          }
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
        }
        return CurrentIrql;
      }
      else
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v2, CurrentIrql);
        return CurrentIrql;
      }
    }
  }
  else
  {
    if ( (a1 & 1) != 0 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 && !PopHibernateInProgress )
      {
        LOBYTE(Process) = -1;
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v2, Process);
        return 17;
      }
      _m_prefetchw(v2);
      v4 = *v2 & 0x7FFFFFFF;
      while ( 1 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange(v2, v4 + 1, v4);
        if ( v5 == v4 )
        {
          break;
        }
        if ( v4 < 0 )
        {
          LOBYTE(Process) = -1;
          ExpWaitForSpinLockSharedAndAcquire(v2, Process);
          return 17;
        }
      }
      return 17;
    }
    v6 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v6, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v2);
      v9 = *v2 & 0x7FFFFFFF;
      while ( 1 )
      {
        v10 = v9;
        v9 = _InterlockedCompareExchange(v2, v9 + 1, v9);
        if ( v10 == v9 )
        {
          break;
        }
        if ( v9 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v2, v6);
          return v6;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v2, v6);
    }
    return v6;
  }
}
