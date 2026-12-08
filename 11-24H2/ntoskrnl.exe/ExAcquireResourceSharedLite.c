/*
 * XREFs of ExAcquireResourceSharedLite
 * Callers:
 *     AlpcpCheckConnectionSecurity
 *     AlpcpExposeTokenAttribute
 *     AlpcpQuerySidToken
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpLockRegistry
 *     DifExAcquireResourceSharedLiteWrapper
 *     EtwpGetSidExtendedHeaderItem
 *     EtwQueryProcessTelemetryInfo
 *     ExpGetProcessInformation
 *     ExpGetSystemFirmwareTableInformation
 *     ExpPrmInitialization
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlCopyRead
 *     FsRtlCopyWrite
 *     FsRtlMdlReadDev
 *     FsRtlpDedupChangeEventsControlCallbackV2
 *     FsRtlPrepareMdlWriteDev
 *     FsRtlpTieringHeatEventsControlCallbackV2
 *     IoCheckRedirectionTrustLevel
 *     IoFillTriageDumpBuffer
 *     IoGetLegacyVetoList
 *     IoLockUnlockPnpDeviceTree
 *     IoOpenDeviceRegistryKey
 *     IopCreateSecurityCheck
 *     IopDeviceInterfaceFilterCallback
 *     IopGetSetSecurityObject
 *     IopInvalidateVolumesForDevice
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryInterfaceRecurseUp
 *     IopReleaseDeviceResources
 *     IopSetDeviceSecurityDescriptor
 *     IopSortRelationListForRemove
 *     IopWriteAllocatedResourcesToRegistry
 *     KeCapturePersistentThreadState
 *     MiAcquireLoadLock
 *     NtCreateLowBoxToken
 *     NtDuplicateToken
 *     NtMapCMFModule
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     ObCheckObjectAccess
 *     ObpGrantAccess
 *     PiCMMandatoryFilterCallback
 *     PiCMValidateDeviceInstance
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetPropertyData
 *     PiCreateDeviceInstanceKey
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObject
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiGetDeviceDepth
 *     PiGetRelatedDevice
 *     PipForDeviceNodeSubtree
 *     PipGenerateContainerID
 *     PipMakeGloballyUniqueId
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlDisableRemoveOperationDispatch
 *     PiPnpRtlGetCurrentOperation
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlOperationListAcquireSharedLock
 *     PipProcessDevNodeTree
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 *     PiQueryAndAllocateBootResources
 *     PiQueryDeviceRelations
 *     PiQueryPowerDependencyRelations
 *     PiQueryPowerRelations
 *     PiQueryResourceRequirements
 *     PiUEventApplyAdditionalFilters
 *     PiUpdateDevicePanel
 *     PnpAcquireDependencyRelationsLock
 *     PnpCheckForActiveDependencies
 *     PnpDelayedRemoveWorker
 *     PnpDiagRundownRegisterCallback
 *     PnpDriverLoadingFailed
 *     PnpGetDeviceDependencyList
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessDependencyRelations
 *     PnpProcessQueryRemoveAndEject
 *     PnpShutdownDevices
 *     PnpStartedDeviceNodeDependencyCheck
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PopFilterCapabilities
 *     PpDevNodeLockTree
 *     PpHotSwapGetDevnodeRemovalPolicy
 *     PspChargeJobWakeCounter
 *     PspEnforceLimitsJobPostCallback
 *     PspGetNextChildJob
 *     PspInsertThread
 *     PspLockJobShared
 *     PspLockRootJobShared
 *     PspQueryJobHierarchyAccountingInformation
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityClass
 *     PspValidateJobAffinityState
 *     PsSwapProcessWorkingSet
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     SeAccessCheckByType
 *     SeExchangePrimaryToken
 *     SeGetProcessAntiTamperIdentity
 *     SeGetProcessAntiTamperUIPolicy
 *     SeGetTokenControlInformation
 *     SeIsTokenAssignableToProcess
 *     SeLockSubjectContext
 *     SepAccessCheckAndAuditAlarm
 *     SepAcquireOrderedReadLocks
 *     SepCreateAppContainerToken
 *     SepDeReferenceLogonSession
 *     SepDuplicateToken
 *     SepFilterCheck
 *     SepFilterToken
 *     SepGetLogonSessionAccountInfo
 *     SepGetMandatoryAccessControlList
 *     SepGetProcUniqueLuidAndIndexFromTokenEx
 *     SepIdAssignableAsGroup
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepMandatoryAccessCheck
 *     SepRmAcquireGlobalSaclReadLock
 *     SepTrustLevelCheck
 *     SepValidOwnerSubjectContext
 *     SeQueryInformationToken
 *     SeQuerySecurityAttributesToken
 *     SeQueryServerSiloToken
 *     SeQuerySessionIdToken
 *     SeQuerySessionIdTokenEx
 *     SeQueryUserSidToken
 *     SeSetSessionIdTokenWithLinked
 *     SeTokenGetNoChildProcessRestricted
 *     SeTokenGetRedirectionTrustPolicy
 *     SeTokenIsNoChildProcessRestrictionEnforced
 *     VslRegisterBootDrivers
 *     WmipAcquireSmbiosLockShared
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireResourceSharedLite
 *     ExpAddFastOwnerEntryToThreadList
 *     ExpSaveAbHandle
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

BOOLEAN __stdcall ExAcquireResourceSharedLite(PERESOURCE Resource, BOOLEAN Wait)
{
  USHORT Flag; // cx
  unsigned __int8 v5; // dl
  char v7; // al
  char v8; // bp
  _ERESOURCE *v9; // r9
  ULONG v10; // ecx
  unsigned __int64 v11; // r14
  __int64 v12; // rdi
  __int64 *v13; // r12
  signed __int64 Flink; // rax
  BOOLEAN v15; // di
  ULONG *Pool2; // rsi
  char v17; // r8
  struct _KTHREAD *v18; // rcx
  USHORT v19; // r9
  int v20; // r15d
  unsigned __int8 v21; // al
  unsigned __int8 v22; // dl
  struct _KTHREAD *v23; // rcx
  ULONG_PTR v24; // r9
  struct _LIST_ENTRY *v25; // rtt
  char v26; // r13
  int v27; // r15d
  int v28; // ebp
  int v29; // r13d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v32; // eax
  __int64 v33; // rdx
  unsigned __int32 v34; // ett
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // r8

  Flag = Resource->Flag;
  v5 = (Wait == 0) + 1;
  if ( (Flag & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 1) == 0 )
  {
    return ExpAcquireResourceSharedLite((__int64)Resource, Wait);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > v5 )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, v5, 0LL);
  }
  if ( CurrentIrql >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
LABEL_36:
    KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
  }
  if ( (CurrentThread->ApcState.InProgressFlags & 2) != 0 )
  {
LABEL_30:
    KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
  }
  if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
  {
    goto LABEL_34;
  }
  do
  {
    Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'EORF');
  }
  while ( !Pool2 );
  *(_OWORD *)Pool2 = 0LL;
  *((_OWORD *)Pool2 + 1) = 0LL;
  *((_QWORD *)Pool2 + 4) = 0LL;
  v17 = 2;
  v18 = KeGetCurrentThread();
  *((_BYTE *)Pool2 + 37) |= 1u;
  *((_QWORD *)Pool2 + 2) = v18;
  if ( Wait )
  {
    v17 = 10;
  }
  v19 = Resource->Flag;
  v20 = v17 & 0x10;
  v21 = ((v17 & 8) == 0) + 1;
  if ( (v19 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  v22 = KeGetCurrentIrql();
  v23 = KeGetCurrentThread();
  if ( v22 > v21 )
  {
    KeBugCheckEx(0x1C6u, 0LL, v22, v21, 0LL);
  }
  if ( v22 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    goto LABEL_36;
  }
  if ( (v19 & 8) == 0 && (v23->ApcState.InProgressFlags & 2) != 0 )
  {
    goto LABEL_30;
  }
  if ( !v22 && (v23->MiscFlags & 0x400) == 0 && !v23->WaitBlock[3].SpareLong )
  {
LABEL_34:
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v24 = *((_QWORD *)Pool2 + 2) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (struct _KTHREAD *)v24 != v23 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, (ULONG_PTR)Pool2, v24, 0LL);
  }
  v7 = *((_BYTE *)Pool2 + 37);
  v8 = v17;
  if ( (v7 & 2) == 0 )
  {
    v9 = (_ERESOURCE *)*((_QWORD *)Pool2 + 3);
    if ( v9 )
    {
      if ( v9 != Resource )
      {
        KeBugCheckEx(0x1C6u, 2uLL, (ULONG_PTR)Pool2, (ULONG_PTR)v9, 0LL);
      }
    }
  }
  v10 = Pool2[8];
  if ( !v10 || (v7 & 4) != 0 )
  {
    v11 = (unsigned __int64)KeGetCurrentThread();
    v12 = 0LL;
    v13 = 0LL;
    if ( !*((_BYTE *)Pool2 + 36) )
    {
      v13 = KeAbPreAcquire((__int64)Resource, 0LL);
    }
    while ( 1 )
    {
      _m_prefetchw(Resource);
      Flink = (signed __int64)Resource->SystemResourcesList.Flink;
      if ( ((__int64)Resource->SystemResourcesList.Flink & 1) != 0 || (Flink & 2) != 0 )
      {
        break;
      }
      v25 = Resource->SystemResourcesList.Flink;
      if ( v25 == (struct _LIST_ENTRY *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)Resource,
                                          Flink ^ (Flink ^ (Flink + 4)) & 0xFFFFFFFFFFFFFFFCuLL,
                                          Flink) )
      {
        v26 = 3;
        if ( v20 )
        {
          v26 = 15;
        }
        v27 = v26 & 2;
        v28 = v26 & 4;
        v29 = v26 & 8;
        if ( Pool2 != &Resource->ActiveEntries )
        {
          *((_QWORD *)Pool2 + 3) = Resource;
        }
        Pool2[8] = 1;
        LOBYTE(v12) = v28 != 0;
        *((_QWORD *)Pool2 + 2) = v11 | v12;
        ExpSaveAbHandle((__int64)Pool2, (__int64)v13, 1);
        if ( v27 )
        {
          _disable();
        }
        if ( v28 )
        {
          KxAcquireSpinLock((PKSPIN_LOCK)(v11 + 1736));
          ExpAddFastOwnerEntryToThreadList(v11, (__int64)Resource, 1, Pool2);
          KxReleaseSpinLock((volatile signed __int64 *)(v11 + 1736));
        }
        else
        {
          ExpAddFastOwnerEntryToThreadList(v11, (__int64)Resource, 0, Pool2);
        }
        if ( v27 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v32 = *SchedulerAssist;
            do
            {
              v33 = v32;
              LODWORD(v33) = v32 & 0xFFDFFFFF;
              v34 = v32;
              v32 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v32 & 0xFFDFFFFF, v32);
            }
            while ( v34 != v32 );
            if ( (v32 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb, v33, SchedulerAssist);
            }
          }
          _enable();
        }
        if ( v28 )
        {
          if ( v29 )
          {
            if ( v13 )
            {
              KeAbMarkCrossThreadReleasable((__int64)Resource, (_KLOCK_ENTRY *)v13);
            }
          }
          ObfReferenceObjectWithTag((PVOID)v11, 'tlfD');
        }
        v15 = 1;
        goto LABEL_13;
      }
    }
    v15 = ExpAcquireFastResourceSharedSlow((struct _KPRCB *)Resource, (__int64)Pool2, (_KLOCK_ENTRY *)v13, v11, v8);
    if ( !v15 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    v15 = 1;
    Pool2[8] = v10 + 1;
  }
LABEL_13:
  if ( ExIsFastResourceHeldExclusive((ULONG_PTR)Resource) )
  {
LABEL_14:
    ExFreePoolWithTag(Pool2, 0);
  }
  return v15;
}
