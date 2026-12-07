/*
 * XREFs of ObpReferenceObjectByHandleWithTag
 * Callers:
 *     DbgkpCreateNotificationEvent
 *     DbgkpWerInitializeDeferredLiveDump
 *     ExpNtUpdateWnfStateData
 *     ExpProfileCreate
 *     ExpWnfCaptureScopeInstanceId
 *     HalpAcquirePccInterface
 *     MiAllocateVirtualMemoryPrepare
 *     MiCombineIdenticalPages
 *     MiCreateImageOrDataSection
 *     MiCreateMemoryEvent
 *     MiCreatePagingFile
 *     MiForceCrashForInvalidAccess
 *     MiInjectThreadForHotPatch
 *     MiInsertPageFileInList
 *     MiLoadHotPatch
 *     MiLockUnlockCommon
 *     MiMapImageForEnclaveUse
 *     MiMapViewOfSectionCommon
 *     MiQueryProcessActivePatches
 *     MiReadWriteVirtualMemory
 *     MiResolveMemoryEvent
 *     MmFreeVirtualMemory
 *     MmGetSectionStrongImageReference
 *     MmPrefetchVirtualMemory
 *     MmProcessWorkingSetControl
 *     MmQueryVirtualMemory
 *     MmScrubMemory
 *     MmStoreRegister
 *     NtAcquireProcessActivityReference
 *     NtAlertResumeThread
 *     NtAlertThread
 *     NtAssignProcessToJobObject
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreateEnclave
 *     NtCreateProcessStateChange
 *     NtCreateThreadEx
 *     NtCreateThreadStateChange
 *     NtCreateUserProcess
 *     NtCreateWorkerFactory
 *     NtDebugActiveProcess
 *     NtDuplicateObject
 *     NtExtendSection
 *     NtFlushVirtualMemory
 *     NtGetNextProcess
 *     NtGetNextThread
 *     NtInitializeEnclave
 *     NtIsProcessInJob
 *     NtLoadEnclaveData
 *     NtOpenProcessTokenEx
 *     NtProtectVirtualMemory
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryInformationJobObject
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQuerySection
 *     NtQueryWnfStateData
 *     NtRemoveProcessDebug
 *     NtResetWriteWatch
 *     NtResumeProcess
 *     NtResumeThread
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetInformationVirtualMemory
 *     NtSuspendProcess
 *     NtSuspendThread
 *     NtTerminateProcess
 *     NtTerminateThread
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 *     ObpLookupObjectName
 *     ObReferenceObjectByHandle
 *     ObReferenceObjectByHandleWithTag
 *     ObWaitForSingleObject
 *     PfpDeprioritizeOldPagesInWs
 *     PfpSourceGetPrefetchSupport
 *     PfSnAppLaunchScenarioControl
 *     PfSnSetAltPrefetchParam
 *     PopCreateHiberFile
 *     PopEtEnergyTrackerQuery
 *     PopGetPolicyDeviceObject
 *     PopPowerRequestActionInfo
 *     PopPowerRequestSpecialRequestSet
 *     PsCreateSystemThreadEx
 *     PsIumEnableOnDemandDebugWithResponse
 *     PsIumGetOnDemandDebugChallenge
 *     PspAssignPrimaryToken
 *     PspBuildCreateProcessContext
 *     PspConvertSiloToServerSilo
 *     PspCreatePicoProcess
 *     PspCreatePicoThread
 *     PspCreateProcess
 *     PspCreateThread
 *     PspQueryPooledQuotaLimits
 *     PspQueryQuotaLimits
 *     PspQueryWorkingSetWatch
 *     PspReferenceCpuPartitionByHandle
 *     PspSetQuotaLimits
 *     PsReferencePartitionByHandle
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlGetVirtualRootKey
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 * Callees:
 *     ExfAcquireRundownProtection
 *     ExFastReplenishHandleTableEntry
 *     ExfReleaseRundownProtection
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpGetHandleExtraInfo
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     ObpAuditObjectAccess
 *     ObpHandlesToObjectAreRevoked
 *     ObpTraceObjectReferenceIfActive
 *     VfCheckUserHandle
 */

