/*
 * XREFs of ExAcquireResourceExclusiveLite
 * Callers:
 *     _CmGetDeviceSoftwareKeyPath
 *     _PnpCtxCloseMachine
 *     AdtpBuildAccessesString
 *     CcAcquireByteRangeForWrite
 *     CcPinFileData
 *     CcUnpinRepinnedBcb
 *     CmpLockRegistryExclusive
 *     DifExAcquireResourceExclusiveLiteWrapper
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     DrvDbReleaseDatabaseNodeBaseKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     ExEnterCriticalRegionAndAcquireResourceExclusive
 *     ExEnterPriorityRegionAndAcquireResourceExclusive
 *     ExpRegisterFirmwareTableInformationHandler
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlCopyWrite
 *     FsRtlDedupChangeUninit
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpHeatUnregisterVolume
 *     FsRtlPrepareMdlWriteDev
 *     IoCaptureLiveDump
 *     IoConfigureCrashDump
 *     IoEnumerateRegisteredFiltersList
 *     IoGetDeviceInterfaceAlias
 *     IoInitializeCrashDump
 *     IoOpenDeviceInterfaceRegistryKey
 *     IopBootLog
 *     IopBootLogToFile
 *     IopCopyBootLogRegistryToFile
 *     IopDoDeferredSetInterfaceState
 *     IopGetDeviceInterfaces
 *     IopGetRootDevices
 *     IopGetSetSecurityObject
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBootLogging
 *     IopLoadDriver
 *     IopRegisterDeviceInterface
 *     IopSetDeviceSecurityDescriptor
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoRegisterPlugPlayNotification
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoSetDeferredLiveDumpFileHandle
 *     IoSetDeviceInterfaceState
 *     IoShutdownSystem
 *     IoUnregisterFileSystem
 *     IoUnregisterFsRegistrationChange
 *     IoUpdateDumpPhysicalRanges
 *     LockRMLog
 *     MiAcquireLoadLock
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtCreateLowBoxToken
 *     NtCreateTimer
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 *     NtSetInformationJobObject
 *     NtSetInformationToken
 *     PfResourceExclusiveAcquire
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMGenerateDeviceInstance
 *     PiCMUnregisterDeviceInterface
 *     PiDcHandleCustomDeviceEvent
 *     PiDmaGuardQueueFlush
 *     PiDmaGuardQueueInsertEntry
 *     PiDmaGuardQueueRemoveEntry
 *     PiDmObjectManagerAcquireExclusiveLock
 *     PiDqObjectManagerServiceActionQueue
 *     PiDrvDbLoadNode
 *     PiDrvDbNodeActionCallback
 *     PiDrvDbUnloadNodeWaitWorkerCallback
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PiGetDeviceRegistryProperty
 *     PiInitializeDevice
 *     PipKsrNotifyDrivers
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlOperationListAcquireExclusiveLock
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessDevNodeTree
 *     PipResetMatchingFilteredDevices
 *     PiProcessNewDeviceNode
 *     PiSwLock
 *     PnpAcquireDependencyRelationsLock
 *     PnpChainDereferenceComplete
 *     PnpDelayedRemoveWorker
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingSurpriseRemoval
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUnregisterPlugPlayNotification
 *     PopAcquireAdaptiveLock
 *     PopAcquirePolicyLock
 *     PopAdaptiveGetBootIsSystemInitiated
 *     PopAdaptiveGetBootIsUnattended
 *     PopAdaptiveGetBootTargetSystemState
 *     PopAdaptiveGetSessionState
 *     PopAdaptiveGetSystemInitiatedRebootTargetState
 *     PopIsLockConsoleTimeoutActive
 *     PopSetDisplayStatus
 *     PopUserPresenceHostStateChange
 *     PpCheckInDriverDatabase
 *     PpDevCfgProcessDevices
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpReleaseBootDDB
 *     PspAllocateAndQueryNotificationChannel
 *     PspApplyWorkingSetLimitsToProcess
 *     PspCallJobHierarchyCallbacks
 *     PspEnforceLimitsJobPostCallback
 *     PspFreezeJobTree
 *     PspGetMemoryPartitionFromJobList
 *     PspLockJobChain
 *     PspLockJobConditionally
 *     PspLockJobExclusive
 *     PspLockJobsAndProcessExclusive
 *     PspLockRootJobExclusive
 *     PspSendProcessNotificationToJobChain
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobIoRateControl
 *     PspSetJobMemoryPartition
 *     PspSetPagePriorityLimitJobTree
 *     PspSetQuotaLimits
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 *     RtlpSetupExtendedBlock
 *     RtlZeroHeap
 *     SeExchangePrimaryToken
 *     SeFinalizeTokenAgentId
 *     SeMarkLogonSessionForTerminationNotificationEx
 *     SepAddTokenLogonSession
 *     SepBlockAccessForLogonSession
 *     SepCreateAppContainerToken
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepDeReferenceLogonSession
 *     SepDesktopAppxSubProcessToken
 *     SepGetMandatoryAccessControlList
 *     SepInternalSetSecurityAttributesToken
 *     SepMakeLogonSessionsSiblings
 *     SepQueueWorkItem
 *     SepReferenceLogonSessionSilo
 *     SepRemoveTokenLogonSession
 *     SepRmCallLsa
 *     SepRmCommandServerThread
 *     SepRmGlobalSaclSetWrkr
 *     SepSetServerSiloToken
 *     SepUpdateLogonSessionTrack
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSecurityAttributesTokenEx
 *     SeSetSessionIdToken
 *     SeSetTokenTamperProtection
 *     SeSetVirtualizationToken
 *     SeTokenSetNoChildProcessRestricted
 *     SeTokenSetRedirectionTrustPolicy
 *     TtmiResetInactivityTimer
 *     TtmpAcquireQueueLock
 *     TtmpAcquireSessionLock
 *     TtmpWnfInactivityTimeoutCallback
 *     WmiAcquireSmbiosLockExclusive
 * Callees:
 *     EtwpGetTrackingLockSlotForThread
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpApplyPriorityBoost
 *     ExpWaitForResource
 *     IoBoostThreadIoPriority
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KeReleaseInStackQueuedSpinLock
 *     KeWakeAddressAll
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfReferenceObjectWithTag
 *     PsBoostThreadIoEx
 *     PsBoostThreadOutstandingIoQoS
 */

