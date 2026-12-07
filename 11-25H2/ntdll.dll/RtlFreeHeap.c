/*
 * XREFs of RtlFreeHeap
 * Callers:
 *     _GetOverlayPackageTypeFromKey
 *     _IsProgramFilesPath
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegValidateInstalled
 *     CsrFreeCaptureBuffer
 *     CsrpConnectToServer
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddLogHeaderToLogFile
 *     EtwpDereferenceUmGuidEntry
 *     EtwpEventApiCallback
 *     EtwpFinalizeLogFileHeader
 *     EtwpFreeLoggerContext
 *     EtwpFreeStreamIndexMap
 *     EtwpGetNextAvailableLoggerId
 *     EtwpGetRegDwordValue
 *     EtwpInitLoggerContext
 *     EtwpNotificationThread
 *     EtwpQueryRegString
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterProvider
 *     EtwpSetProviderTraits
 *     EtwpShutdownCompression
 *     EtwRegisterTraceGuidsW
 *     EtwUnregisterTraceGuids
 *     EvtIntReportEventWorker
 *     GetModuleFullPathName
 *     ImportTablepFreeModuleSorted
 *     LdrAddDllDirectory
 *     LdrAppxHandleIntegrityFailure
 *     LdrEnsureMrdataHeapExists
 *     LdrFlushAlternateResourceModules
 *     LdrGetProcedureAddressForCaller
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAcquireTlsIndex
 *     LdrpAllocateModuleEntry
 *     LdrpAllocatePlaceHolder
 *     LdrpAllocateTls
 *     LdrpAllocateTlsEntry
 *     LdrpAppxGetBinaryNameKeyInformation
 *     LdrpCheckModule
 *     LdrpCheckPagesForTampering
 *     LdrpCleanupEnclaveLoadState
 *     LdrpCleanupThreadTlsData
 *     LdrpCnvrtShortToLongFileName
 *     LdrpCodeAuthzInitialize
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpDereferenceEnclave
 *     LdrpDereferenceModule
 *     LdrpDestroyNode
 *     LdrpDynamicShimModule
 *     LdrpFindLoadedDllByName
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpFreeLoadContext
 *     LdrpFreeTls
 *     LdrpGetModuleInfoFromVirtualMemory
 *     LdrpGetParentLangId
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleTlsData
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpInitShimEngine
 *     LdrpIsReparsePoint
 *     LdrpLoadContextReplaceModule
 *     LdrpLoadDependentModuleInternal
 *     LdrpLoadEnclaveModule
 *     LdrpLogDelayLoadTrigger
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogDllRelocationEtwEvent
 *     LdrpLogEtwDllSearchResults
 *     LdrpLogEtwEvent
 *     LdrpLogFatalLdrEtwEvent
 *     LdrpLogNewDllLoadInternal
 *     LdrpMapAndSnapDependency
 *     LdrpMapResourceFile
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeNodes
 *     LdrpMergeParentBaseLanguagesToList
 *     LdrpObtainLockedEnclave
 *     LdrpQueryValueKey
 *     LdrpReleaseDllPath
 *     LdrpReleaseTlsEntry
 *     LdrpResMapFile
 *     LdrpResolveProcedureAddress
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceInsideDirectory
 *     LdrpResValidateFilePath
 *     LdrpSearchPath
 *     LdrpSnapModule
 *     LdrpUnloadNode
 *     LdrpUnlockTlsDelayedReclaimTable
 *     LdrRemoveDllDirectory
 *     LdrRemoveLoadAsDataTable
 *     LdrSetDllDirectory
 *     LdrShutdownThread
 *     LdrUnloadAlternateResourceModuleEx
 *     LdrUnregisterDllNotification
 *     PssNtFreeSnapshot
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     QueryRegistryValue
 *     RtlAbortRXact
 *     RtlAcquirePrivilege
 *     RtlAddAttributeActionToRXact
 *     RtlAddGrowableFunctionTable
 *     RtlAddResourceAttributeAce
 *     RtlAddSIDToBoundaryDescriptorEx
 *     RtlAppxIsFileOwnedByTrustedInstaller
 *     RtlCheckBootStatusIntegrity
 *     RtlCleanUpTEBLangLists
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlContractHashTable
 *     RtlCreateActivationContext
 *     RtlCreateAndSetSD
 *     RtlCreateBootStatusDataFile
 *     RtlCreateProcessParametersInternal
 *     RtlCreateTimer
 *     RtlCreateUserSecurityObject
 *     RtlDebugFreeHeap
 *     RtlDefaultNpAcl
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlDeleteHashTable
 *     RtlDeleteResource
 *     RtlDeleteSecurityObject
 *     RtlDeregisterSecureMemoryCacheCallback
 *     RtlDestroyHandleTable
 *     RtlDestroyProcessParameters
 *     RtlDisableThreadProfiling
 *     RtlDoesFileExists_UstrEx
 *     RtlDosSearchPath_U
 *     RtlDosSearchPath_Ustr
 *     RtlEnableThreadProfiling
 *     RtlExpandHashTable
 *     RtlFreeActivationContextStack
 *     RtlFreeSid
 *     RtlGetCurrentDirectory_U
 *     RtlGetFileMUIPath
 *     RtlGetFullPathName_Ustr
 *     RtlGetPersistedStateLocation
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlInitializeRXact
 *     RtlIsUntrustedObject
 *     RtlLockModuleSection
 *     RtlMultipleFreeHeap
 *     RtlNormalizeSecurityDescriptor
 *     RtlpAddLanguagesToMultiSZ
 *     RtlpAddNeutralsToMergedList
 *     RtlpAddVectoredHandler
 *     RtlpAllocateNTHeapInternal
 *     RtlpCallSecureMemoryCallbacks
 *     RtlpCallVectoredHandlers
 *     RtlpCheckDeviceName
 *     RtlpCheckForSameCurdir
 *     RtlpCleanupRegistryKeys
 *     RtlpClearEnvironmentHashTable
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpComputePath
 *     RtlpConvertAclToAutoInherit
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpConvertToAutoInheritSecurityObject
 *     RtlpCreateNewDirectoryReference
 *     RtlpCreateSerializationGroup
 *     RtlpCreateServerAcl
 *     RtlpCreateWnfNameSubscription
 *     RtlpDecrementWnfSerializationGroup
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpDereferenceWnfUserSubscription
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpExtendFrontEndUsageArray
 *     RtlpFcAllocateChangeRegistration
 *     RtlpFcFreeChangeRegistration
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlpFcUpdateUsageSubscriptions
 *     RtlpFileIsWin32WithRCManifest
 *     RtlpFlsHeapFree
 *     RtlpFreeActivationContext
 *     RtlpFreeActivationContextStackFrame
 *     RtlpFreeDebugInfo
 *     RtlpFreeHeapMetadata
 *     RtlpFreeTebLanguageList
 *     RtlpFreeTraverseNodes
 *     RtlpFreeUserBlock
 *     RtlpFreeUserBlockToHeap
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetCachedPath
 *     RtlpGetDefaultsSubjectContext
 *     RtlpGetDefaultTrustSubjectContext
 *     RtlpGetMUIRedirectedFilePath
 *     RtlpGetMUIRedirectedFilePathInternal
 *     RtlpGetNormalization
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetTokenNamedObjectPath
 *     RtlpGetWindowsPolicy
 *     RtlpHeapTrkAllocCacheAligned
 *     RtlpHeapTrkDereferenceStack
 *     RtlpHeapTrkInterceptor
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackRemove
 *     RtlpHeapTrkTrackRemoveHeap
 *     RtlpHeapTrkTrackStack
 *     RtlpIdnToUnicodeWorker
 *     RtlpInheritAcl
 *     RtlpInitializeWnf
 *     RtlpInsertAssemblyStorageMapEntry
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpLookupSafeCurDirList
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpMergeSecurityAttributeInformation
 *     RtlpMUIEnumerateFolder
 *     RtlpMuiFreeLangRegistryInfo
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegFreeLanguageConfigList
 *     RtlpMuiRegFreeLanguageList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegFreeStringPool
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpMuiRegTryToAppendLanguageName
 *     RtlpNewSecurityObject
 *     RtlpNtEnumerateSubKey
 *     RtlpNtQueryValueKey
 *     RtlpProbeAssemblyStorageRootForAssembly
 *     RtlpProcessHeapsRemove
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryMemoryUsageInformation
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpRcuCurrentThreadData
 *     RtlpReAllocateHeap
 *     RtlpReferenceCurrentDirectory
 *     RtlpRemoveVectoredHandler
 *     RtlpResolveAssemblyStorageMapEntry
 *     RtlpScanEnvironment
 *     RtlpSetPreferredUILanguages
 *     RtlpSetSecurityObject
 *     RtlpSignalSystemDirsModification
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlpSysVolFree
 *     RtlpTpIoAlloc
 *     RtlpTpIoDllLoaded
 *     RtlpTpTimerQueueRundown
 *     RtlpTpTimerRundown
 *     RtlpTpWaitRundown
 *     RtlpTpWorkUnposted
 *     RtlpUninitializeAssemblyStorageMap
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlpValidateRemoteDebugInformation
 *     RtlpValidOwnerSubjectContext
 *     RtlpWnfNotificationThread
 *     RtlpWnfProcessCurrentDescriptor
 *     RtlpWnfRetryTimerCallback
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlQueryImageFileKeyOption
 *     RtlQueryModuleInformation
 *     RtlQueryRegistryValueWithFallback
 *     RtlQueueWorkItem
 *     RtlRcuFree
 *     RtlRegisterWait
 *     RtlReleasePath
 *     RtlReleasePrivilege
 *     RtlReleaseRelativeName
 *     RtlRemovePointerMapping
 *     RtlRestoreThreadPreferredUILanguages
 *     RtlSetCurrentDirectory_U
 *     RtlSetFeatureConfigurations
 *     RtlSetProtectedPolicy
 *     RtlSetSearchPathMode
 *     RtlSetThreadPreferredUILanguages2
 *     RtlUnlockModuleSection
 *     SaferpIsDllAllowed
 *     SbpDetermineDllContext
 *     SbpRetrieveCompatibilityManifest
 *     TpAllocCleanupGroup
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocPoolInternal
 *     TpAllocWait
 *     TpAllocWork
 *     TppAllocAlpcCompletion
 *     TppAlpcpFree
 *     TppCallbackSendAndDestroyAlpcMessage
 *     TppCleanupGroupMemberDestroy
 *     TppExecuteWaitCallback
 *     TppFreeDirectParams
 *     TppFreeDirectParamsCache
 *     TppFreeThreadData
 *     TppFreeWait
 *     TppIopCallbackEpilog
 *     TppIopExecuteCallback
 *     TppIopFree
 *     TppJobpFree
 *     TppPoolpFree
 *     TppPoolUpdateNodeRelation
 *     TppPoolUpdateTrimmedWorker
 *     TppPrepareDirectParams
 *     TppQueryMaximumGroupCount
 *     TppSimplepFree
 *     TppSingleTimerExpiration
 *     TppTimerpFree
 *     TppWorkCallbackPrologRelease
 *     TppWorkerThread
 *     TppWorkpFree
 *     TppWorkPost
 *     TpReleaseCleanupGroup
 *     TpReleaseWork
 *     TpSetTimerEx
 *     TpSimpleTryPost
 *     TpTrimPools
 *     TpWaitForTimer
 *     UcpRetrieveCurrentConfigSettings
 *     UcpUnInitializeListHead
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     NpQueryVirtualMemory
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpCallInterceptRoutine
 *     RtlpFreeHeap
 *     RtlpFreeUserBlock
 *     RtlpHeapFatalExceptionFilter
 *     RtlpHpFreeHeap
 *     RtlpHpStackLoggingEnabled
 *     RtlpHpStackTraceRemoveStack
 *     RtlpHpTagFreeHeap
 *     RtlpInterlockedFlushSList
 *     RtlpInterlockedPushEntrySList
 *     RtlpIsSubSegmentReuseThresholdExceeded
 *     RtlpLogHeapFailure
 *     RtlpLogHeapFreeEvent
 *     RtlpProbeUserBufferSafe
 *     RtlpValidateLFHBlock
 *     ZwProtectVirtualMemory
 */