__int64 __fastcall ObpReferenceObjectByHandleWithTag(
        ULONG_PTR BugCheckParameter1,
        int a2,
        __int64 a3,
        char a4,
        ULONG Tag,
        _QWORD *a6,
        unsigned int *a7,
        _QWORD *a8)
{
  struct _KTHREAD *CurrentThread; // r15
  unsigned int v9; // ebp
  ULONG_PTR v10; // rbx
  _KPROCESS *Process; // r12
  __int64 KernelTime; // r13
  __int64 *v13; // rax
  __int64 *v14; // rdi
  __int64 v15; // rax
  signed __int64 v16; // r14
  __int64 v17; // rsi
  __int128 v18; // rt0
  unsigned __int8 v19; // tt
  unsigned __int64 HandlePointer; // rbx
  unsigned __int8 v21; // al
  PVOID v22; // r8
  unsigned __int64 v23; // rtt
  ULONG_PTR v25; // rdi
  signed __int64 BugCheckParameter4; // r12
  __int64 v27; // r8
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int v30; // r14d
  __int64 v31; // rsi
  unsigned int v32; // esi
  char v33; // si
  unsigned __int64 v34; // r10
  bool v35; // zf
  unsigned __int64 v36; // rtt
  signed __int64 v37; // r12
  _QWORD *p_Blink; // rdi
  unsigned __int64 v39; // rtt
  unsigned __int64 v40; // rtt
  _QWORD *HandleExtraInfo; // rax
  _QWORD *v42; // r11
  volatile signed __int64 *v43; // rax
  __int64 v44; // rcx
  int v45; // eax
  signed __int32 v46[8]; // [rsp+0h] [rbp-A8h] BYREF
  char v47; // [rsp+30h] [rbp-78h]
  unsigned __int64 v48[4]; // [rsp+48h] [rbp-60h] BYREF
  ULONG_PTR v49; // [rsp+B0h] [rbp+8h]

  v49 = BugCheckParameter1;
  CurrentThread = KeGetCurrentThread();
  v9 = 0;
  v10 = BugCheckParameter1;
  v47 = 0;
  Process = CurrentThread->ApcState.Process;
  *a6 = 0LL;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  if ( (BugCheckParameter1 & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL )
  {
    if ( BugCheckParameter1 == -1LL )
    {
      if ( (POBJECT_TYPE *)a3 == PsProcessType || !a3 )
      {
        v25 = (ULONG_PTR)CurrentThread->ApcState.Process;
        if ( (a2 & 0xFFE00000) == 0 || !a4 )
        {
          if ( a7 )
          {
            a7[1] = 0x1FFFFF;
            *a7 = 0;
          }
          ObpTraceObjectReferenceIfActive(v25 - 48, 1LL, Tag);
          BugCheckParameter4 = _InterlockedIncrement64((volatile signed __int64 *)(v25 - 48));
          if ( BugCheckParameter4 <= 1 )
          {
            KeBugCheckEx(0x18u, 0LL, v25, 0x10uLL, BugCheckParameter4);
          }
          *a6 = v25;
          return v9;
        }
        return (unsigned int)-1073741790;
      }
    }
    else
    {
      if ( BugCheckParameter1 != -2LL )
      {
        if ( a4 )
        {
          return 3221225480LL;
        }
        KernelTime = ObpKernelHandleTable;
        v10 = BugCheckParameter1 ^ 0xFFFFFFFF80000000uLL;
        --CurrentThread->KernelApcDisable;
        v49 = BugCheckParameter1 ^ 0xFFFFFFFF80000000uLL;
        goto LABEL_10;
      }
      if ( (POBJECT_TYPE *)a3 == PsThreadType || !a3 )
      {
        if ( (a2 & 0xFFE00000) == 0 || !a4 )
        {
          if ( a7 )
          {
            a7[1] = 0x1FFFFF;
            *a7 = 0;
          }
          ObpTraceObjectReferenceIfActive(&CurrentThread[-1].SchedulerAssistLastYieldBoostTime, 1LL, Tag);
          v37 = _InterlockedIncrement64(&CurrentThread[-1].SchedulerAssistLastYieldBoostTime);
          if ( v37 <= 1 )
          {
            KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)CurrentThread, 0x10uLL, v37);
          }
          *a6 = CurrentThread;
          return v9;
        }
        return (unsigned int)-1073741790;
      }
    }
    return (unsigned int)-1073741788;
  }
  if ( (MmVerifierData & 0x100) != 0 && !a4 )
  {
    VfCheckUserHandle(BugCheckParameter1);
  }
  --CurrentThread->KernelApcDisable;
  if ( Process == CurrentThread->Process )
  {
    if ( (Process[1].DirectoryTableBase & 0x400000000000000LL) == 0 )
    {
LABEL_81:
      v9 = -1073741816;
LABEL_30:
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      return v9;
    }
    KernelTime = Process[1].KernelTime;
  }
  else
  {
    KernelTime = 0LL;
    p_Blink = &Process[1].ProfileListHead.Blink;
    _m_prefetchw(&Process[1].ProfileListHead.Blink);
    v39 = (unsigned __int64)Process[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v39 == _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&Process[1].ProfileListHead.Blink,
                  v39 + 2,
                  v39)
      || ExfAcquireRundownProtection((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink) )
    {
      KernelTime = Process[1].KernelTime;
      if ( !KernelTime )
      {
        _m_prefetchw(p_Blink);
        v40 = *p_Blink & 0xFFFFFFFFFFFFFFFEuLL;
        if ( v40 != _InterlockedCompareExchange64(p_Blink, v40 - 2, v40) )
        {
          ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink);
        }
      }
    }
    v47 = 1;
  }
  if ( !KernelTime )
  {
    goto LABEL_81;
  }
  if ( KernelTime == ObpKernelHandleTable )
  {
LABEL_80:
    v9 = -1073741816;
LABEL_27:
    if ( v47 )
    {
      _m_prefetchw(&Process[1].ProfileListHead.Blink);
      v23 = (unsigned __int64)Process[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v23 != _InterlockedCompareExchange64(
                    (volatile signed __int64 *)&Process[1].ProfileListHead.Blink,
                    v23 - 2,
                    v23) )
      {
        ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink);
      }
    }
    goto LABEL_30;
  }