BOOLEAN __stdcall ExAcquireResourceExclusiveLite(PERESOURCE Resource, BOOLEAN Wait)
{
  USHORT Flag; // cx
  unsigned __int8 v5; // r8
  __int64 v6; // r15
  KSPIN_LOCK *p_SpinLock; // rdi
  struct _KTHREAD *CurrentThread; // r13
  int v9; // r14d
  unsigned __int8 CurrentIrql; // si
  _QWORD *v11; // rdx
  BOOLEAN v12; // r12
  ULONG v13; // eax
  __int64 Next; // rax
  unsigned __int8 Lock; // cl
  bool v16; // di
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  struct _KPRCB *v20; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int64 OldIrql; // rdi
  struct _KPRCB *CurrentPrcb; // r14
  unsigned __int64 v24; // rdi
  unsigned __int8 GroupIndex; // al
  __int16 Group; // r13
  _QWORD *TrackingLockSlotForThread; // rax
  int v28; // ecx
  unsigned __int32 v30; // eax
  __int64 v31; // rdx
  unsigned __int32 v32; // ett
  _QWORD *ExclusiveWaiters; // rax
  PVOID *v34; // rcx
  ULONG v35; // edi
  ULONG v36; // edi
  struct _KPRCB *v37; // rsi
  ULONG ContentionCount; // r14d
  __int16 v39; // ax
  _QWORD *v40; // rax
  __int64 v41; // rax
  unsigned __int8 v42; // dl
  unsigned __int64 v43; // rsi
  struct _KPRCB *v44; // rsi
  unsigned __int64 v45; // r12
  __int16 v46; // cx
  _QWORD *v47; // rax
  int v48; // ecx
  struct _KTHREAD *v49; // r8
  int v50; // edx
  int v51; // ecx
  unsigned __int64 v52; // rax
  int v53; // eax
  int v54; // r9d
  int v55; // edx
  USHORT v56; // ax
  int v57; // edx
  int v58; // ecx
  unsigned __int64 v59; // rax
  int v60; // eax
  int v61; // r12d
  _KLOCK_ENTRY *v62; // rax
  _QWORD *v63; // rdx
  ERESOURCE_THREAD OwnerThread; // rax
  OWNER_ENTRY *p_OwnerEntry; // rdi
  POWNER_ENTRY OwnerTable; // rdi
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  POWNER_ENTRY v69; // r9
  struct _KPRCB *v70; // r14
  unsigned __int64 v71; // rdi
  __int16 v72; // r13
  unsigned __int8 v73; // r12
  _QWORD *v74; // rax
  OWNER_ENTRY *v75; // r8
  _KLOCK_ENTRY *v76; // rax
  __int64 v77; // rdi
  char v78; // r12
  char v79; // al
  int v80; // r14d
  unsigned __int8 v81; // al
  unsigned __int8 v82; // dl
  struct _KTHREAD *v83; // r8
  _KLOCK_ENTRY *v84; // rdx
  __int64 v85; // rax
  ULONG *p_ActiveEntries; // r13
  unsigned __int8 StaticByte; // al
  ULONG **v88; // rax
  __int64 v89; // rcx
  struct _KPRCB *v90; // rcx
  unsigned __int32 *v91; // r8
  unsigned __int32 v92; // eax
  __int64 v93; // rdx
  unsigned __int32 v94; // ett
  unsigned __int8 v95; // dl
  struct _KTHREAD *v96; // r9
  signed __int32 v97[6]; // [rsp+8h] [rbp-A9h] BYREF
  PVOID SystemArgument1; // [rsp+38h] [rbp-79h]
  unsigned __int8 v99; // [rsp+40h] [rbp-71h]
  _KLOCK_ENTRY *v100; // [rsp+48h] [rbp-69h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-61h] BYREF
  PVOID v102; // [rsp+68h] [rbp-49h] BYREF
  PVOID *v103; // [rsp+70h] [rbp-41h]
  struct _KTHREAD *v104; // [rsp+78h] [rbp-39h]
  __int64 v105; // [rsp+80h] [rbp-31h]
  _QWORD v106[3]; // [rsp+88h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v107; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v108; // [rsp+B8h] [rbp+7h]
  __int128 v109; // [rsp+C8h] [rbp+17h]
  __int128 v110; // [rsp+D8h] [rbp+27h]
  __int64 retaddr; // [rsp+110h] [rbp+5Fh]

  Flag = Resource->Flag;
  v5 = (Wait == 0) + 1;
  v6 = 0LL;
  if ( (Flag & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 1) == 0 )
  {
    v103 = 0LL;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    p_SpinLock = &Resource->SpinLock;
    BYTE3(v105) = 0;
    CurrentThread = KeGetCurrentThread();
    v9 = DWORD1(PerfGlobalGroupMask) & 0x20000;
    __incgsdword(0x9078u);
    LockHandle.LockQueue.Lock = &Resource->SpinLock;
    LockHandle.LockQueue.Next = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LockHandle.OldIrql = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&LockHandle);
      if ( v11 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v11);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)p_SpinLock);
    }
    if ( !Resource->ActiveEntries )
    {
      Resource->OwnerEntry.OwnerThread = (ERESOURCE_THREAD)CurrentThread;
      Resource->ActiveCount = 1;
      Resource->Flag |= 0x80u;
      v12 = 1;
      v13 = Resource->OwnerEntry.TableSize & 7;
      Resource->ActiveEntries = 1;
      Resource->OwnerEntry.TableSize = v13 | 8;
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
      {
        KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
        goto LABEL_19;
      }
      _m_prefetchw(&LockHandle);
      Next = (__int64)LockHandle.LockQueue.Next;
      if ( !LockHandle.LockQueue.Next )
      {
        if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                      (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                      0LL,
                                      (signed __int64)&LockHandle) == &LockHandle )
        {
LABEL_19:
          OldIrql = LockHandle.OldIrql;
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
          }
          __writecr8(OldIrql);
          __incgsdword(0x907Cu);
          __incgsdword(0x9064u);
          if ( v9 )
          {
            LODWORD(v100) = Resource->ContentionCount;
            LODWORD(SystemArgument1) = 0;
            CurrentPrcb = KeGetCurrentPrcb();
            v24 = __rdtsc();
            GroupIndex = CurrentPrcb->GroupIndex;
            Group = CurrentPrcb->Group;
            ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
            LOWORD(SystemArgument1) = Group;
            v99 = GroupIndex;
            BYTE2(SystemArgument1) = GroupIndex;
            TrackingLockSlotForThread = EtwpGetTrackingLockSlotForThread((__int64)Resource, 0x10000);
            if ( TrackingLockSlotForThread )
            {
              ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
              v28 = *((_DWORD *)TrackingLockSlotForThread + 8);
              TrackingLockSlotForThread[1] = v24;
              if ( v28 == 4 )
              {
                if ( *((_WORD *)TrackingLockSlotForThread + 12) == Group
                  && *((_BYTE *)TrackingLockSlotForThread + 26) == v99 )
                {
                  *TrackingLockSlotForThread = v24 - *TrackingLockSlotForThread;
                }
                else
                {
                  *TrackingLockSlotForThread = 1LL;
                }
              }
              else
              {
                *TrackingLockSlotForThread = 0LL;
              }
              *((_DWORD *)TrackingLockSlotForThread + 6) = (_DWORD)SystemArgument1;
              *((_DWORD *)TrackingLockSlotForThread + 11) = (_DWORD)v100;
              *((_DWORD *)TrackingLockSlotForThread + 8) = 1;
              *((_DWORD *)TrackingLockSlotForThread + 9) = 1;
            }
          }
          return v12;
        }
        Next = KxWaitForLockChainValid((__int64 *)&LockHandle);
      }
      LockHandle.LockQueue.Next = 0LL;
      Lock = (unsigned __int8)LockHandle.LockQueue.Lock;
      if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(
                                       (volatile __int64 *)(Next + 8),
                                       (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
      {
        _InterlockedOr(v97, 0);
        v16 = KeDisableInterrupts();
        KiHaltOnAddressWakeEntireList(v19, _InterlockedExchange64((volatile __int64 *)(v18 + 8 * v17), 0LL));
        if ( v16 )
        {
          v20 = KeGetCurrentPrcb();
          SchedulerAssist = (unsigned __int32 *)v20->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v30 = *SchedulerAssist;
            do
            {
              v31 = v30;
              LODWORD(v31) = v30 & 0xFFDFFFFF;
              v32 = v30;
              v30 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v30 & 0xFFDFFFFF, v30);
            }
            while ( v32 != v30 );
            if ( (v30 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v20, v31, SchedulerAssist);
            }
          }
          _enable();
        }
      }
      goto LABEL_19;
    }
    if ( (Resource->ReservedLowFlags & 0x80u) != 0
      && (struct _KTHREAD *)Resource->OwnerEntry.OwnerThread == CurrentThread )
    {
      v35 = (Resource->OwnerEntry.TableSize + 8) ^ ((unsigned __int8)(Resource->OwnerEntry.TableSize + 8) ^ (unsigned __int8)*(_DWORD *)&Resource->OwnerEntry.0) & 7;
      Resource->OwnerEntry.TableSize = v35;
      v36 = v35 >> 3;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9080u);
      __incgsdword(0x9064u);
      if ( v9 )
      {
        v37 = KeGetCurrentPrcb();
        ContentionCount = Resource->ContentionCount;
        BYTE3(SystemArgument1) = 0;
        v39 = v37->Group;
        ++v37->SynchCounters.ExEtwSynchTrackingNotificationsCount;
        LOWORD(SystemArgument1) = v39;
        BYTE2(SystemArgument1) = v37->GroupIndex;
        v40 = EtwpGetTrackingLockSlotForThread((__int64)Resource, 0x10000);
        if ( v40 )
        {
          ++v37->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
          if ( *((_DWORD *)v40 + 8) )
          {
            if ( *((_DWORD *)v40 + 9) < v36 )
            {
              *((_DWORD *)v40 + 9) = v36;
            }
          }
          else
          {
            *v40 = 1LL;
            v40[1] = 2LL;
            *((_DWORD *)v40 + 6) = (_DWORD)SystemArgument1;
            *((_DWORD *)v40 + 9) = v36;
            *((_DWORD *)v40 + 11) = ContentionCount;
          }
          *((_DWORD *)v40 + 8) = 1;
        }
      }
      return 1;
    }
    if ( !Wait )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9088u);
      return 0;
    }
    ++Resource->NumberOfExclusiveWaiters;
    v106[1] = v106;
    v106[0] = v106;
    ExclusiveWaiters = Resource->ExclusiveWaiters;
    v102 = 0LL;
    v103 = 0LL;
    v105 = 393217LL;
    v104 = CurrentThread;
    v106[2] = 0LL;
    if ( ExclusiveWaiters )
    {
      v34 = (PVOID *)ExclusiveWaiters[1];
      if ( *v34 != ExclusiveWaiters )
      {
        goto LABEL_43;
      }
      v103 = (PVOID *)ExclusiveWaiters[1];
      v102 = ExclusiveWaiters;
      *v34 = &v102;
      ExclusiveWaiters[1] = &v102;
    }
    else
    {
      v103 = &v102;
      v102 = &v102;
      Resource->ExclusiveWaiters = &v102;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
      goto LABEL_59;
    }
    _m_prefetchw(&LockHandle);
    v41 = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
