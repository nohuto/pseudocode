/*
 * XREFs of MiLockWorkingSetExclusive
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 *     MiBeginHoldingDirtyFaults
 *     MiBeginProcessClean
 *     MiBuildForkPte
 *     MiCheckHoldFaultForHotPatch
 *     MiCleanWorkingSet
 *     MiClearCommitReleaseState
 *     MiCloneCaptureVadCommit
 *     MiCloneVads
 *     MiCreateCloneChain
 *     MiDeleteCloneZombies
 *     MiDeleteProcessShadow
 *     MiDeleteRotateAndStopFaults
 *     MiDeleteVaDirect
 *     MiDuplicateCloneLeaf
 *     MiFastTrimWorkingSet
 *     MiFinishHoldingDirtyFaults
 *     MiHandleForkTransitionPte
 *     MiInsertInSystemSpace
 *     MiLockDownWorkingSet
 *     MiLockStealUserVm
 *     MiLockWorkingSetForLargeMapping
 *     MiMakeSystemAddressValid
 *     MiMapWithLargePages
 *     MiOutSwapWorkingSet
 *     MiPerformVadSplitting
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiRelockFaultState
 *     MiRemoveFromSystemSpace
 *     MiRotateComplete
 *     MiSetTrimWhileAgingState
 *     MiStealPage
 *     MiSynchronizeSystemVa
 *     MiWaitForRotateToComplete
 *     MiWalkPageTablesRecursively
 *     MmAdjustWorkingSetSizeEx
 *     MmEnforceWorkingSetLimit
 *     MmReleaseCommitForMemResetPages
 *     MmSetCommitReleaseEligibility
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiLockWorkingSetExclusive(_MMSUPPORT_FULL *a1)
{
  _MMSUPPORT_SHARED *p_Shared; // rbx
  LONG *WorkingSetLockArray; // rbx
  KIRQL v3; // bp
  int *v4; // rbx
  __int64 v5; // rsi
  unsigned int v6; // edi
  int i; // edx

  if ( (a1->Instance.Flags.EntireFlags & 0xF) == 1 )
  {
    p_Shared = (_MMSUPPORT_SHARED *)&unk_140E388C0;
  }
  else
  {
    p_Shared = &a1->Shared;
  }
  WorkingSetLockArray = (LONG *)p_Shared->WorkingSetLockArray;
  v3 = ExAcquireSpinLockExclusive(WorkingSetLockArray);
  v4 = WorkingSetLockArray + 16;
  v5 = 3LL;
  do
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v6 = 0;
      if ( _interlockedbittestandset(v4, 0x1Fu) )
      {
        v6 = ExpWaitForSpinLockExclusiveAndAcquire(v4, 0xFFu);
      }
      for ( i = *v4; (*v4 & 0xBFFFFFFF) != 0x80000000; i = *v4 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(v4, 0x40000000u);
        }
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
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v4, 0xFFu);
    }
    v4 += 16;
    --v5;
  }
  while ( v5 );
  return v3;
}