LABEL_10:
  if ( (v10 & 0x3FC) == 0
    || (v13 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v10), (v14 = v13) == 0LL) )
  {
LABEL_78:
    if ( v10 )
    {
      ExHandleLogBadReference(KernelTime, v10, KeGetCurrentThread()->PreviousMode);
    }
    goto LABEL_80;
  }
  _m_prefetchw(v13);
  v15 = *v13;
LABEL_13:
  v16 = v14[1];
  v48[0] = v15;
  v17 = v15;
  v48[1] = v16;
  do
  {
    if ( (v17 & 0x1FFFE) == 0 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v14);
          v27 = *v14;
          if ( (*v14 & 1) != 0 )
          {
            break;
          }
          if ( !v27 )
          {
            v10 = v49;
            goto LABEL_78;
          }
          ExpBlockOnLockedHandleEntry(KernelTime, v14, v27);
        }
      }
      while ( v27 != _InterlockedCompareExchange64(v14, v27 - 1, v27) );
      HandlePointer = ExGetHandlePointer(v14);
      *(_OWORD *)v48 = *(_OWORD *)v14;
      v28 = (int)(ExSlowReplenishHandleTableEntry((unsigned __int64 *)v14) + 1);
      v29 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, v28);
      if ( v29 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v28 + v29);
      }
      _InterlockedIncrement64(v14);
      _InterlockedOr(v46, 0);
      if ( *(_QWORD *)(KernelTime + 48) )
      {
        ExfUnblockPushLock(KernelTime + 48, 0LL);
      }