LABEL_59:
        v43 = LockHandle.OldIrql;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
        }
        __writecr8(v43);
        __incgsdword(0x9084u);
        if ( v9 )
        {
          v108 = 0LL;
          v109 = 0LL;
          v110 = 0LL;
          v44 = KeGetCurrentPrcb();
          BYTE3(SystemArgument1) = 0;
          v45 = __rdtsc();
          v46 = v44->Group;
          ++v44->SynchCounters.ExEtwSynchTrackingNotificationsCount;
          LOWORD(SystemArgument1) = v46;
          BYTE2(SystemArgument1) = v44->GroupIndex;
          v47 = EtwpGetTrackingLockSlotForThread((__int64)Resource, 0x10000);
          if ( v47 )
          {
            ++v44->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            v48 = (int)SystemArgument1;
            *((_DWORD *)v47 + 8) = 4;
            *v47 = v45;
            *((_DWORD *)v47 + 6) = v48;
          }
        }
        v49 = KeGetCurrentThread();
        v50 = 0;
        v51 = (*((_DWORD *)&v49[1].SwapListEntry + 2) >> 9) & 7;
        v52 = v49->Process[1].Padding[3];
        if ( v52 )
        {
          v53 = *(_DWORD *)(v52 + 1084);
          if ( v51 >= v53 )
          {
            v51 = v53;
          }
        }
        if ( (v51 < 2 && v49 == KeGetCurrentThread() && LODWORD(v49[1].Timer.TimerListEntry.Flink) || v51 > 1)
          && (Resource->ReservedLowFlags & 4) == 0 )
        {
          v50 = 4;
        }
        v54 = v50 | 2;
        if ( (Resource->ReservedLowFlags & 2) != 0 )
        {
          v54 = v50;
        }
        v55 = v54 | 0xFF00;
        if ( v49->Priority <= (int)Resource->WaiterPriority )
        {
          v55 = v54;
        }
        if ( v55 )
        {
          ExpApplyPriorityBoost((__int64)Resource, v55, (__int64)v49);
        }
        ExpWaitForResource(Resource, (__int64)&v102, 66084);
        v56 = Resource->Flag;
        memset(&v107, 0, sizeof(v107));
        if ( (v56 & 8) == 0 )
        {
          v57 = 0;
          if ( (v56 & 4) != 0 )
          {
            v58 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
            v59 = CurrentThread->Process[1].Padding[3];
            if ( v59 )
            {
              v60 = *(_DWORD *)(v59 + 1084);
              if ( v58 >= v60 )
              {
                v58 = v60;
              }
            }
            if ( v58 < 2 )
            {
              v57 = 4;
            }
          }
          v61 = v57 | 2;
          if ( (Resource->ReservedLowFlags & 2) == 0 )
          {
            v61 = v57;
          }
          if ( v61 )
          {
            v107.LockQueue.Lock = &Resource->SpinLock;
            v107.LockQueue.Next = 0LL;
            v62 = (_KLOCK_ENTRY *)KeGetCurrentIrql();
            v100 = v62;
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags((unsigned __int8)v62, 2);
              LOBYTE(v62) = (_BYTE)v100;
            }
            v107.OldIrql = (unsigned __int8)v62;
            if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
            {
              v63 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&v107);
              if ( v63 )
              {
                KxWaitForLockOwnerShip((__int64)&v107, v63);
              }
            }
            else
            {
              KiAcquireQueuedSpinLockInstrumented((__int64)&v107, (volatile __int64 *)&Resource->SpinLock);
            }
            OwnerThread = Resource->OwnerEntry.OwnerThread;
            p_OwnerEntry = &Resource->OwnerEntry;
            if ( (struct _KTHREAD *)OwnerThread != CurrentThread )
            {
              OwnerTable = Resource->OwnerTable;
              v67 = OwnerThread != 0;
              v68 = Resource->ActiveEntries + (unsigned __int64)Resource->NumberOfSharedWaiters;
              v69 = OwnerTable;
              if ( OwnerTable && (v75 = &OwnerTable[OwnerTable->TableSize], p_OwnerEntry = OwnerTable + 1, v67 < v68) )
              {
                while ( (struct _KTHREAD *)p_OwnerEntry->OwnerThread != CurrentThread )
                {
                  if ( !p_OwnerEntry->OwnerThread || (++v67, v67 != v68) )
                  {
                    if ( ++p_OwnerEntry != v75 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_94;
                }
                KeGetCurrentThread()->ResourceIndex = p_OwnerEntry - v69;
              }
              else
              {
LABEL_94:
                p_OwnerEntry = 0LL;
              }
            }
            if ( (v61 & 4) != 0 )
            {
              if ( (p_OwnerEntry->TableSize & 1) != 0 )
              {
                v61 &= ~4u;
              }
              else
              {
                PsBoostThreadIoEx(CurrentThread, 0LL, 0LL, 0LL);
                p_OwnerEntry->TableSize |= 1u;
              }
            }
            if ( (v61 & 2) != 0 )
            {
              if ( (p_OwnerEntry->TableSize & 4) != 0 )
              {
                v61 &= ~2u;
              }
              else
              {
                if ( _InterlockedIncrement((volatile signed __int32 *)&CurrentThread[1].Timer.TimerListEntry.Flink + 1) == 1
                  && CurrentThread->AbWaitEntryCount )
                {
                  v76 = (_KLOCK_ENTRY *)KeGetCurrentIrql();
                  v100 = v76;
                  __writecr8(2uLL);
                  if ( KiIrqlFlags )
                  {
                    KiRaiseIrqlProcessIrqlFlags((unsigned __int8)v76, 2);
                  }
                  SystemArgument1 = KeGetCurrentPrcb();
                  if ( (unsigned int)KiAbThreadInsertList(
                                       (__int64)CurrentThread,
                                       (_QWORD *)SystemArgument1 + 4655,
                                       &CurrentThread->PropagateBoostsEntry.Next) )
                  {
                    KiAbQueueAutoBoostDpc((_KDPC *)SystemArgument1);
                  }
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v100);
                  }
                  __writecr8((unsigned __int8)v100);
                }
                p_OwnerEntry->TableSize |= 4u;
              }
            }
            KeReleaseInStackQueuedSpinLock(&v107);
            if ( v61 )
            {
              if ( (v61 & 4) != 0 )
              {
                IoBoostThreadIoPriority((KSPIN_LOCK *)CurrentThread, 2, 0);
              }
              if ( (v61 & 2) != 0 )
              {
                PsBoostThreadOutstandingIoQoS((__int64)CurrentThread);
              }
            }
          }
        }
        __incgsdword(0x907Cu);
        __incgsdword(0x9064u);
        if ( v9 )
        {
          LODWORD(v100) = Resource->ContentionCount;
          LODWORD(SystemArgument1) = 0;
          v70 = KeGetCurrentPrcb();
          v71 = __rdtsc();
          v72 = v70->Group;
          v73 = v70->GroupIndex;
          ++v70->SynchCounters.ExEtwSynchTrackingNotificationsCount;
          LOWORD(SystemArgument1) = v72;
          BYTE2(SystemArgument1) = v73;
          v74 = EtwpGetTrackingLockSlotForThread((__int64)Resource, 0x10000);
          if ( v74 )
          {
            ++v70->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            v74[1] = v71;
            if ( *((_DWORD *)v74 + 8) == 4 )
            {
              if ( *((_WORD *)v74 + 12) == v72 && *((_BYTE *)v74 + 26) == v73 )
              {
                *v74 = v71 - *v74;
              }
              else
              {
                *v74 = 1LL;
              }
            }
            else
            {
              *v74 = 0LL;
            }
            *((_DWORD *)v74 + 6) = (_DWORD)SystemArgument1;
            *((_DWORD *)v74 + 11) = (_DWORD)v100;
            *((_DWORD *)v74 + 8) = 1;
            *((_DWORD *)v74 + 9) = 1;
          }
        }
        return 1;
      }
      v41 = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    v42 = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((v42 ^ (unsigned __int8)_InterlockedExchange64(
                                    (volatile __int64 *)(v41 + 8),
                                    (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      KeWakeAddressAll(v41 + 8);
    }
    goto LABEL_59;
  }
  v95 = KeGetCurrentIrql();
  v96 = KeGetCurrentThread();
  if ( v95 > v5 )
  {
    KeBugCheckEx(0x1C6u, 0LL, v95, v5, 0LL);
  }
  if ( v95 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
LABEL_155:
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v96->ApcState.InProgressFlags & 2) != 0 )
  {
LABEL_149:
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !v95 && (v96->MiscFlags & 0x400) == 0 && !v96->WaitBlock[3].SpareLong )
  {
    goto LABEL_153;
  }
  v77 = (__int64)KeGetCurrentThread();
  if ( Wait )
  {
    v78 = 9;
    v79 = 1;
    v80 = 8;
  }
  else
  {
    v80 = 0;
    v79 = 0;
    v78 = 1;
  }
  v81 = (v79 ^ 1) + 1;
  v82 = KeGetCurrentIrql();
  v83 = KeGetCurrentThread();
  if ( v82 > v81 )
  {
    KeBugCheckEx(0x1C6u, 0LL, v82, v81, 0LL);
  }
  if ( v82 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    goto LABEL_155;
  }
  if ( (Flag & 8) == 0 && (v83->ApcState.InProgressFlags & 2) != 0 )
  {
    goto LABEL_149;
  }
  if ( !v82 && (v83->MiscFlags & 0x400) == 0 && !v83->WaitBlock[3].SpareLong )
  {
LABEL_153:
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v84 = (_KLOCK_ENTRY *)KeAbPreAcquire((__int64)Resource, 0LL, v80 == 0);
  v100 = v84;
  v85 = _InterlockedCompareExchange64((volatile signed __int64 *)Resource, 1LL, 0LL);
  p_ActiveEntries = &Resource->ActiveEntries;
  if ( !v85 )
  {
    LODWORD(Resource->SpinLock) = 1;
    LOBYTE(v6) = 0;
    Resource->Reserved2 = (PVOID)(v77 | v6);
    if ( v84 )
    {
      StaticByte = v84->StaticByte;
      v84->AcquiredByte = 1;
      BYTE4(Resource->SpinLock) = (2 * (StaticByte & 0x3F)) | 1;
    }
    _disable();
    v88 = (ULONG **)(v77 + 1720);
    v89 = *(_QWORD *)(v77 + 1720);
    if ( *(_QWORD *)(v89 + 8) != v77 + 1720 )
    {
LABEL_43:
      __fastfail(3u);
    }
    *(_QWORD *)p_ActiveEntries = v89;
    *(_QWORD *)&Resource->NumberOfSharedWaiters = v88;
    *(_QWORD *)(v89 + 8) = p_ActiveEntries;
    *v88 = p_ActiveEntries;
    v90 = KeGetCurrentPrcb();
    v91 = (unsigned __int32 *)v90->SchedulerAssist;
    if ( v91 )
    {
      _m_prefetchw(v91);
      v92 = *v91;
      do
      {
        v93 = v92;
        LODWORD(v93) = v92 & 0xFFDFFFFF;
        v94 = v92;
        v92 = _InterlockedCompareExchange((volatile signed __int32 *)v91, v92 & 0xFFDFFFFF, v92);
      }
      while ( v94 != v92 );
      if ( (v92 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v90, v93, v91);
      }
    }
    _enable();
    return 1;
  }
  if ( Resource->Reserved2 == (PVOID)v77 )
  {
    ++LODWORD(Resource->SpinLock);
    if ( !v84 )
    {
      return 1;
    }
    KeAbPostReleaseEx((ULONG_PTR)Resource, (ULONG_PTR)v84);
    return 1;
  }
  else
  {
    if ( v80 )
    {
      ExpAcquireFastResourceExclusiveSlow((signed __int64 *)Resource, v85, v77, v84, v78);
      return 1;
    }
    if ( v84 )
    {
      KeAbPostReleaseEx((ULONG_PTR)Resource, (ULONG_PTR)v84);
    }
    return 0;
  }
}
