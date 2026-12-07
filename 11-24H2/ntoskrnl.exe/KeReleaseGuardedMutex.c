/*
 * XREFs of KeReleaseGuardedMutex
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcDeleteMbcb
 *     CcGetDirtyPagesHelper
 *     CcGetFlushedValidData
 *     CcGetLsnForFileObject
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcReleaseBcbLockAndVacbLock
 *     CcRepinBcb
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnmapInactiveViewsInternal
 *     CcUnpinFileDataEx
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     CcZeroEndOfLastPage
 *     CmpAddStringToMapping
 *     CmpAddToDelayedClose
 *     CmpDelayCloseWorker
 *     CmpDelayFreeCmRm
 *     CmpDelayFreeRMWorker
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpGetMappingHiveForString
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReferenceKeyControlBlock
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpRemoveFromDelayedClose
 *     CmpVERemoveHiveFromSIDMappingTable
 *     DbgkClearProcessDebugObject
 *     DbgkCopyProcessDebugPort
 *     DbgkOpenProcessDebugPort
 *     DbgkpCloseObject
 *     DbgkpMarkProcessPeb
 *     DbgkpQueueMessage
 *     DbgkpSetProcessDebugObject
 *     DifExReleaseFastMutexWrapper
 *     DifKeReleaseGuardedMutexWrapper
 *     EtwpReleaseProviderTraitsReference
 *     EtwpSetProviderTraitsCommon
 *     ExpGetNextProcessThread
 *     ExpUpdateDebugInfo
 *     ExSwapinWorkerThreads
 *     FsRtlAcquireEofLock
 *     FsRtlAcquireToCreateMappedSection
 *     FsRtlAddLargeMcbEntry
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlFindInTunnelCacheEx
 *     FsRtlGetNextLargeMcbEntry
 *     FsRtlInsertPerStreamContext
 *     FsRtlLookupLargeMcbEntry
 *     FsRtlLookupLastLargeMcbEntry
 *     FsRtlLookupLastLargeMcbEntryAndIndex
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlNumberOfRunsInLargeMcb
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpCancelWaitingIrp
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlpWaitOnIrp
 *     FsRtlReleaseEofLock
 *     FsRtlRemoveLargeMcbEntry
 *     FsRtlRemovePerStreamContext
 *     FsRtlResetLargeMcb
 *     FsRtlSplitLargeMcb
 *     FsRtlTeardownPerStreamContexts
 *     FsRtlTruncateLargeMcb
 *     HalAcpiGetTableDispatch
 *     HalMatchAcpiOemId
 *     HalpAcpiGetAllTables
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetTable
 *     HalpIrtAllocateDeviceAperture
 *     HalpIrtAllocateIndex
 *     HalpIrtExtendApertureRange
 *     HalpIrtExtendRemappingRange
 *     HalpIrtFreeIndex
 *     HalpIrtReleaseDeviceAperture
 *     IoGetDeviceProperty
 *     IopCleanupFileObjectIosbRange
 *     IopDestroyDeviceNode
 *     IopInvalidateBusRelationsWorker
 *     IopLegacyResourceAllocation
 *     IopReleaseResources
 *     IopSetFileObjectIosbRange
 *     IoRegisterPlugPlayNotification
 *     KeAllocateKernelHiberSwapShadowStacks
 *     KeConfigureDynamicMemory
 *     KeRegisterProcessorChangeCallback
 *     KeSynchronizeWithDynamicProcessors
 *     KiOpPatchCode
 *     NtDebugContinue
 *     NtQueryInformationProcess
 *     NtSetInformationDebugObject
 *     NtWaitForDebugEvent
 *     PfGetCompletedTrace
 *     PfSnEndTrace
 *     PfSnGetCompletedTrace
 *     PfSnTracingStateExWorkerRoutine
 *     PfTCleanup
 *     PfTInitialize
 *     PfTStart
 *     PfTTraceListAdd
 *     PiControlGetSetDeviceStatus
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerHandleObjectEvent
 *     PiDqObjectManagerMakeInconsistent
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqObjectManagerUnregisterQuery
 *     PiGetRelatedDevice
 *     PipKsrNotifyDrivers
 *     PiQueryResourceRequirements
 *     PiRegisterKernelSoftRestartNotification
 *     PiUEventBroadcastEventWorker
 *     PiUEventDereferenceEventEntry
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventHandleGetEvent
 *     PiUEventHandleRegistration
 *     PiUEventHandleUnregisterClient
 *     PiUEventHandleVetoEvent
 *     PiUEventNotifyClient
 *     PiUEventNotifyClientPendingEvent
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyDeviceInterfaceChange
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventNotifyUserMode
 *     PiUEventProcessEventWorker
 *     PiUEventQueueBroadcastEventEntry
 *     PiUEventReferenceEventEntry
 *     PiUpdateDeviceResourceLists
 *     PnpBuildCmResourceLists
 *     PnpBusTypeGuidGet
 *     PnpBusTypeGuidGetIndex
 *     PnpCleanupDeviceRegistryValues
 *     PnpDeferNotification
 *     PnpDeviceEventWorker
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDisableUserModeNotifications
 *     PnpFreeDeviceInstancePath
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpInsertEventInQueue
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpOrphanNotification
 *     PnpProcessAssignResources
 *     PnpProcessCompletedEject
 *     PnpProcessDeferredRegistrations
 *     PnpProfileUpdateHardwareProfile
 *     PnpReleasePowerRelationsQueueLock
 *     PnpRemoveEventFromQueue
 *     PnpRestartDeviceNode
 *     PnpUnregisterPlugPlayNotification
 *     PoDisableSleepStates
 *     PopCallPowerSettingCallback
 *     PopCreateDynamicIrpWorker
 *     PopDispatchNotificationsToList
 *     PopDispatchPowerSettingCallbacks
 *     PopFlushVolumes
 *     PopFlushVolumeWorker
 *     PopFreeSessionState
 *     PopGetPowerSettingValue
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopGracefulShutdown
 *     PopInitilizeAcDcSettings
 *     PopIrpWorker
 *     PopIrpWorkerControl
 *     PopLogDisabledSleepReason
 *     PopQueryPowerSettingUlong
 *     PopRequestShutdownWait
 *     PopRundownPowerSettings
 *     PopRunMaximumIrpWorkers
 *     PopRunNormalIrpWorkers
 *     PopSetPowerSettingValue
 *     PoQueueShutdownWorkItem
 *     PoReenableSleepStates
 *     PoRegisterPowerSettingCallback
 *     PoRunDownDeviceObject
 *     PoUnregisterPowerSettingCallback
 *     PoVolumeDevice
 *     PpDevNodeRemoveFromTree
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpProfileQueryHardwareProfileChange
 *     RawCheckForDeleteVolume
 *     RawCleanup
 *     RawClose
 *     RawCompletionRoutine
 *     RawCreate
 *     RawDispatch
 *     RawInitiateDeleteVolume
 *     RawMountVolume
 *     RawReadWriteDeviceControl
 *     RawScanDeletedList
 *     RawUserFsCtrl
 *     RawVerifyVolume
 *     RtlpTraceDatabaseReleaseLock
 *     WheaCrashDumpInitializationComplete
 *     WheapCreateLiveDumpFromPreviousSession
 *     WheapReportDeferredLiveDumps
 *     WheapSaveRecordForLiveDump
 * Callees:
 *     KeAbPreWakeupThread
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 */