LOGICAL RtlFreeHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress)
{
  unsigned __int64 v3; // rdi
  ULONG v4; // r15d
  __int64 v5; // r14
  LOGICAL v6; // r13d
  unsigned __int64 v7; // rsi
  _QWORD **v8; // rdi
  _QWORD *v9; // r15
  int v10; // r12d
  unsigned int v11; // r14d
  __int64 v12; // r10
  _DWORD *SharedData; // rcx
  _BYTE *v14; // rcx
  unsigned int v15; // r8d
  unsigned int i; // edx
  signed __int32 v17; // ebx
  __int128 *v18; // rcx
  _QWORD *v19; // rdx
  __int64 v20; // rcx
  struct _TEB *v22; // rbx
  unsigned int v23; // r14d
  __int64 v24; // r8
  unsigned int v25; // edx
  unsigned int v26; // r9d
  __int64 v27; // rsi
  _QWORD **v28; // rbx
  signed __int32 v30; // eax
  __int128 **v31; // r9
  __int128 **v32; // rcx
  __int128 *v33; // rdx
  __int64 v34; // r15
  __int64 v35; // rbx
  __int64 v36; // rsi
  bool v37; // zf
  ULONG v38; // r14d
  int v39; // r9d
  signed __int64 v40; // rcx
  unsigned __int8 v41; // al
  signed __int32 v43; // eax
  unsigned __int16 *v44; // r9
  unsigned int j; // r8d
  unsigned __int16 *v46; // rcx
  _QWORD **v47; // rdx
  bool v48; // bl
  _DWORD *v49; // r8
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  struct _TEB *v53; // rbx
  __int128 *v54; // rcx
  _QWORD *v55; // rdx
  _QWORD *v56; // rax
  unsigned int v57; // edx
  int v58; // eax
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-B0h] BYREF
  PVOID BaseAddressa; // [rsp+40h] [rbp-A8h] BYREF
  _OWORD v61[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v62; // [rsp+68h] [rbp-80h]
  __int128 v63; // [rsp+78h] [rbp-70h]
  __int128 v64; // [rsp+88h] [rbp-60h]
  __int128 v65; // [rsp+98h] [rbp-50h]
  ULONG OldProtection; // [rsp+108h] [rbp+20h] BYREF

  v3 = (unsigned __int64)BaseAddress;
  v4 = Flags;
  v5 = (__int64)HeapHandle;
  if ( ((unsigned __int64)HeapHandle & (unsigned __int64)BaseAddress) != 0 )
  {
    goto LABEL_2;
  }
  if ( BaseAddress )
  {
    if ( !HeapHandle )
    {
      v6 = 0;
      RtlpLogHeapFailure(19, 0LL, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
LABEL_3:
      if ( *(_DWORD *)(v5 + 16) == -571548178 )
      {
        if ( (RtlpHpHeapFeatures & 2) == 0 )
        {
          v6 = RtlpHpFreeHeap(v5, v3);
          if ( !v6 )
          {
            v22 = NtCurrentTeb();
            v22->LastStatusValue = -1073741811;
            v22->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
          }
          return v6;
        }
      }
      else if ( (RtlpHpHeapFeatures & 2) == 0 )
      {
        v7 = 0LL;
        if ( (*(_DWORD *)(v5 + 116) & 0x1000000) != 0 )
        {
LABEL_83:
          v41 = RtlpFreeHeap((char *)v5, v4 | 2, (char *)v7, (char *)v3);
          v6 = v41;
          if ( v41 )
          {
LABEL_36:
            if ( RtlpHpStackLoggingEnabled(v5) && (v4 & 0x10000000) == 0 )
            {
              RtlpHpStackTraceRemoveStack(v20, v3);
            }
          }
          return v6;
        }
        if ( (*(_BYTE *)(v5 + 120) & 1) != 0 )
        {
          v7 = (unsigned __int64)RtlpProbeUserBufferSafe(v5, v3);
        }
        else if ( (v3 & 0xF) != 0 )
        {
          RtlpLogHeapFailure(9, v5, v3, 0LL, 0LL, 0LL);
        }
        else
        {
          v7 = v3 - 16;
          _m_prefetchw((const void *)(v3 - 16));
          if ( *(_BYTE *)(v3 - 16 + 15) == 5 )
          {
            v7 -= 16LL * *(unsigned __int8 *)(v7 + 14);
          }
          if ( (*(_BYTE *)(v7 + 15) & 0x3F) == 0 )
          {
            RtlpLogHeapFailure(8, v5, v7, 0LL, 0LL, 0LL);
            v7 = 0LL;
          }
        }
        if ( !v7 )
        {
          goto LABEL_117;
        }
        if ( *(_BYTE *)(v3 - 1) != 5 )
        {
          goto LABEL_14;
        }
        if ( *(char *)(v7 + 15) >= 0 )
        {
          v49 = (_DWORD *)(v5 + 124);
          if ( *(_DWORD *)(v5 + 124) )
          {
            v63 = 0LL;
            DWORD2(v63) = *(_DWORD *)(v5 + 136) ^ *(_DWORD *)(v7 + 8);
            if ( BYTE11(v63) != (BYTE8(v63) ^ (unsigned __int8)(BYTE9(v63) ^ BYTE10(v63))) )
            {
              goto LABEL_112;
            }
          }
          v48 = 1;
        }
        else
        {
          v48 = RtlpValidateLFHBlock(v5, v7);
          if ( !v48 )
          {
LABEL_139:
            if ( !v48 )
            {
LABEL_112:
              RtlpLogHeapFailure(3, v5, v7, v3, 0LL, 0LL);
              goto LABEL_117;
            }
            if ( (v4 & 0x3C000102) != 0
              || (*(_BYTE *)(v3 - 16 + 15) != 5 ? (v52 = 0LL) : (v52 = v3 - 16LL * *(unsigned __int8 *)(v3 - 16 + 14)),
                  (int)RtlpCallInterceptRoutine(*(_DWORD *)(v3 - 8), (HANDLE)v5, v3, 3, v52) >= 0) )
            {
LABEL_14:
              if ( *(char *)(v7 + 15) < 0 )
              {
                if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(v5 ^ *(_WORD *)(v7 + 8) ^ (v7 >> 4)) )
                {
                  v8 = 0LL;
                }
                else
                {
                  v8 = *(_QWORD ***)(v7
                                   - ((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)v5 ^ *(_DWORD *)(v7 + 8) ^ (unsigned int)(v7 >> 4)) >> 12));
                }
                if ( v8 )
                {
                  _m_prefetchw(v8);
                  v9 = v8[1];
                  v10 = 0;
                  v11 = (unsigned __int16)(*(_DWORD *)(v7 + 12) >> 8);
                  v12 = *(_QWORD *)(**v8 + 24LL);
                  if ( (_QWORD *)((char *)v9
                                + v11
                                * (((unsigned int)RtlpLFHKey ^ (unsigned int)v12 ^ *((_DWORD *)v9 + 6) ^ (unsigned int)v9) >> 16)
                                + (unsigned __int16)(RtlpLFHKey ^ v12 ^ *((_WORD *)v9 + 12) ^ (unsigned __int16)v9)) == (_QWORD *)v7 )
                  {
                    SharedData = NtCurrentPeb()->SharedData;
                    if ( SharedData && *SharedData )
                    {
                      v14 = (char *)NtCurrentPeb()->SharedData + 550;
                    }
                    else
                    {
                      v14 = (_BYTE *)(&SharedUserData + 896);
                    }
                    if ( *v14 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
                    {
                      RtlpLogHeapFreeEvent(*(_QWORD *)(v12 + 24), v7 + 16, 2);
                    }
                    v15 = 0;
                    if ( SharedUserData.UnparkedProcessorCount > 1u )
                    {
                      v15 = 100;
                    }
                    for ( i = 0; i <= v15; ++i )
                    {
                      v17 = *((_DWORD *)v8 + 8);
                      if ( v17 >= 0
                        && _InterlockedCompareExchange((volatile signed __int32 *)v8 + 8, v17 | 0x80000000, v17) == v17 )
                      {
                        goto LABEL_31;
                      }
                    }
                    v17 = -1;
LABEL_31:
                    v18 = (__int128 *)(v8 + 2);
                    *(_BYTE *)(v7 + 15) = 0x80;
                    if ( v17 == -1 )
                    {
                      v19 = (_QWORD *)(v7 + 16);
                      goto LABEL_33;
                    }
                    _bittestandreset((signed __int32 *)v9[5], v11);
                    if ( *(_WORD *)v18 )
                    {
                      for ( LOBYTE(v56) = RtlpInterlockedFlushSList(v18); v56; ++v10 )
                      {
                        v57 = *((_DWORD *)v56 - 1);
                        v56 = (_QWORD *)*v56;
                        v11 = (unsigned __int16)(v57 >> 8);
                        _bittestandreset((signed __int32 *)v9[5], v11);
                      }
                    }
                    v23 = v11 << 16;
                    v24 = (__int64)*v8;
                    if ( ((unsigned __int16)v23 | (unsigned __int16)(v10 + v17 + 1)) != *((_WORD *)v8 + 20)
                      || (v25 = *(_DWORD *)(*(_QWORD *)v24 + 32LL),
                          v26 = *(_DWORD *)(v24 + 168),
                          *(_DWORD *)(v24 + 164) == 1)
                      && v25 >= v26
                      && v25 - v26 < *(_DWORD *)(*(_QWORD *)v24 + 36LL) )
                    {
                      *((_DWORD *)v8 + 8) = v23 | (v10 + (unsigned __int16)v17 + 1);
                      if ( (*((_DWORD *)v8 + 11) & 2) == 0
                        && *((_WORD *)v8 + 16)
                        && !RtlpIsSubSegmentReuseThresholdExceeded(v24, (__int64)v8) )
                      {
                        while ( 1 )
                        {
                          v43 = *((_DWORD *)v8 + 11);
                          if ( !v43 || (v43 & 2) != 0 )
                          {
                            break;
                          }
                          if ( v43 == _InterlockedCompareExchange((volatile signed __int32 *)v8 + 11, v43 | 2, v43) )
                          {
                            v44 = (unsigned __int16 *)*v8;
                            for ( j = 0; ; ++j )
                            {
                              if ( j >= 0x10 )
                              {
                                v18 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**v8 + 24LL)
                                                             + 8LL * *((unsigned __int16 *)*v8 + 86)
                                                             + 1192)
                                                 + 144LL);
                                goto LABEL_82;
                              }
                              v46 = &v44[4 * (((_BYTE)j + (unsigned __int8)v44[87]) & 0xF)];
                              v47 = (_QWORD **)*((_QWORD *)v46 + 2);
                              if ( v47 )
                              {
                                if ( (*((_DWORD *)v47 + 11) & 1) == 0
                                  && v47 == (_QWORD **)_InterlockedCompareExchange64(
                                                         (volatile signed __int64 *)v46 + 2,
                                                         (signed __int64)v8,
                                                         (signed __int64)v47) )
                                {
                                  _m_prefetchw((char *)v47 + 44);
                                  if ( _InterlockedAnd((volatile signed __int32 *)v47 + 11, 0xFFFFFFFD) != 2 )
                                  {
                                    goto LABEL_34;
                                  }
                                  v18 = (__int128 *)**v47;
                                  *v47 = 0LL;
                                  v19 = v47 + 6;
                                  goto LABEL_33;
                                }
                              }
                              else if ( !_InterlockedCompareExchange64(
                                           (volatile signed __int64 *)v46 + 2,
                                           (signed __int64)v8,
                                           0LL) )
                              {
                                goto LABEL_34;
                              }
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      v27 = (__int64)*v8;
                      v28 = (_QWORD **)_InterlockedExchange64(*v8 + 1, 0LL);
                      if ( v28 )
                      {
                        _m_prefetchw((char *)v28 + 44);
                        if ( _InterlockedAnd((volatile signed __int32 *)v28 + 11, 0xFFFFFFF9) == 6 )
                        {
                          v54 = (__int128 *)**v28;
                          *v28 = 0LL;
LABEL_119:
                          v55 = v28 + 6;
LABEL_120:
                          RtlpInterlockedPushEntrySList(v54, v55);
                        }
                        else if ( *((_WORD *)v28 + 16) && !RtlpIsSubSegmentReuseThresholdExceeded(v27, (__int64)v28) )
                        {
                          while ( 1 )
                          {
                            v30 = *((_DWORD *)v28 + 11);
                            if ( !v30 || (v30 & 2) != 0 )
                            {
                              break;
                            }
                            if ( v30 == _InterlockedCompareExchange((volatile signed __int32 *)v28 + 11, v30 | 2, v30) )
                            {
                              v31 = (__int128 **)*v28;
                              for ( LODWORD(v24) = 0; ; LODWORD(v24) = v24 + 1 )
                              {
                                if ( (unsigned int)v24 >= 0x10 )
                                {
                                  v54 = (__int128 *)(*(_QWORD *)(*(_QWORD *)(**v28 + 24LL)
                                                               + 8LL * *((unsigned __int16 *)*v28 + 86)
                                                               + 1192)
                                                   + 144LL);
                                  goto LABEL_119;
                                }
                                v32 = &v31[((_BYTE)v24 + (unsigned __int8)*((_WORD *)v31 + 87)) & 0xF];
                                v33 = v32[2];
                                if ( v33 )
                                {
                                  if ( (*((_DWORD *)v33 + 11) & 1) == 0
                                    && v33 == (__int128 *)_InterlockedCompareExchange64(
                                                            (volatile signed __int64 *)v32 + 2,
                                                            (signed __int64)v28,
                                                            (signed __int64)v33) )
                                  {
                                    _m_prefetchw((char *)v33 + 44);
                                    if ( _InterlockedAnd((volatile signed __int32 *)v33 + 11, 0xFFFFFFFD) != 2 )
                                    {
                                      goto LABEL_73;
                                    }
                                    v54 = **(__int128 ***)v33;
                                    *(_QWORD *)v33 = 0LL;
                                    v55 = v33 + 3;
                                    goto LABEL_120;
                                  }
                                }
                                else if ( !_InterlockedCompareExchange64(
                                             (volatile signed __int64 *)v32 + 2,
                                             (signed __int64)v28,
                                             0LL) )
                                {
                                  goto LABEL_73;
                                }
                              }
                            }
                          }
                        }
                      }
LABEL_73:
                      v34 = *(_QWORD *)(*(_QWORD *)v27 + 24LL);
                      v35 = (__int64)*v8;
                      if ( (*((_BYTE *)v8 + 38) & 3) != 0 )
                      {
                        OldProtection = 0;
                        BaseAddressa = (PVOID)(((unsigned __int64)v8[1] + 4151) & 0xFFFFFFFFFFFFF000uLL);
                        RegionSize = 16
                                   * (unsigned __int16)((((16 * (*((unsigned __int16 *)v8 + 18) + 256LL)) & 0xFFFFFFFFFFFFF000uLL)
                                                       + 4096) >> 4)
                                   * (unsigned __int64)*((unsigned __int16 *)v8 + 20);
                        v36 = *(_QWORD *)(v34 + 24);
                        v37 = (*(_DWORD *)(v36 + 112) & 0x40000) == 0;
                        v38 = 64;
                        if ( (*(_DWORD *)(v36 + 112) & 0x40000) == 0 )
                        {
                          v38 = 4;
                        }
                        memset(v61, 0, sizeof(v61));
                        v62 = 0LL;
                        if ( !v37
                          && ((int)NpQueryVirtualMemory(-1LL, v36, 0LL, (__int64)v61, 48LL, 0LL) < 0
                           || (BYTE4(v62) & 0x60) == 0
                           || *(_QWORD *)&v61[0] != v36) )
                        {
                          RtlpLogHeapFailure(0, v36, 1uLL, DWORD1(v62), 0LL, 0LL);
                          v38 = 4;
                        }
                        ZwProtectVirtualMemory(
                          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                          &BaseAddressa,
                          &RegionSize,
                          v38,
                          &OldProtection);
                      }
                      *((_DWORD *)v8[1] + 5) = 0;
                      RtlpFreeUserBlock(v34, (__int64)v8[1], v24);
                      v39 = *((unsigned __int16 *)v8 + 20);
                      _m_prefetchw((const void *)(v35 + 160));
                      do
                      {
                        v40 = *(_QWORD *)(v35 + 160);
                      }
                      while ( _InterlockedCompareExchange64(
                                (volatile signed __int64 *)(v35 + 160),
                                (unsigned int)(v40 - v39) | ((unsigned __int64)(unsigned int)(HIDWORD(v40) - 1) << 32),
                                v40) != v40 );
                      v8[1] = 0LL;
                      _InterlockedIncrement((volatile signed __int32 *)(v34 + 60));
                      *((_DWORD *)v8 + 8) = 0;
                      _m_prefetchw((char *)v8 + 44);
                      if ( _InterlockedAnd((volatile signed __int32 *)v8 + 11, 0xFFFFFFFE) == 1 )
                      {
                        v18 = (__int128 *)**v8;
                        *v8 = 0LL;
LABEL_82:
                        v19 = v8 + 6;
LABEL_33:
                        RtlpInterlockedPushEntrySList(v18, v19);
                      }
                    }
                  }
                  else
                  {
                    RtlpLogHeapFailure(3, *(_QWORD *)(v12 + 24), v7, 0LL, 0LL, 0LL);
                  }
LABEL_34:
                  v5 = (__int64)HeapHandle;
                  v4 = Flags;
                }
                else
                {
                  RtlpLogHeapFailure(3, v5, v7, 0LL, 0LL, 0LL);
                }
                v6 = 1;
                v3 = (unsigned __int64)BaseAddress;
                goto LABEL_36;
              }
              goto LABEL_83;
            }
LABEL_117:
            v53 = NtCurrentTeb();
            v53->LastStatusValue = -1073741811;
            v53->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
            return v6;
          }
          v49 = (_DWORD *)(v5 + 124);
        }
        if ( *(char *)(v7 + 15) >= 0 )
        {
          if ( *v49 )
          {
            v64 = 0LL;
            LODWORD(v50) = *(_DWORD *)(v7 + 8);
            if ( ((unsigned int)v50 & *v49) != 0 )
            {
              LODWORD(v50) = *(_DWORD *)(v5 + 136) ^ v50;
              DWORD2(v64) = v50;
              v49 = (_DWORD *)(v5 + 124);
            }
          }
          else
          {
            LOWORD(v50) = *(_WORD *)(v7 + 8);
          }
        }
        else
        {
          if ( *(_WORD *)(v7 + 8) ^ (unsigned __int16)(RtlpLFHKey ^ v5 ^ (v7 >> 4)) )
          {
            v50 = 0LL;
          }
          else
          {
            v50 = *(_QWORD *)(v7
                            - ((unsigned __int64)(*(_DWORD *)(v7 + 8) ^ (unsigned int)RtlpLFHKey ^ (unsigned int)v5 ^ (unsigned int)(v7 >> 4)) >> 12));
          }
          LOWORD(v50) = *(_WORD *)(v50 + 36);
        }
        if ( *(_BYTE *)(v7 + 15) == 4 )
        {
          if ( *v49 )
          {
            v65 = 0LL;
            v58 = *(_DWORD *)(v7 + 8);
            if ( (v58 & *v49) != 0 )
            {
              v58 ^= *(_DWORD *)(v5 + 136);
              DWORD2(v65) = v58;
            }
          }
          else
          {
            LOWORD(v58) = *(_WORD *)(v7 + 8);
          }
          v51 = (unsigned __int16)v50 + *(_QWORD *)(v7 - 16) - (unsigned __int16)v58;
        }
        else
        {
          v51 = 16LL * (unsigned __int16)v50;
        }
        if ( v7 + v51 < v3 )
        {
          goto LABEL_112;
        }
        goto LABEL_139;
      }
      return RtlpHpTagFreeHeap((char *)v5, v3, v4);
    }
LABEL_2:
    v6 = 0;
    goto LABEL_3;
  }
  return 1;
}
