/*
 * XREFs of ExReleaseSpinLockShared
 * Callers:
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 *     ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ExpAddTagForBigPages
 *     ExpCheckForResource
 *     ExQuerySystemLockInformation
 *     ExRemovePoolTag
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpIommuFlushDmaDomain
 *     HalpQueryNumaRangeTableInformation
 *     InsertEventEntryInLookUpTable
 *     IommupDomainDetachPasidDevice
 *     IommupHvFlushDomainTbs
 *     IoPageReadEx
 *     IopQueueWorkItemProlog
 *     IoQueueWorkItem
 *     IoQueueWorkItemEx
 *     IoReferenceIoAttributionFromThread
 *     IoSetDiskIoAttributionFromThread
 *     MiNoPagesLastChance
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
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpReleaseLockShared
 *     RtlpHpVaMgrCtxAlloc
 *     SepGetSingletonEntryFromIndexNumber
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepValidateAndCopyGlobalEntry
 *     ViIrpDatabaseReleaseLockShared
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

void __stdcall ExReleaseSpinLockShared(PEX_SPIN_LOCK SpinLock, KIRQL OldIrql)
{
  unsigned __int64 v2; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OldIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(SpinLock, 0xBFFFFFFF);
    _InterlockedDecrement(SpinLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(SpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
  }
  __writecr8(v2);
}