void __stdcall KeReleaseGuardedMutex(PKGUARDED_MUTEX Mutex)
{
  unsigned __int64 OldIrql_low; // rbp
  signed __int32 v3; // eax
  int v4; // ecx
  int v5; // edx
  signed __int32 v6; // ett
  char Priority; // r13
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // r15
  _FAST_MUTEX *Flink; // rsi
  _FAST_MUTEX *v11; // rdx
  __int64 v12; // rax
  _FAST_MUTEX **v13; // rcx
  struct _KTHREAD *CurrentThread; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v18; // r11
  __int64 v19; // rdx
  char v20; // cl
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  struct _KPRCB *v22; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v24; // eax
  __int64 v25; // rdx
  unsigned __int32 v26; // ett
  __int64 v27; // [rsp+78h] [rbp+10h] BYREF

  OldIrql_low = LOBYTE(Mutex->OldIrql);
  Mutex->Owner = 0LL;
  v3 = _InterlockedCompareExchange(&Mutex->Count, 1, 0);
  if ( !v3 )
  {
    goto LABEL_17;
  }
  v27 = 0LL;
  do
  {
    v4 = -1;
    v5 = v3 & 2;
    if ( (v3 & 2) != 0 )
    {
      v4 = 1;
    }
    v6 = v3;
    v3 = _InterlockedCompareExchange(&Mutex->Count, v3 + v4, v3);
  }
  while ( v6 != v3 );
  if ( v5 )
  {
    goto LABEL_17;
  }
  Priority = KeGetCurrentThread()->Priority;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(&Mutex->Event.Header.Lock);
  Mutex->Event.Header.SignalState = 1;
  Flink = (_FAST_MUTEX *)Mutex->Event.Header.WaitListHead.Flink;
  while ( Flink != (_FAST_MUTEX *)&Mutex->Event.Header.WaitListHead )
  {
    v11 = *(_FAST_MUTEX **)&Flink->Count;
    v12 = (__int64)Flink;
    Flink = v11;
    v13 = *(_FAST_MUTEX ***)(v12 + 8);
    if ( v11->Owner != (void *)v12 || *v13 != (_FAST_MUTEX *)v12 )
    {
      __fastfail(3u);
    }
    *v13 = v11;
    v11->Owner = v13;
    v20 = *(_BYTE *)(v12 + 16);
    switch ( v20 )
    {
      case 1:
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v12, *(unsigned __int16 *)(v12 + 18), &v27) )
        {
          goto LABEL_14;
        }
        break;
      case 2:
        *(_BYTE *)(v12 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v12 + 24), (__int64 *)v12);
