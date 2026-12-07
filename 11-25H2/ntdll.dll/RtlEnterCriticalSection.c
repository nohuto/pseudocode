/*
 * XREFs of RtlEnterCriticalSection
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
 *     LdrpAcquireLoaderLock
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     LdrpCheckForRetryLoading
 *     LdrpCorInitialize
 *     LdrpCreateSoftwareEnclave
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpDynamicShimModule
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpGetLoadAsEntry
 *     LdrpLoadShimEngine
 *     LdrpObtainLockedEnclave
 *     LdrpProcessWork
 *     LdrpQueueWork
 *     LdrpSendDllNotifications
 *     LdrpSendPostSnapNotifications
 *     LdrpSetThreadPreferredLangList
 *     LdrpUnloadNode
 *     LdrpWorkCallback
 *     LdrRegisterDllNotification
 *     LdrRemoveLoadAsDataTable
 *     LdrShutdownThread
 *     LdrUnregisterDllNotification
 *     RtlAcquirePebLock
 *     RtlCloneUserProcess
 *     RtlCompactHeap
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
 *     RtlGetProcessPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUserInfoHeap
 *     RtlLockHeap
 *     RtlLockHeapManagerForCloning
 *     RtlLockProcessHeapOnProcessTerminate
 *     RtlpActivateLowFragmentationHeap
 *     RtlpAffinitizeSegmentInfoForBucket
 *     RtlpAllocateHeap
 *     RtlpAllocateNTHeapInternal
 *     RtlpCleanupRegistryKeys
 *     RtlpComputePath
 *     RtlpCreateProcessRegistryInfo
 *     RtlpEnumProcessHeaps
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
 *     RtlPrepareForProcessCloning
 *     RtlProtectHeap
 *     RtlpSetProcMergedLangList
 *     RtlpSetProcUserMachineLangList
 *     RtlpSetRequestedFrontEndHeap
 *     RtlpSetupExtendedBlock
 *     RtlQueryEnvironmentVariable
 *     RtlQueryProcessHeapInformation
 *     RtlQueryTagHeap
 *     RtlSetCurrentDirectory_U
 *     RtlSetCurrentEnvironment
 *     RtlSetEnvironmentStrings
 *     RtlSetEnvironmentVar
 *     RtlSetHeapDebuggingInformation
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
 *     RtlTraceDatabaseLock
 *     RtlTraceDatabaseValidate
 *     RtlUpdateProcessRegistryInfo
 *     RtlValidateHeap
 *     RtlZeroHeap
 *     sxsisol_ExpandEnvironmentStrings_UEx
 *     TppWorkpExecuteCallback
 * Callees:
 *     NtSetInformationThread
 *     RtlpEnterCriticalSectionContended
 */

NTSTATUS RtlEnterCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  struct _TEB *v1; // r9
  char *v2; // rbx
  char *SchedulerSharedDataSlot; // r8
  __int64 i; // rcx
  PRTL_CRITICAL_SECTION *v6; // rdx
  signed __int8 v7; // cf
  void *UniqueThread; // rax
  NTSTATUS result; // eax
  _QWORD ThreadInformation[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = NtCurrentTeb();
  v2 = 0LL;
  SchedulerSharedDataSlot = (char *)v1->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v6 = (PRTL_CRITICAL_SECTION *)&SchedulerSharedDataSlot[8 * i];
      if ( !*v6 )
      {
        v2 = &SchedulerSharedDataSlot[8 * i];
        if ( v6 )
        {
          *v6 = CriticalSection;
        }
        break;
      }
    }
  }
  v7 = _interlockedbittestandreset(&CriticalSection->LockCount, 0);
  UniqueThread = v1->ClientId.UniqueThread;
  if ( v7 )
  {
    CriticalSection->OwningThread = UniqueThread;
    result = 0;
    CriticalSection->RecursionCount = 1;
  }
  else if ( CriticalSection->OwningThread == UniqueThread )
  {
    if ( v2 )
    {
      *v2 |= 2u;
      if ( v2[7] < 0 )
      {
        ThreadInformation[1] = 0LL;
        ThreadInformation[0] = (v2 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
        NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, ThreadInformation, 0x10u);
      }
      *(_QWORD *)v2 = 0LL;
    }
    ++CriticalSection->RecursionCount;
    return 0;
  }
  else
  {
    return RtlpEnterCriticalSectionContended(CriticalSection);
  }
  return result;
}
