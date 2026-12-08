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
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 OldIrql; // rdi
  struct _KPRCB *CurrentPrcb; // r14
  unsigned __int64 v24; // rdi
  unsigned __int8 GroupIndex; // al
  __int16 Group; // r13
  _QWORD *TrackingLockSlotForThread; // rax
  int v28; // ecx
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  _QWORD *ExclusiveWaiters; // rax
  PVOID *v33; // rcx
  ULONG v34; // edi
  ULONG v35; // edi
  struct _KPRCB *v36; // rsi
  ULONG ContentionCount; // r14d
  __int16 v38; // ax
  _QWORD *v39; // rax
  __int64 v40; // rax
  unsigned __int8 v41; // dl
  unsigned __int64 v42; // rsi
  struct _KPRCB *v43; // rsi
  unsigned __int64 v44; // r12
  __int16 v45; // cx
  _QWORD *v46; // rax
  int v47; // ecx
  struct _KTHREAD *v48; // r8
  int v49; // edx
  int v50; // ecx
  unsigned __int64 v51; // rax
  int v52; // eax
  int v53; // r9d
  int v54; // edx
  USHORT v55; // ax
  int v56; // edx
  int v57; // ecx
  unsigned __int64 v58; // rax
  int v59; // eax
  int v60; // r12d
  _KLOCK_ENTRY *v61; // rax
  _QWORD *v62; // rdx
  ERESOURCE_THREAD OwnerThread; // rax
  OWNER_ENTRY *p_OwnerEntry; // rdi
  POWNER_ENTRY OwnerTable; // rdi
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rdx
  POWNER_ENTRY v68; // r9
  struct _KPRCB *v69; // r14
  unsigned __int64 v70; // rdi
  __int16 v71; // r13
  unsigned __int8 v72; // r12
  _QWORD *v73; // rax
  OWNER_ENTRY *v74; // r8
  _KLOCK_ENTRY *v75; // rax
  __int64 v76; // rdi
  char v77; // r12
  char v78; // al
  int v79; // r14d
  unsigned __int8 v80; // al
  unsigned __int8 v81; // dl
  struct _KTHREAD *v82; // r8
  _KLOCK_ENTRY *v83; // rdx
  __int64 v84; // rax
  ULONG *p_ActiveEntries; // r13
  unsigned __int8 StaticByte; // al
  ULONG **v87; // rax
  __int64 v88; // rcx
  struct _KPRCB *v89; // rcx
  signed __int32 *v90; // r8
  signed __int32 v91; // eax
  signed __int32 v92; // ett
  unsigned __int8 v93; // dl
  struct _KTHREAD *v94; // r9
  signed __int32 v95[6]; // [rsp+8h] [rbp-A9h] BYREF
  PVOID SystemArgument1; // [rsp+38h] [rbp-79h]
  unsigned __int8 v97; // [rsp+40h] [rbp-71h]
  _KLOCK_ENTRY *v98; // [rsp+48h] [rbp-69h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-61h] BYREF
  PVOID v100; // [rsp+68h] [rbp-49h] BYREF
  PVOID *v101; // [rsp+70h] [rbp-41h]
  struct _KTHREAD *v102; // [rsp+78h] [rbp-39h]
  __int64 v103; // [rsp+80h] [rbp-31h]
  _QWORD v104[3]; // [rsp+88h] [rbp-29h] BYREF
  _KLOCK_QUEUE_HANDLE v105; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v106; // [rsp+B8h] [rbp+7h]
  __int128 v107; // [rsp+C8h] [rbp+17h]
  __int128 v108; // [rsp+D8h] [rbp+27h]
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
    v101 = 0LL;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    p_SpinLock = &Resource->SpinLock;
    BYTE3(v103) = 0;
    CurrentThread = KeGetCurrentThread();
    v9 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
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
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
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
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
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
            LODWORD(v98) = Resource->ContentionCount;
            LODWORD(SystemArgument1) = 0;
            CurrentPrcb = KeGetCurrentPrcb();
            v24 = __rdtsc();
            GroupIndex = CurrentPrcb->GroupIndex;
            Group = CurrentPrcb->Group;
            ++CurrentPrcb->SynchCounters.ExEtwSynchTrackingNotificationsCount;
            LOWORD(SystemArgument1) = Group;
            v97 = GroupIndex;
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
                  && *((_BYTE *)TrackingLockSlotForThread + 26) == v97 )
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
              *((_DWORD *)TrackingLockSlotForThread + 11) = (_DWORD)v98;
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
        _InterlockedOr(v95, 0);
        v16 = KeDisableInterrupts();
        KiHaltOnAddressWakeEntireList(v19, _InterlockedExchange64((volatile __int64 *)(v18 + 8 * v17), 0LL));
        if ( v16 )
        {
          v20 = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)v20->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v30 = *SchedulerAssist;
            do
            {
              v31 = v30;
              v30 = _InterlockedCompareExchange(SchedulerAssist, v30 & 0xFFDFFFFF, v30);
            }
            while ( v31 != v30 );
            if ( (v30 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v20);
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
      v34 = (Resource->OwnerEntry.TableSize + 8) ^ ((unsigned __int8)(Resource->OwnerEntry.TableSize + 8) ^ (unsigned __int8)*(_DWORD *)&Resource->OwnerEntry.0) & 7;
      Resource->OwnerEntry.TableSize = v34;
      v35 = v34 >> 3;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      __incgsdword(0x9080u);
      __incgsdword(0x9064u);
      if ( v9 )
      {
        v36 = KeGetCurrentPrcb();
        ContentionCount = Resource->ContentionCount;
        BYTE3(SystemArgument1) = 0;
        v38 = v36->Group;
        ++v36->SynchCounters.ExEtwSynchTrackingNotificationsCount;
        LOWORD(SystemArgument1) = v38;
        BYTE2(SystemArgument1) = v36->GroupIndex;
        v39 = EtwpGetTrackingLockSlotForThread((__int64)Resource, 0x10000);
        if ( v39 )
        {
          ++v36->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
          if ( *((_DWORD *)v39 + 8) )
          {
            if ( *((_DWORD *)v39 + 9) < v35 )
            {
              *((_DWORD *)v39 + 9) = v35;
            }
          }
          else
          {
            *v39 = 1LL;
            v39[1] = 2LL;
            *((_DWORD *)v39 + 6) = (_DWORD)SystemArgument1;
            *((_DWORD *)v39 + 9) = v35;
            *((_DWORD *)v39 + 11) = ContentionCount;
          }
          *((_DWORD *)v39 + 8) = 1;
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
    v104[1] = v104;
    v104[0] = v104;
    ExclusiveWaiters = Resource->ExclusiveWaiters;
    v100 = 0LL;
    v101 = 0LL;
    v103 = 393217LL;
    v102 = CurrentThread;
    v104[2] = 0LL;
    if ( ExclusiveWaiters )
    {
      v33 = (PVOID *)ExclusiveWaiters[1];
      if ( *v33 != ExclusiveWaiters )
      {
        goto LABEL_43;
      }
      v101 = (PVOID *)ExclusiveWaiters[1];
      v100 = ExclusiveWaiters;
      *v33 = &v100;
      ExclusiveWaiters[1] = &v100;
    }
    else
    {
      v101 = &v100;
      v100 = &v100;
      Resource->ExclusiveWaiters = &v100;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&LockHandle, retaddr);
      goto LABEL_59;
    }
    _m_prefetchw(&LockHandle);
    v40 = (__int64)LockHandle.LockQueue.Next;
    if ( !LockHandle.LockQueue.Next )
    {
      if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                    (volatile signed __int64 *)LockHandle.LockQueue.Lock,
                                    0LL,
                                    (signed __int64)&LockHandle) == &LockHandle )
      {
LABEL_59:
        v42 = LockHandle.OldIrql;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), LockHandle.OldIrql);
        }
        __writecr8(v42);
        __incgsdword(0x9084u);
        if ( v9 )
        {
          v106 = 0LL;
          v107 = 0LL;
          v108 = 0LL;
          v43 = KeGetCurrentPrcb();
          BYTE3(SystemArgument1) = 0;
          v44 = __rdtsc();
          v45 = v43->Group;
          ++v43->SynchCounters.ExEtwSynchTrackingNotificationsCount;
          LOWORD(SystemArgument1) = v45;
          BYTE2(SystemArgument1) = v43->GroupIndex;
          v46 = EtwpGetTrackingLockSlotForThread((__int64)Resource, 0x10000);
          if ( v46 )
          {
            ++v43->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            v47 = (int)SystemArgument1;
            *((_DWORD *)v46 + 8) = 4;
            *v46 = v44;
            *((_DWORD *)v46 + 6) = v47;
          }
        }
        v48 = KeGetCurrentThread();
        v49 = 0;
        v50 = (*((_DWORD *)&v48[1].SwapListEntry + 2) >> 9) & 7;
        v51 = v48->Process[1].Padding[3];
        if ( v51 )
        {
          v52 = *(_DWORD *)(v51 + 1084);
          if ( v50 >= v52 )
          {
            v50 = v52;
          }
        }
        if ( (v50 < 2 && v48 == KeGetCurrentThread() && LODWORD(v48[1].Timer.TimerListEntry.Flink) || v50 > 1)
          && (Resource->ReservedLowFlags & 4) == 0 )
        {
          v49 = 4;
        }
        v53 = v49 | 2;
        if ( (Resource->ReservedLowFlags & 2) != 0 )
        {
          v53 = v49;
        }
        v54 = v53 | 0xFF00;
        if ( v48->Priority <= (int)Resource->WaiterPriority )
        {
          v54 = v53;
        }
        if ( v54 )
        {
          ExpApplyPriorityBoost(Resource, v54, (__int64)v48);
        }
        ExpWaitForResource(Resource, (__int64)&v100, 66084);
        v55 = Resource->Flag;
        memset(&v105, 0, sizeof(v105));
        if ( (v55 & 8) == 0 )
        {
          v56 = 0;
          if ( (v55 & 4) != 0 )
          {
            v57 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 9) & 7;
            v58 = CurrentThread->Process[1].Padding[3];
            if ( v58 )
            {
              v59 = *(_DWORD *)(v58 + 1084);
              if ( v57 >= v59 )
              {
                v57 = v59;
              }
            }
            if ( v57 < 2 )
            {
              v56 = 4;
            }
          }
          v60 = v56 | 2;
          if ( (Resource->ReservedLowFlags & 2) == 0 )
          {
            v60 = v56;
          }
          if ( v60 )
          {
            v105.LockQueue.Lock = &Resource->SpinLock;
            v105.LockQueue.Next = 0LL;
            v61 = (_KLOCK_ENTRY *)KeGetCurrentIrql();
            v98 = v61;
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags((unsigned __int8)v61, 2);
              LOBYTE(v61) = (_BYTE)v98;
            }
            v105.OldIrql = (unsigned __int8)v61;
            if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
            {
              v62 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&v105);
              if ( v62 )
              {
                KxWaitForLockOwnerShip((__int64)&v105, v62);
              }
            }
            else
            {
              KiAcquireQueuedSpinLockInstrumented((__int64)&v105, (volatile __int64 *)&Resource->SpinLock);
            }
            OwnerThread = Resource->OwnerEntry.OwnerThread;
            p_OwnerEntry = &Resource->OwnerEntry;
            if ( (struct _KTHREAD *)OwnerThread != CurrentThread )
            {
              OwnerTable = Resource->OwnerTable;
              v66 = OwnerThread != 0;
              v67 = Resource->ActiveEntries + (unsigned __int64)Resource->NumberOfSharedWaiters;
              v68 = OwnerTable;
              if ( OwnerTable && (v74 = &OwnerTable[OwnerTable->TableSize], p_OwnerEntry = OwnerTable + 1, v66 < v67) )
              {
                while ( (struct _KTHREAD *)p_OwnerEntry->OwnerThread != CurrentThread )
                {
                  if ( !p_OwnerEntry->OwnerThread || (++v66, v66 != v67) )
                  {
                    if ( ++p_OwnerEntry != v74 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_94;
                }
                KeGetCurrentThread()->ResourceIndex = p_OwnerEntry - v68;
              }
              else
              {
LABEL_94:
                p_OwnerEntry = 0LL;
              }
            }
            if ( (v60 & 4) != 0 )
            {
              if ( (p_OwnerEntry->TableSize & 1) != 0 )
              {
                v60 &= ~4u;
              }
              else
              {
                PsBoostThreadIoEx((__int64)CurrentThread, 0, 0, 0LL);
                p_OwnerEntry->TableSize |= 1u;
              }
            }
            if ( (v60 & 2) != 0 )
            {
              if ( (p_OwnerEntry->TableSize & 4) != 0 )
              {
                v60 &= ~2u;
              }
              else
              {
                if ( _InterlockedIncrement((volatile signed __int32 *)&CurrentThread[1].Timer.TimerListEntry.Flink + 1) == 1
                  && CurrentThread->AbWaitEntryCount )
                {
                  v75 = (_KLOCK_ENTRY *)KeGetCurrentIrql();
                  v98 = v75;
                  __writecr8(2uLL);
                  if ( KiIrqlFlags )
                  {
                    KiRaiseIrqlProcessIrqlFlags((unsigned __int8)v75, 2);
                  }
                  SystemArgument1 = KeGetCurrentPrcb();
                  if ( (unsigned int)KiAbThreadInsertList(
                                       CurrentThread,
                                       (_QWORD *)SystemArgument1 + 4655,
                                       &CurrentThread->PropagateBoostsEntry.Next) )
                  {
                    KiAbQueueAutoBoostDpc((_KDPC *)SystemArgument1);
                  }
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v98);
                  }
                  __writecr8((unsigned __int8)v98);
                }
                p_OwnerEntry->TableSize |= 4u;
              }
            }
            KeReleaseInStackQueuedSpinLock(&v105);
            if ( v60 )
            {
              if ( (v60 & 4) != 0 )
              {
                IoBoostThreadIoPriority((KSPIN_LOCK *)CurrentThread, 2, 0);
              }
              if ( (v60 & 2) != 0 )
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
          LODWORD(v98) = Resource->ContentionCount;
          LODWORD(SystemArgument1) = 0;
          v69 = KeGetCurrentPrcb();
          v70 = __rdtsc();
          v71 = v69->Group;
          v72 = v69->GroupIndex;
          ++v69->SynchCounters.ExEtwSynchTrackingNotificationsCount;
          LOWORD(SystemArgument1) = v71;
          BYTE2(SystemArgument1) = v72;
          v73 = EtwpGetTrackingLockSlotForThread((__int64)Resource, 0x10000);
          if ( v73 )
          {
            ++v69->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
            v73[1] = v70;
            if ( *((_DWORD *)v73 + 8) == 4 )
            {
              if ( *((_WORD *)v73 + 12) == v71 && *((_BYTE *)v73 + 26) == v72 )
              {
                *v73 = v70 - *v73;
              }
              else
              {
                *v73 = 1LL;
              }
            }
            else
            {
              *v73 = 0LL;
            }
            *((_DWORD *)v73 + 6) = (_DWORD)SystemArgument1;
            *((_DWORD *)v73 + 11) = (_DWORD)v98;
            *((_DWORD *)v73 + 8) = 1;
            *((_DWORD *)v73 + 9) = 1;
          }
        }
        return 1;
      }
      v40 = KxWaitForLockChainValid((__int64 *)&LockHandle);
    }
    LockHandle.LockQueue.Next = 0LL;
    v41 = (unsigned __int8)LockHandle.LockQueue.Lock;
    if ( ((v41 ^ (unsigned __int8)_InterlockedExchange64(
                                    (volatile __int64 *)(v40 + 8),
                                    (__int64)LockHandle.LockQueue.Lock)) & 4) != 0 )
    {
      KeWakeAddressAll(v40 + 8);
    }
    goto LABEL_59;
  }
  v93 = KeGetCurrentIrql();
  v94 = KeGetCurrentThread();
  if ( v93 > v5 )
  {
    KeBugCheckEx(0x1C6u, 0LL, v93, v5, 0LL);
  }
  if ( v93 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
LABEL_155:
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (v94->ApcState.InProgressFlags & 2) != 0 )
  {
LABEL_149:
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !v93 && (v94->MiscFlags & 0x400) == 0 && !v94->WaitBlock[3].SpareLong )
  {
    goto LABEL_153;
  }
  v76 = (__int64)KeGetCurrentThread();
  if ( Wait )
  {
    v77 = 9;
    v78 = 1;
    v79 = 8;
  }
  else
  {
    v79 = 0;
    v78 = 0;
    v77 = 1;
  }
  v80 = (v78 ^ 1) + 1;
  v81 = KeGetCurrentIrql();
  v82 = KeGetCurrentThread();
  if ( v81 > v80 )
  {
    KeBugCheckEx(0x1C6u, 0LL, v81, v80, 0LL);
  }
  if ( v81 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    goto LABEL_155;
  }
  if ( (Flag & 8) == 0 && (v82->ApcState.InProgressFlags & 2) != 0 )
  {
    goto LABEL_149;
  }
  if ( !v81 && (v82->MiscFlags & 0x400) == 0 && !v82->WaitBlock[3].SpareLong )
  {
LABEL_153:
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v83 = (_KLOCK_ENTRY *)KeAbPreAcquire((__int64)Resource, 0LL);
  v98 = v83;
  v84 = _InterlockedCompareExchange64((volatile signed __int64 *)Resource, 1LL, 0LL);
  p_ActiveEntries = &Resource->ActiveEntries;
  if ( !v84 )
  {
    LODWORD(Resource->SpinLock) = 1;
    LOBYTE(v6) = 0;
    Resource->Reserved2 = (PVOID)(v76 | v6);
    if ( v83 )
    {
      StaticByte = v83->StaticByte;
      v83->AcquiredByte = 1;
      BYTE4(Resource->SpinLock) = (2 * (StaticByte & 0x3F)) | 1;
    }
    _disable();
    v87 = (ULONG **)(v76 + 1720);
    v88 = *(_QWORD *)(v76 + 1720);
    if ( *(_QWORD *)(v88 + 8) != v76 + 1720 )
    {
LABEL_43:
      __fastfail(3u);
    }
    *(_QWORD *)p_ActiveEntries = v88;
    *(_QWORD *)&Resource->NumberOfSharedWaiters = v87;
    *(_QWORD *)(v88 + 8) = p_ActiveEntries;
    *v87 = p_ActiveEntries;
    v89 = KeGetCurrentPrcb();
    v90 = (signed __int32 *)v89->SchedulerAssist;
    if ( v90 )
    {
      _m_prefetchw(v90);
      v91 = *v90;
      do
      {
        v92 = v91;
        v91 = _InterlockedCompareExchange(v90, v91 & 0xFFDFFFFF, v91);
      }
      while ( v92 != v91 );
      if ( (v91 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v89);
      }
    }
    _enable();
    return 1;
  }
  if ( Resource->Reserved2 == (PVOID)v76 )
  {
    ++LODWORD(Resource->SpinLock);
    if ( !v83 )
    {
      return 1;
    }
    KeAbPostReleaseEx((ULONG_PTR)Resource, (ULONG_PTR)v83);
    return 1;
  }
  else
  {
    if ( v79 )
    {
      ExpAcquireFastResourceExclusiveSlow(Resource, v84, v76, v83, v77);
      return 1;
    }
    if ( v83 )
    {
      KeAbPostReleaseEx((ULONG_PTR)Resource, (ULONG_PTR)v83);
    }
    return 0;
  }
}
