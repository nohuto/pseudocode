/*
 * XREFs of RtlLeaveCriticalSection
 * Callers:
 *     AVrfDllLoadNotification
 *     AVrfDllUnloadNotification
 *     AVrfInternalHeapFreeNotification
 *     EtwpAllocateFreeBuffers
 *     EtwpBufferingModeFlush
 *     EtwpFlushActiveBuffers
 *     EtwpSwitchBuffer
 *     LdrAddLoadAsDataTable
 *     LdrDeleteEnclave
 *     LdrGetProcedureAddressForCaller
 *     LdrpCheckForRetryLoading
 *     LdrpCompleteProcessCloning
 *     LdrpCorInitialize
 *     LdrpCreateSoftwareEnclave
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpDynamicShimModule
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpGetLoadAsEntry
 *     LdrpLoadShimEngine
 *     LdrpObtainLockedEnclave
 *     LdrpProcessWork
 *     LdrpQueueWork
 *     LdrpReleaseLoaderLock
 *     LdrpSendDllNotifications
 *     LdrpSendPostSnapNotifications
 *     LdrpSetThreadPreferredLangList
 *     LdrpUnloadNode
 *     LdrpUnlockAndDereferenceEnclave
 *     LdrpWorkCallback
 *     LdrRegisterDllNotification
 *     LdrRemoveLoadAsDataTable
 *     LdrShutdownThread
 *     LdrUnloadDll
 *     LdrUnregisterDllNotification
 *     RtlCloneUserProcess
 *     RtlCompactHeap
 *     RtlCompleteProcessCloning
 *     RtlCreateEnvironmentEx
 *     RtlCreateProcessParametersInternal
 *     RtlCreateTagHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugZeroHeap
 *     RtlExitUserProcess
 *     RtlGetCurrentDirectory_U
 *     RtlGetFullPathName_Ustr
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserInfoHeap
 *     RtlpActivateLowFragmentationHeap
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpAllocateHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpCheckForSameCurdir
 *     RtlpCleanupRegistryKeys
 *     RtlpComputePath
 *     RtlpCreateProcessRegistryInfo
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpEnumProcessHeaps
 *     RtlpFlushHeap
 *     RtlpFreeHeap
 *     RtlpFreeUserBlock
 *     RtlpHpHeapWalk
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpProcessHeapsInsert
 *     RtlpProcessHeapsRemove
 *     RtlpQueryDefaultUILanguage
 *     RtlpQueryExtendedHeapInformation
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlpReferenceCurrentDirectory
 *     RtlpReleaseHeapListLock
 *     RtlPrepareForProcessCloning
 *     RtlProtectHeap
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpSetupExtendedBlock
 *     RtlpUnlockHeapForClone
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlQueryEnvironmentVariable
 *     RtlQueryProcessHeapInformation
 *     RtlQueryTagHeap
 *     RtlReleasePebLock
 *     RtlSetCurrentDirectory_U
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 *     RtlSetHeapInformation
 *     RtlSetProcessPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSleepConditionVariableCS
 *     RtlTlsAlloc
 *     RtlTlsFree
 *     RtlTraceDatabaseAdd
 *     RtlTraceDatabaseEnumerate
 *     RtlTraceDatabaseFind
 *     RtlTraceDatabaseUnlock
 *     RtlTraceDatabaseValidate
 *     RtlUnlockHeap
 *     RtlUpdateProcessRegistryInfo
 *     RtlUserThreadStart
 *     RtlValidateHeap
 *     RtlZeroHeap
 *     sxsisol_ExpandEnvironmentStrings_UEx
 *     TppCallbackEpilog
 *     TppWorkpExecuteCallback
 * Callees:
 *     NtClose
 *     NtSetInformationThread
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwCreateEvent
 *     ZwSetEventEx
 */

