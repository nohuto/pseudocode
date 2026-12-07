/*
 * XREFs of MiReleaseSpinLockShared
 * Callers:
 *     MiAbsorbPossibleEngineChanges
 *     MiAgeAweRegions
 *     MiApplyDebuggerPatches
 *     MiChargeCommit
 *     MiCheckSlabPage
 *     MiCompleteProtoPteFault
 *     MiComputeUnusedSegmentReduction
 *     MiDeleteAwePageTables
 *     MiDereferenceIoPages
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiFindBestZeroingProcessor
 *     MiFindFreePageFileSpace
 *     MiFindPageFileMemoryExtent
 *     MiGenerateAccessViolation
 *     MiGetChannelInformation
 *     MiGetListOfPendingBadPages
 *     MiGetOptimalEngineMix
 *     MiGetPageFromSlabAllocator
 *     MiGetPartitionNodeInformation
 *     MiGetPrivatePageCount
 *     MiInitializeCachedExtentWalker
 *     MiIsCalibrationWorthwhile
 *     MiKernelStackVaToStackNode
 *     MiLocateCombineBlock
 *     MiMarkHugeRangeTransition
 *     MiObtainParkedCoreMasks
 *     MiPageFileLargestBitmapsRun
 *     MiReferenceControlAreaFile
 *     MiReferenceControlAreaFileWithTag
 *     MiReferenceInPageFile
 *     MiReferenceIoPages
 *     MiReleasePartitionHugeIoSpace
 *     MiSystemFault
 *     MiTransientCombineAddress
 *     MiTransientPageListWriter
 *     MiTrimSection
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

__int64 __fastcall MiReleaseSpinLockShared(volatile signed __int32 *a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( a2 == 17 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      _InterlockedAnd(a1, 0xBFFFFFFF);
      _InterlockedDecrement(a1);
    }
    else
    {
      return ExpReleaseSpinLockSharedFromDpcLevelInstrumented(a1, retaddr);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      _InterlockedAnd(a1, 0xBFFFFFFF);
      _InterlockedDecrement(a1);
    }
    else
    {
      result = ExpReleaseSpinLockSharedFromDpcLevelInstrumented(a1, retaddr);
    }
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
    }
    __writecr8(v2);
  }
  return result;
}
