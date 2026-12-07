/*
 * XREFs of RtlReleaseSRWLockShared
 * Callers:
 *     _LdrpInitialize
 *     EtwDeliverDataBlock
 *     EtwEnumerateProcessRegGuids
 *     EtwpCheckForPrivatePreEnable
 *     EtwpGetNextRegistration
 *     EtwpProviderArrivalCallback
 *     LdrAddRefDll
 *     LdrGetDllFullName
 *     LdrGetDllHandleByMapping
 *     LdrGetProcedureAddressForCaller
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAllocateTls
 *     LdrpFindLoadedDllByAddress
 *     LdrpFindLoadedDllByHandle
 *     LdrpFindLoadedDllByMapping
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpFreeTls
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpLoadDependentModuleInternal
 *     LdrpUnlockTlsDelayedReclaimTable
 *     LdrResolveDelayLoadedAPI
 *     LdrUnloadDll
 *     RtlCheckHeldCriticalSections
 *     RtlCSparseBitmapBitmaskWrite
 *     RtlGetFeatureToggleConfiguration
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     RtlpAddVectoredHandler
 *     RtlpComputeDllPath
 *     RtlpComputeDllPathWithOptions
 *     RtlpComputeExePath
 *     RtlpComputeSearchPath
 *     RtlpCreateSerializationGroup
 *     RtlpCreateWnfNameSubscription
 *     RtlpCSparseBitmapUnlock
 *     RtlpFcCallChangeCallbacks
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpHpExtrasGet
 *     RtlpHpExtrasSetPresent
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeAllocSize
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 *     RtlpHpLfhSubsegmentReformatCheck
 *     RtlpHpSizeHeap
 *     RtlpHpSizeHeapInternal
 *     RtlpHpStackTraceAddStack
 *     RtlpHpStackTraceHeapSerialize
 *     RtlpHpStackTraceRemoveStack
 *     RtlpHpStackTraceSerialize
 *     RtlpHpTagFreeHeap
 *     RtlpHpTagQueryTags
 *     RtlpHpTagReAllocateHeap
 *     RtlpHpVaMgrCtxAlloc
 *     RtlpLookupDynamicFunctionEntry
 *     RtlPosixBarrier
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpWnfCalculateAndSetNextTimer
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlQueryCriticalSectionOwner
 *     RtlQueryPointerMapping
 *     RtlQueryProcessLockInformation
 *     RtlQueryPropertyStore
 *     RtlQueryProtectedPolicy
 *     RtlRcuReadUnlock
 *     RtlSizeHeap
 *     RtlSleepConditionVariableSRW
 *     RtlSparseArrayElementAllocate
 *     RtlStackDbStackAdd
 *     RtlUnwindEx
 *     SbpUpdateCache
 *     TpAllocPoolInternal
 *     TppAlpcpExecuteCallback
 *     TppBarrierAdjust
 *     TpPoolReferenceExistingGlobalPool
 *     TppPoolpReferenceGlobalPool
 *     TppWorkerThread
 *     TpTrimPools
 * Callees:
 *     NtSetInformationThread
 *     RtlRaiseStatus
 *     ZwAlertThreadByThreadIdEx
 */