LABEL_14:
        if ( Mutex->Event.Header.SignalState-- == 1 )
        {
          goto LABEL_15;
        }
        break;
      case 4:
        *(_BYTE *)(v12 + 17) = 5;
        Mutex->Event.Header.SignalState = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v12 + 24), &Mutex->Event, (PVOID)v12);
        break;
      default:
        KiTryUnwaitThread((__int64)CurrentPrcb, v12, 256LL, 0LL);
        break;
    }
  }
LABEL_15:
  _InterlockedAnd(&Mutex->Event.Header.Lock, 0xFFFFFF7F);
  if ( Priority )
  {
    Next = CurrentPrcb->DeferredReadyListHead.Next;
    if ( Next )
    {
      KeAbPreWakeupThread((__int64)&Next[-27], (__int64)Mutex);
    }
  }
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
LABEL_17:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)OldIrql_low);
  }
  __writecr8(OldIrql_low);
  CurrentThread = KeGetCurrentThread();
  _disable();
  KernelAbEntries = CurrentThread->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v18 = (char *)KernelAbEntries + 88 * i;
    v19 = *((_QWORD *)v18 + 2);
    if ( (v19 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)Mutex & 0x7FFFFFFFFFFFFFFCLL) && v18[26] && (v19 & 1) == 0 )
    {
      v18[26] = 0;
      KiAbEntryFreeAndEnableInterrupts(v18 + 16, CurrentThread, Mutex, 1LL, 0LL);
      return;
    }
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, (ULONG_PTR)Mutex, 0LL, 0LL);
  }
  v22 = KeGetCurrentPrcb();
  SchedulerAssist = (unsigned __int32 *)v22->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v24 = *SchedulerAssist;
    do
    {
      v25 = v24;
      LODWORD(v25) = v24 & 0xFFDFFFFF;
      v26 = v24;
      v24 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v24 & 0xFFDFFFFF, v24);
    }
    while ( v26 != v24 );
    if ( (v24 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(v22, v25, SchedulerAssist);
    }
  }
  _enable();
}
