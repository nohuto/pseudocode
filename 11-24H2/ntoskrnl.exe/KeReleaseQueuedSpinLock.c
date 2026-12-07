/*
 * XREFs of KeReleaseQueuedSpinLock
 * Callers:
 *     CcAllocateInitializeVacbArray
 *     CcDereferenceVacbArray
 *     CcExtendVacbArray
 *     CcGetRandomVacbArrayWithReference
 *     CcGetVacbMiss
 *     CcGetVirtualAddress
 *     CcInitializePartitionVacbs
 *     CcUninitializePartitionVacbs
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 *     DifKeReleaseQueuedSpinLockWrapper
 *     FsRtlCancelNotify
 *     FsRtlDisallowLegacyFilterOnDevice
 *     FsRtlNotifySetCancelRoutine
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpCancelWaitingIrp
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlpWaitOnIrp
 *     FsRtlUninitializeFileLock
 *     FsRtlUninitializeOplock
 *     IoAdjustStackSizeForRedirection
 *     IoAllocateDriverObjectExtension
 *     IoBoostThreadIoPriority
 *     IoCancelIrp
 *     IoDeleteDevice
 *     IoDetachDevice
 *     IoEnumerateDeviceObjectList
 *     IoGetDiskDeviceObject
 *     IoGetDriverObjectExtension
 *     IoGetLowerDeviceObjectWithTag
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCheckStackForTransactionSupport
 *     IopCheckUnloadDriver
 *     IopCheckVpbMounted
 *     IopCompleteUnloadOrDelete
 *     IopCopyCompleteReadIrp
 *     IopCsqCancelRoutine
 *     IopDisassociateThreadIrp
 *     IopfCompleteRequest
 *     IopGetDevicePDO
 *     IopGetDriverPathInformation
 *     IopGetFsRegistrationInProgress
 *     IopGetMountFlag
 *     IopInsertRemoveDevice
 *     IopInterlockedInsertHeadList
 *     IopInterlockedInsertTailList
 *     IopInterlockedRemoveHeadList
 *     IopMountInitializeVpb
 *     IopQueryVpbFlagsSafe
 *     IopReferenceVerifyVpb
 *     IopResurrectDriver
 *     IopSetFsRegistrationInProgress
 *     IopSetLegacyResourcesFlag
 *     IopStartNextPacket
 *     IopStartNextPacketByKey
 *     IopVerifyDeviceObjectOnStack
 *     IoReleaseVpbSpinLock
 *     IoStartPacket
 *     IoUnregisterShutdownNotification
 *     IovpCallDriver1
 *     IovpExamineIrpStackForwarding
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilGetUpperDeviceObjectWithTag
 *     IovUtilIsVerifiedDeviceStack
 *     IovUtilRelateDeviceObjects
 *     PiDqIrpCancel
 *     PiSwIrpCancelStartCreate
 *     PnpFindMountableDevice
 *     PnpGetRelatedTargetDevice
 *     PnpHandleEnumerateHandlesAgainstPdoStack
 *     PnpIsChainDereferenced
 *     PnpLockMountableDevice
 *     PnpMarkDeviceForRemove
 *     PnpRemoveLockedDeviceNode
 *     PnpUnlockMountableDevice
 *     PopQueueQuerySetIrp
 *     PpMarkDeviceStackExtensionFlag
 *     RawCheckForDeleteVolume
 *     RawInitiateDeleteVolume
 *     RawVerifyVolume
 *     WmipNotificationIrpCancel
 * Callees:
 *     KeDisableInterrupts
 *     KiHaltOnAddressWakeEntireList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 */

void __stdcall KeReleaseQueuedSpinLock(KSPIN_LOCK_QUEUE_NUMBER Number, KIRQL OldIrql)
{
  volatile signed __int64 **v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // di
  __int64 v9; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  unsigned __int32 v14; // ett
  signed __int32 v15[10]; // [rsp+0h] [rbp-28h] BYREF
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v2 = (volatile signed __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 16 * Number);
  v3 = OldIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v2);
    v4 = (__int64)*v2;
    if ( !*v2 )
    {
      if ( v2 == (volatile signed __int64 **)_InterlockedCompareExchange64(v2[1], 0LL, (signed __int64)v2) )
      {
        goto LABEL_7;
      }
      v4 = KxWaitForLockChainValid((__int64 *)v2);
    }
    *v2 = 0LL;
    v5 = (__int64)v2[1];
    if ( (((unsigned __int8)v5 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v4 + 8), v5)) & 4) != 0 )
    {
      _InterlockedOr(v15, 0);
      v8 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v9, _InterlockedExchange64((volatile __int64 *)(v7 + 8 * v6), 0LL));
      if ( v8 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v12 = *SchedulerAssist;
          do
          {
            v13 = v12;
            LODWORD(v13) = v12 & 0xFFDFFFFF;
            v14 = v12;
            v12 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v12 & 0xFFDFFFFF, v12);
          }
          while ( v14 != v12 );
          if ( (v12 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb, v13, SchedulerAssist);
          }
        }
        _enable();
      }
    }
  }
  else
  {
    KiReleaseQueuedSpinLockInstrumented(v2, retaddr);
  }
LABEL_7:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v3);
  }
  __writecr8(v3);
}