void RtlReleaseSRWLockShared(PRTL_SRWLOCK SRWLock)
{
  signed __int64 v2; // rax
  char *SchedulerSharedDataSlot; // rdx
  unsigned int v4; // eax
  unsigned __int64 v5; // rdi
  char *v6; // rbx
  signed __int64 v7; // r8
  signed __int64 v8; // rtt
  _QWORD *v9; // rcx
  __int64 i; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  signed __int64 v13; // r8
  signed __int64 v14; // rdx
  signed __int64 v15; // rtt
  _RTL_SRWLOCK *v16; // rsi
  _QWORD *v17; // r9
  __int64 v18; // r8
  __int64 v19; // rax
  bool v20; // zf
  signed __int64 v21; // rax
  __int64 v22; // rbx
  void *v23; // rcx
  signed __int64 v24; // rax
  _QWORD *v25; // rax
  _QWORD ThreadInformation[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, 17LL);
  if ( v2 == 17 )
  {
    goto LABEL_2;
  }
  if ( (v2 & 1) == 0 )
  {
    RtlRaiseStatus(STATUS_RESOURCE_NOT_OWNED);
  }
  while ( (v2 & 2) == 0 )
  {
    v7 = 0LL;
    if ( (v2 & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
    {
      v7 = v2 - 16;
    }
    v8 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v7, v2);
    if ( v8 == v2 )
    {
      goto LABEL_2;
    }
  }
  if ( (v2 & 8) != 0 )
  {
    v9 = (_QWORD *)(v2 & 0xFFFFFFFFFFFFFFF0uLL);
    for ( i = *(_QWORD *)((v2 & 0xFFFFFFFFFFFFFFF0uLL) + 8); !i; i = v9[1] )
    {
      v9 = (_QWORD *)*v9;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 32), 0xFFFFFFFF) > 1 )
    {
      goto LABEL_2;
    }
    v11 = -9LL;
  }
  else
  {
    v11 = -1LL;
  }
  do
  {
    v12 = v11 + 4;
    v13 = v2 & 6;
    if ( v13 != 2 )
    {
      v12 = v11;
    }
    v14 = v2 + v12;
    v15 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v14, v2);
  }
  while ( v15 != v2 );
  if ( v13 == 2 )
  {
    v16 = SRWLock;
    while ( 1 )
    {
      while ( (v14 & 1) != 0 )
      {
        v24 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, v14 - 4, v14);
        v20 = v14 == v24;
        v14 = v24;
        if ( v20 )
        {
          goto LABEL_2;
        }
      }
      v17 = (_QWORD *)(v14 & 0xFFFFFFFFFFFFFFF0uLL);
      v18 = *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFF0uLL) + 8);
      if ( !v18 )
      {
        do
        {
          v25 = v17;
          v17 = (_QWORD *)*v17;
          v17[2] = v25;
          v18 = v17[1];
        }
        while ( !v18 );
        if ( v17 != (_QWORD *)(v14 & 0xFFFFFFFFFFFFFFF0uLL) )
        {
          *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v18;
        }
      }
      if ( (*(_DWORD *)(v18 + 36) & 1) != 0 )
      {
        v19 = *(_QWORD *)(v18 + 16);
        if ( v19 )
        {
          break;
        }
      }
      v16 = 0LL;
      v21 = _InterlockedCompareExchange64((volatile signed __int64 *)SRWLock, 0LL, v14);
      v20 = v14 == v21;
      v14 = v21;
      if ( v20 )
      {
        goto LABEL_34;
      }
    }
    *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFF0uLL) + 8) = v19;
    *(_QWORD *)(v18 + 16) = 0LL;
    _InterlockedAnd64((volatile signed __int64 *)SRWLock, 0xFFFFFFFFFFFFFFFBuLL);
    do
    {
LABEL_34:
      v22 = *(_QWORD *)(v18 + 16);
      v23 = *(void **)(v18 + 24);
      _interlockedbittestandset((volatile signed __int32 *)(v18 + 36), 2u);
      if ( !_interlockedbittestandreset((volatile signed __int32 *)(v18 + 36), 1u) )
      {
        ZwAlertThreadByThreadIdEx(v23, v16);
      }
      v18 = v22;
    }
    while ( v22 );
  }
LABEL_2:
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    v4 = 0;
    v5 = (unsigned __int64)SRWLock & 0x7FFFFFFFFFFFFFFCLL;
    while ( v4 < 8 )
    {
      v6 = &SchedulerSharedDataSlot[8 * v4];
      if ( (*(_QWORD *)v6 & 0x7FFFFFFFFFFFFFFCLL) == v5 )
      {
        if ( v6 )
        {
          *v6 |= 2u;
          if ( v6[7] < 0 )
          {
            ThreadInformation[1] = 0LL;
            ThreadInformation[0] = (v6 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
          }
          *(_QWORD *)v6 = 0LL;
        }
        return;
      }
      ++v4;
    }
  }
}