LABEL_47:
      LODWORD(v16) = v48[1];
      v17 = v48[0];
      goto LABEL_20;
    }
    if ( (v17 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry(KernelTime, v14, v17);
      _m_prefetchw(v14);
      v15 = *v14;
      goto LABEL_13;
    }
    *(_QWORD *)&v18 = v17;
    *((_QWORD *)&v18 + 1) = v16;
    v19 = _InterlockedCompareExchange128(v14, v16, v17 - 2, (signed __int64 *)&v18);
    v17 = v18;
    *(_OWORD *)v48 = v18;
    v16 = *((_QWORD *)&v18 + 1);
  }
  while ( !v19 );
  if ( (unsigned __int16)((unsigned __int64)v17 >> 1) != 16 )
  {
    HandlePointer = ExGetHandlePointer((__int64 *)v48);
    goto LABEL_20;
  }
  v48[0] = v17 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)(((unsigned __int64)v17 >> 1) - 1));
  v43 = (volatile signed __int64 *)ExGetHandlePointer((__int64 *)v48);
  HandlePointer = (unsigned __int64)v43;
  v44 = _InterlockedExchangeAdd64(v43, 0x7FF0uLL);
  if ( v44 <= 0 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(v43 + 6), 0x10uLL, v44 + 32752);
  }
  v45 = ExFastReplenishHandleTableEntry(v14, v48, 32752);
  if ( !v45 )
  {
    goto LABEL_47;
  }
  _InterlockedAdd64((volatile signed __int64 *)HandlePointer, -v45);
  LODWORD(v16) = v48[1];
  v17 = v48[0];
LABEL_20:
  ObpTraceObjectReferenceIfActive(HandlePointer, 1LL, Tag);
  v21 = ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer);
  if ( !a3 || *(_BYTE *)(a3 + 40) != v21 )
  {
    v22 = (PVOID)ObTypeIndexTable[v21];
    if ( !v22 || v22 == MmBadPointer )
    {
      KeBugCheckEx(0x189u, HandlePointer, (ULONG_PTR)v22, 0LL, 0LL);
    }
    if ( a3 )
    {
      v9 = -1073741788;
      goto LABEL_26;
    }
  }
  v30 = v16 & 0x1FFFFFF;
  if ( a4 )
  {
    if ( (~v30 & a2) != 0 )
    {
      v9 = -1073741790;
    }
    else
    {
      if ( !ObpHandlesToObjectAreRevoked(HandlePointer) )
      {
        goto LABEL_51;
      }
      v9 = -1073700858;
    }
LABEL_26:
    ObfDereferenceObjectWithTag((PVOID)(HandlePointer + 48), Tag);
    goto LABEL_27;
  }
LABEL_51:
  v31 = v17 >> 17;
  if ( a7 )
  {
    v32 = v31 & 7;
    a7[1] = v30;
    *a7 = v32;
    LODWORD(v31) = v32 >> 2;
  }
  else
  {
    LOBYTE(v31) = (unsigned __int8)v31 >> 2;
  }
  v33 = v31 & 1;
  v34 = v49;
  if ( a8 )
  {
    if ( *(_DWORD *)(KernelTime + 4) )
    {
      HandleExtraInfo = (_QWORD *)ExpGetHandleExtraInfo((unsigned int *)KernelTime, v49);
      if ( HandleExtraInfo )
      {
        *v42 = *HandleExtraInfo;
      }
    }
  }
  if ( v33 && a2 && !ObpAuditObjectAccess((unsigned int *)KernelTime, v34, v14, HandlePointer, a2) )
  {
    v9 = -1073741816;
    goto LABEL_26;
  }
  v35 = v47 == 0;
  *a6 = HandlePointer + 48;
  if ( !v35 )
  {
    _m_prefetchw(&Process[1].ProfileListHead.Blink);
    v36 = (unsigned __int64)Process[1].ProfileListHead.Blink & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v36 != _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&Process[1].ProfileListHead.Blink,
                  v36 - 2,
                  v36) )
    {
      ExfReleaseRundownProtection((PEX_RUNDOWN_REF)&Process[1].ProfileListHead.Blink);
    }
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return 0LL;
}
