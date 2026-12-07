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
  unsigned __int64 v2; // r8
  USHORT Flag; // cx
  unsigned __int8 v6; // dl
  char v8; // al
  char v9; // bp
  _ERESOURCE *v10; // r9
  ULONG v11; // ecx
  unsigned __int64 v12; // r14
  __int64 v13; // rdi
  __int64 *v14; // r12
  signed __int64 Flink; // rax
  BOOLEAN v16; // di
  ULONG *Pool2; // rsi
  char v18; // r8
  struct _KTHREAD *v19; // rcx
  USHORT v20; // r9
  int v21; // r15d
  unsigned __int8 v22; // al
  unsigned __int8 v23; // dl
  struct _KTHREAD *v24; // rcx
  ULONG_PTR v25; // r9
  struct _LIST_ENTRY *v26; // rtt
  char v27; // r13
  int v28; // r15d
  int v29; // ebp
  int v30; // r13d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int32 v33; // eax
  __int64 v34; // rdx
  unsigned __int32 v35; // ett
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *CurrentThread; // r8

  Flag = Resource->Flag;
  v6 = (Wait == 0) + 1;
  if ( (Flag & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 1) == 0 )
  {
    return ExpAcquireResourceSharedLite((__int64)Resource, Wait, v2);
  }
  CurrentIrql = KeGetCurrentIrql();
  CurrentThread = KeGetCurrentThread();
  if ( CurrentIrql > v6 )
  {
    KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, v6, 0LL);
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
  v18 = 2;
  v19 = KeGetCurrentThread();
  *((_BYTE *)Pool2 + 37) |= 1u;
  *((_QWORD *)Pool2 + 2) = v19;
  if ( Wait )
  {
    v18 = 10;
  }
  v20 = Resource->Flag;
  v21 = v18 & 0x10;
  v22 = ((v18 & 8) == 0) + 1;
  if ( (v20 & 1) == 0 )
  {
    KeBugCheckEx(0x1C6u, 3uLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  v23 = KeGetCurrentIrql();
  v24 = KeGetCurrentThread();
  if ( v23 > v22 )
  {
    KeBugCheckEx(0x1C6u, 0LL, v23, v22, 0LL);
  }
  if ( v23 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    goto LABEL_36;
  }
  if ( (v20 & 8) == 0 && (v24->ApcState.InProgressFlags & 2) != 0 )
  {
    goto LABEL_30;
  }
  if ( !v23 && (v24->MiscFlags & 0x400) == 0 && !v24->WaitBlock[3].SpareLong )
  {
LABEL_34:
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v25 = *((_QWORD *)Pool2 + 2) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (struct _KTHREAD *)v25 != v24 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, (ULONG_PTR)Pool2, v25, 0LL);
  }
  v8 = *((_BYTE *)Pool2 + 37);
  v9 = v18;
  if ( (v8 & 2) == 0 )
  {
    v10 = (_ERESOURCE *)*((_QWORD *)Pool2 + 3);
    if ( v10 )
    {
      if ( v10 != Resource )
      {
        KeBugCheckEx(0x1C6u, 2uLL, (ULONG_PTR)Pool2, (ULONG_PTR)v10, 0LL);
      }
    }
  }
  v11 = Pool2[8];
  if ( !v11 || (v8 & 4) != 0 )
  {
    v12 = (unsigned __int64)KeGetCurrentThread();
    v13 = 0LL;
    v14 = 0LL;
    if ( !*((_BYTE *)Pool2 + 36) )
    {
      v14 = KeAbPreAcquire((__int64)Resource, 0LL, (v18 & 8) == 0);
    }
    while ( 1 )
    {
      _m_prefetchw(Resource);
      Flink = (signed __int64)Resource->SystemResourcesList.Flink;
      if ( ((__int64)Resource->SystemResourcesList.Flink & 1) != 0 || (Flink & 2) != 0 )
      {
        break;
      }
      v26 = Resource->SystemResourcesList.Flink;
      if ( v26 == (struct _LIST_ENTRY *)_InterlockedCompareExchange64(
                                          (volatile signed __int64 *)Resource,
                                          Flink ^ (Flink ^ (Flink + 4)) & 0xFFFFFFFFFFFFFFFCuLL,
                                          Flink) )
      {
        v27 = 3;
        if ( v21 )
        {
          v27 = 15;
        }
        v28 = v27 & 2;
        v29 = v27 & 4;
        v30 = v27 & 8;
        if ( Pool2 != &Resource->ActiveEntries )
        {
          *((_QWORD *)Pool2 + 3) = Resource;
        }
        Pool2[8] = 1;
        LOBYTE(v13) = v29 != 0;
        *((_QWORD *)Pool2 + 2) = v12 | v13;
        ExpSaveAbHandle((__int64)Pool2, (__int64)v14, 1);
        if ( v28 )
        {
          _disable();
        }
        if ( v29 )
        {
          KxAcquireSpinLock((PKSPIN_LOCK)(v12 + 1736));
          ExpAddFastOwnerEntryToThreadList(v12, (__int64)Resource, 1, Pool2);
          KxReleaseSpinLock((volatile signed __int64 *)(v12 + 1736));
        }
        else
        {
          ExpAddFastOwnerEntryToThreadList(v12, (__int64)Resource, 0, Pool2);
        }
        if ( v28 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v33 = *SchedulerAssist;
            do
            {
              v34 = v33;
              LODWORD(v34) = v33 & 0xFFDFFFFF;
              v35 = v33;
              v33 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v33 & 0xFFDFFFFF, v33);
            }
            while ( v35 != v33 );
            if ( (v33 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb, v34, SchedulerAssist);
            }
          }
          _enable();
        }
        if ( v29 )
        {
          if ( v30 )
          {
            if ( v14 )
            {
              KeAbMarkCrossThreadReleasable((__int64)Resource, (_KLOCK_ENTRY *)v14);
            }
          }
          ObfReferenceObjectWithTag((PVOID)v12, 'tlfD');
        }
        v16 = 1;
        goto LABEL_13;
      }
    }
    v16 = ExpAcquireFastResourceSharedSlow((struct _KPRCB *)Resource, (__int64)Pool2, (_KLOCK_ENTRY *)v14, v12, v9);
    if ( !v16 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    v16 = 1;
    Pool2[8] = v11 + 1;
  }
LABEL_13:
  if ( ExIsFastResourceHeldExclusive((ULONG_PTR)Resource) )
  {
LABEL_14:
    ExFreePoolWithTag(Pool2, 0);
  }
  return v16;
}
