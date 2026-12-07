/*
 * XREFs of ExReleaseSpinLockExclusive
 * Callers:
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ?SmCompressCtxUpdatePriority@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@J@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     EtwpRegisterPartitionPages
 *     EtwpUnregisterPartitionPages
 *     ExCompareExchangeCallBack
 *     ExGetBigPoolInfo
 *     ExpAddTagForBigPages
 *     FlushLookUpTableBucket
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpNumaAddRangeProximity
 *     HalpUpdateCoolingPacket
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 *     IopMcAddMdlPagesToTable
 *     IopMcRemoveMdlPagesFromTable
 *     IoSetDiskIoAttributionOnProcess
 *     IoStartDiskIoAttributionForContext
 *     IoStopDiskIoAttributionForContext
 *     MiCheckControlArea
 *     PfSnGetFileInformation
 *     PfSnNameQueryWorker
 *     PfSnNameRemove
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxIdleDevice
 *     PoFxRegisterDripsWatchdogCallback
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PoFxStartDevicePowerManagement
 *     PopFxActivateDevice
 *     PopFxAllocatePowerIrp
 *     PopFxArmResidentTimer
 *     PopFxAssignDeviceToDevNode
 *     PopFxGetParentFxDevice
 *     PopFxHandleReportDevicePoweredOn
 *     PopFxIncrementDeviceSleepCount
 *     PopFxIsDevicePotentialDripsConstraint
 *     PopFxReleasePowerIrp
 *     PopPepArmIdleTimer
 *     PopPepComponentSetLatency
 *     PopPepDeviceStarted
 *     PopPepIdleTimeoutRoutine
 *     PopPepInitializeVetoMasks
 *     PopPepProcessEvent
 *     PopPepReleaseActivityLink
 *     PopPepUpdateDripsDeviceVetoMask
 *     PopPepWaitForDeviceRelease
 *     PsIoRateControlOverQuotaNotify
 *     PspAddPartitionToGlobalList
 *     PspIumFreePartitionPages
 *     PspJobIoRateVolumeEntryInsert
 *     PspJobIoRateVolumeEntryRemove
 *     PspJobIoRateVolumeEntryRemoveAll
 *     PspRemovePartitionFromGlobalList
 *     RtlpCSparseBitmapUnlock
 *     RtlpHpAcquireReleaseLockExclusive
 *     SepCleanupMarkedForDeletionEntries
 *     SepExpandSingletonArrays
 *     SepInitSingletonEntry
 *     SepSetSingletonEntry
 *     SmFpPreAllocate
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 *     SmRecordDecompressionFailureDumpPayload
 *     ViIrpDatabaseReleaseLockExclusive
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

void __stdcall ExReleaseSpinLockExclusive(PEX_SPIN_LOCK SpinLock, KIRQL OldIrql)
{
  unsigned __int64 v2; // rbx
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = OldIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    *SpinLock = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(SpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
  }
  __writecr8(v2);
}
