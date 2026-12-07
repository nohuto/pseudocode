/*
 * XREFs of ExAcquireSpinLockShared
 * Callers:
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 *     ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ExpAllocatePoolWithQuotaTag
 *     ExpCheckForResource
 *     ExProtectPoolEx
 *     ExQuerySystemLockInformation
 *     ExRemovePoolTag
 *     ExReturnPoolQuota
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpIommuFlushDmaDomain
 *     HalpQueryNumaRangeTableInformation
 *     InsertEventEntryInLookUpTable
 *     IoFreeIrp
 *     IommupDomainDetachPasidDevice
 *     IommupHvFlushDomainTbs
 *     IoPageReadEx
 *     IopFindDiskIoAttribution
 *     IopFreeIrp
 *     IopMcFindNextTableEntryForUnlock
 *     IopQueueWorkItemProlog
 *     IopReferenceIoAttributionFromProcess
 *     IopSetDiskIoAttributionFromProcess
 *     IoQueueWorkItem
 *     IoQueueWorkItemEx
 *     IoReferenceIoAttributionFromThread
 *     IoSetDiskIoAttributionFromThread
 *     MiAbsorbPossibleEngineChanges
 *     MiAgeAweRegions
 *     MiApplyDebuggerPatches
 *     MiChargeCommit
 *     MiCheckSlabPage
 *     MiComputeUnusedSegmentReduction
 *     MiDeleteAwePageTables
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiFindFreePageFileSpace
 *     MiFindLastSubsection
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
 *     MiNoPagesLastChance
 *     MiObtainParkedCoreMasks
 *     MiOffsetToProtos
 *     MiPageFileLargestBitmapsRun
 *     MiPurgeSlabEntries
 *     MiReferenceControlAreaFile
 *     MiReferenceControlAreaFileWithTag
 *     MiReferenceInPageFile
 *     MiReferencePfBackedSection
 *     MiReleasePartitionHugeIoSpace
 *     MiStartingOffsetNeedLock
 *     MiSystemFault
 *     MiTransientCombineAddress
 *     MiTransientPageListWriter
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 *     PfSnGetFileInformation
 *     PopFxLockDevice
 *     PopPepComponentSetLatency
 *     PopPepGetComponentVetoMasks
 *     PopPepGetDevicePlatformStateDependents
 *     PopPepGetDeviceVetoMasks
 *     PopPepGetMinimumDevicePowerState
 *     PopPepLockActivityLink
 *     PopPepPlatformStateRegistered
 *     PopPepProcessEvent
 *     PopPepRegisterComponentPerfStates
 *     PsGetEffectiveContainerId
 *     PsGetNextPartitionUnsafe
 *     PsGetWorkOnBehalfThread
 *     PspJobIoRateVolumeEntryReference
 *     RtlpCSparseBitmapPageCommit
 *     RtlpHpAcquireLockShared
 *     RtlpHpVaMgrCtxAlloc
 *     SepGetSingletonEntryFromIndexNumber
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepValidateAndCopyGlobalEntry
 *     ViIrpDatabaseAcquireLockShared
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 */

KIRQL __stdcall ExAcquireSpinLockShared(PEX_SPIN_LOCK SpinLock)
{
  unsigned __int8 CurrentIrql; // bl
  signed __int32 v4; // eax
  signed __int32 v5; // ett

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(SpinLock);
    v4 = *SpinLock & 0x7FFFFFFF;
    while ( 1 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(SpinLock, v4 + 1, v4);
      if ( v5 == v4 )
      {
        break;
      }
      if ( v4 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(SpinLock, CurrentIrql);
        return CurrentIrql;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(SpinLock, CurrentIrql);
  }
  return CurrentIrql;
}