NTSTATUS RtlLeaveCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  signed __int64 v3; // rbp
  signed __int32 LockCount; // r14d
  char *SchedulerSharedDataSlot; // rdx
  unsigned int v6; // ecx
  unsigned __int64 v7; // rbx
  char *v8; // rdi
  void *LockSemaphore; // rdi
  unsigned int v10; // ecx
  int v11; // eax
  char *v13; // rdx
  unsigned int v14; // ecx
  unsigned __int64 v15; // rbx
  int v16; // r8d
  unsigned __int64 v17; // rax
  unsigned int v18; // eax
  unsigned int i; // r8d
  signed __int32 v20[8]; // [rsp+0h] [rbp-68h] BYREF
  _QWORD ThreadInformation[7]; // [rsp+30h] [rbp-38h] BYREF
  HANDLE EventHandle; // [rsp+80h] [rbp+18h] BYREF

  if ( CriticalSection->RecursionCount-- != 1 )
  {
    return 0;
  }
  v3 = -1LL;
  CriticalSection->OwningThread = 0LL;
  LockCount = _InterlockedCompareExchange(&CriticalSection->LockCount, -1, -2);
  if ( LockCount == -2 )
  {
    SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
    if ( SchedulerSharedDataSlot )
    {
      v6 = 0;
      v7 = (unsigned __int64)CriticalSection & 0x7FFFFFFFFFFFFFFCLL;
      while ( v6 < 8 )
      {
        v8 = &SchedulerSharedDataSlot[8 * v6];
        if ( (*(_QWORD *)v8 & 0x7FFFFFFFFFFFFFFCLL) == v7 )
        {
          if ( !v8 )
          {
            return 0;
          }
          *v8 |= 2u;
          if ( v8[7] >= 0 )
          {
            goto LABEL_46;
          }
          goto LABEL_45;
        }
        ++v6;
      }
    }
    return 0;
  }
  if ( (CriticalSection->LockCount & 1) != 0 )
  {
    RtlpNotOwnerCriticalSection(CriticalSection);
  }
  LockSemaphore = CriticalSection->LockSemaphore;
  if ( !LockSemaphore )
  {
    EventHandle = (HANDLE)-1LL;
    if ( RtlpForceCSToUseEvents )
    {
      if ( ZwCreateEvent(&EventHandle, 0x100003u, 0LL, SynchronizationEvent, 0) >= 0 )
      {
        v3 = (signed __int64)EventHandle;
      }
      else
      {
        EventHandle = (HANDLE)-1LL;
      }
    }
    LockSemaphore = (void *)_InterlockedCompareExchange64(
                              (volatile signed __int64 *)&CriticalSection->LockSemaphore,
                              v3,
                              0LL);
    if ( LockSemaphore )
    {
      if ( EventHandle != (HANDLE)-1LL )
      {
        NtClose(EventHandle);
      }
      EventHandle = LockSemaphore;
    }
    else
    {
      LockSemaphore = EventHandle;
    }
  }
  v10 = 0;
  while ( LockCount != _InterlockedCompareExchange(
                         &CriticalSection->LockCount,
                         (LockCount & 2 | 1) + LockCount,
                         LockCount) )
  {
    v16 = v10;
    if ( v10 )
    {
      if ( v10 < 0x1FFF )
      {
        v16 = 2 * v10;
      }
    }
    else
    {
      if ( NtCurrentTeb()->ProcessEnvironmentBlock->NumberOfProcessors == 1 )
      {
        goto LABEL_38;
      }
      v16 = 64;
    }
    v10 = v16;
    v17 = __rdtsc();
    v18 = 10 * (((v16 - 1) & (unsigned int)v17) + v16) / SharedUserData.CyclesPerYield;
    for ( i = 0; i < v18; ++i )
    {
      _mm_pause();
    }
LABEL_38:
    _m_prefetchw(&CriticalSection->LockCount);
    LockCount = CriticalSection->LockCount;
  }
  if ( (LockCount & 2) != 0 )
  {
    if ( LockSemaphore == (void *)-1LL )
    {
      _InterlockedOr(v20, 0);
      RtlpWakeByAddress((unsigned __int64)&CriticalSection->LockCount, 0, (_RTL_SRWLOCK *)CriticalSection);
    }
    else
    {
      v11 = ZwSetEventEx(LockSemaphore, 0LL);
      if ( v11 < 0 )
      {
        RtlRaiseStatus(v11);
      }
    }
  }
  v13 = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( v13 )
  {
    v14 = 0;
    v15 = (unsigned __int64)CriticalSection & 0x7FFFFFFFFFFFFFFCLL;
    while ( v14 < 8 )
    {
      v8 = &v13[8 * v14];
      if ( (*(_QWORD *)v8 & 0x7FFFFFFFFFFFFFFCLL) == v15 )
      {
        if ( v8 )
        {
          *v8 |= 2u;
          if ( v8[7] < 0 )
          {
LABEL_45:
            ThreadInformation[1] = 0LL;
            ThreadInformation[0] = (v8 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
            NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
          }
LABEL_46:
          *(_QWORD *)v8 = 0LL;
        }
        return 0;
      }
      ++v14;
    }
  }
  return 0;
}
