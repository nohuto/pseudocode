/*
 * XREFs of MiUnlockVadTree
 * Callers:
 *     MiBeginProcessClean
 *     MiCanGrantExecute
 *     MiCaptureWriteWatchDirtyBit
 *     MiCompletePrivateZeroFault
 *     MiComputeMaximumFaultCluster
 *     MiCopyOnWrite
 *     MiFindActualFaultingPte
 *     MiHandleTransitionFault
 *     MiImagePageOk
 *     MiInitializeReadInProgressPfn
 *     MiInPagePageTable
 *     MiInsertVad
 *     MiLeapPrefetch
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiPerformVadSplitting
 *     MiProcessCommitIntact
 *     MiRemoveVad
 *     MiReservePageFileSpace
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolveProtoPteFault
 *     MiReturnLockedVadOrNextVa
 *     MiSetVadDeleted
 *     MiSetVadFlags
 *     MiStoreDiscardPoisonedPage
 *     MiStoreGetVadForAddress
 *     MiTranslatePageForCopy
 *     MiTrimSharedPageFromViews
 *     MiUpdatePrefetchPriority
 *     MiUserFault
 *     MiValidFault
 *     MmAccessFault
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiUnlockVadTree(char a1, unsigned __int8 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // rbx
  volatile signed __int32 *v4; // r8
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  result = a1 & 1;
  v3 = a2;
  v4 = (volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1;
  if ( (a1 & 2) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
      {
        goto LABEL_13;
      }
    }
    else
    {
      if ( a2 != 17 )
      {
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
          || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
        {
          *v4 = 0;
        }
        else
        {
          result = ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v4, retaddr);
        }
        goto LABEL_8;
      }
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 )
      {
LABEL_13:
        *v4 = 0;
        return result;
      }
    }
    result = (unsigned int)PopHibernateInProgress;
    if ( !PopHibernateInProgress )
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v4, retaddr);
    }
    goto LABEL_13;
  }
  if ( (a1 & 1) != 0 || a2 == 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      result = (unsigned int)PopHibernateInProgress;
      if ( !PopHibernateInProgress )
      {
        return ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v4, retaddr);
      }
    }
    _InterlockedAnd(v4, 0xBFFFFFFF);
    _InterlockedDecrement(v4);
    return result;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
  {
    _InterlockedAnd(v4, 0xBFFFFFFF);
    _InterlockedDecrement(v4);
  }
  else
  {
    result = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v4, retaddr);
  }
LABEL_8:
  if ( KiIrqlFlags )
  {
    result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v3);
  }
  __writecr8(v3);
  return result;
}
