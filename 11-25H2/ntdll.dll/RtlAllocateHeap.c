/*
 * XREFs of RtlAllocateHeap
 * Callers:
 *     ??$InsertModuleFunctions@U_IMAGE_THUNK_DATA32@@K$0IAAAAAAA@@@YAJPEAU_IMPORTTABLEP_IMPORTTABLEP_SORTED_LIST_ENTRY@@PEAXPEAU_IMAGE_NT_HEADERS64@@PEFAU_IMAGE_IMPORT_DESCRIPTOR@@@Z
 *     ??$InsertModuleFunctions@U_IMAGE_THUNK_DATA64@@_K$0?IAAAAAAAAAAAAAAA@@@YAJPEAU_IMPORTTABLEP_IMPORTTABLEP_SORTED_LIST_ENTRY@@PEAXPEAU_IMAGE_NT_HEADERS64@@PEFAU_IMAGE_IMPORT_DESCRIPTOR@@@Z
 *     __ft_array_insert
 *     _GetOverlayPackageTypeFromKey
 *     _IsProgramFilesPath
 *     _MuiRegAllocArray
 *     _MuiRegAllocArray_0
 *     _SafeAllocBlob
 *     AVrfpParseVerifierDllsString
 *     CsrAllocateCaptureBuffer
 *     CsrpConnectToServer
 *     EtwNotificationRegister
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddLogHeaderToLogFile
 *     EtwpAllocateUmGuidEntry
 *     EtwpCreateRegGuidsContext
 *     EtwpEventApiCallback
 *     EtwpFillProcessorStreamIndexMap
 *     EtwpFinalizeLogFileHeader
 *     EtwpGetNextAvailableLoggerId
 *     EtwpGetRegDwordValue
 *     EtwpInitializeCompression
 *     EtwpInitLoggerContext
 *     EtwpNotificationThread
 *     EtwpQueryRegString
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterProvider
 *     EtwpRelogEvent
 *     EtwpSetProviderTraits
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EvtIntReportEventWorker
 *     GetModuleFullPathName
 *     IdnaMemAlloc
 *     LdrAddDllDirectory
 *     LdrAddLoadAsDataTable
 *     LdrEnsureMrdataHeapExists
 *     LdrGetProcedureAddressForCaller
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAcquireTlsIndex
 *     LdrpAddNodeServiceTag
 *     LdrpAddRedirectedFunction
 *     LdrpAllocateModuleEntry
 *     LdrpAllocatePlaceHolder
 *     LdrpAllocateSchedulerSharedData
 *     LdrpAllocateTls
 *     LdrpAllocateTlsEntry
 *     LdrpAppxGetBinaryNameKeyInformation
 *     LdrpBuildForwarderLink
 *     LdrpCheckModule
 *     LdrpCheckPagesForTampering
 *     LdrpCnvrtShortToLongFileName
 *     LdrpCodeAuthzInitialize
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpCreateLangFallbackList
 *     LdrpCreateSoftwareEnclave
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDllByName
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpGetModuleInfoFromVirtualMemory
 *     LdrpGetNewTlsVector
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleTlsData
 *     LdrpInitializePatchData
 *     LdrpInitializePerUserWindowsDirectory
 *     LdrpInitializeProcess
 *     LdrpInitializeSnapsBuffer
 *     LdrpInitializeTls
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
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     LdrpQueryValueKey
 *     LdrpRecordModuleDependency
 *     LdrpRecordUnloadEvent
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceInsideDirectory
 *     LdrpSearchPath
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpSpecialCacheTypeHandle
 *     LdrRegisterDllNotification
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     ProviderHandleInsert
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     QueryRegistryValue
 *     RtlAcquirePrivilege
 *     RtlAddAttributeActionToRXact
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlAddResourceAttributeAce
 *     RtlAddSIDToBoundaryDescriptorEx
 *     RtlAllocateActivationContextStack
 *     RtlAllocateAndInitializeSid
 *     RtlAllocateAndInitializeSidEx
 *     RtlAllocateHandle
 *     RtlAppxIsFileOwnedByTrustedInstaller
 *     RtlCanonicalizeDomainName
 *     RtlCheckBootStatusIntegrity
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlComputeImportTableHash
 *     RtlCopySecurityDescriptor
 *     RtlCreateActivationContext
 *     RtlCreateAndSetSD
 *     RtlCreateBootStatusDataFile
 *     RtlCreateBoundaryDescriptor
 *     RtlCreateEnvironmentEx
 *     RtlCreateProcessParametersInternal
 *     RtlCreateTagHeap
 *     RtlCreateTimer
 *     RtlCreateTimerQueue
 *     RtlDebugAllocateHeap
 *     RtlDefaultNpAcl
 *     RtlDosSearchPath_U
 *     RtlEnableThreadProfiling
 *     RtlExpandHashTable
 *     RtlGetAppContainerParent
 *     RtlGetFileMUIPath
 *     RtlGetPersistedStateLocation
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlHeapTrkInitialize
 *     RtlIdnToAscii
 *     RtlInitializeExceptionLog
 *     RtlInitializeResource
 *     RtlInitializeRXact
 *     RtlInsertElementGenericTable
 *     RtlInsertElementGenericTableAvl
 *     RtlInsertElementGenericTableFull
 *     RtlInsertElementGenericTableFullAvl
 *     RtlInstallFunctionTableCallback
 *     RtlIsUntrustedObject
 *     RtlLockModuleSection
 *     RtlLZ4_malloc
 *     RtlMultipleAllocateHeap
 *     RtlNormalizeSecurityDescriptor
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpAddLanguagesToMultiSZ
 *     RtlpAddNeutralsToMergedList
 *     RtlpAddVectoredHandler
 *     RtlpAllocateActivationContextStackFrame
 *     RtlpAllocateAtom
 *     RtlpAllocateEnvBlock
 *     RtlpAllocateEnvironmentHashTable
 *     RtlpAllocateHeapMetadata
 *     RtlpAllocateListLookup
 *     RtlpAllocateSecondLevelDir
 *     RtlpCheckDeviceName
 *     RtlpCleanupRegistryKeys
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpComputePath
 *     RtlpConvertAclToAutoInherit
 *     RtlpConvertCultureNamesToLCIDs
 *     RtlpConvertLCIDsToCultureNames
 *     RtlpConvertToAutoInheritSecurityObject
 *     RtlpCreateHashTable
 *     RtlpCreateHeap
 *     RtlpCreateNewDirectoryReference
 *     RtlpCreateSerializationGroup
 *     RtlpCreateServerAcl
 *     RtlpCreateWnfNameSubscription
 *     RtlpCreateWnfUserSubscription
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlpDupTebLanguageList
 *     RtlpEnsureTailingSlashAndAddToList
 *     RtlpExtendFrontEndUsageArray
 *     RtlpExtendListLookup
 *     RtlpFcAllocateChangeRegistration
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlpFcUpdateUsageSubscriptions
 *     RtlpFlsHeapAlloc
 *     RtlpGetActivationContextDataStorageMapAndRosterHeader
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetDefaultsSubjectContext
 *     RtlpGetDefaultTrustSubjectContext
 *     RtlpGetMUIRedirectedFilePath
 *     RtlpGetMUIRedirectedFilePathInternal
 *     RtlpGetNormalization
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetWindowsPolicy
 *     RtlpHeapTrkAllocCacheAligned
 *     RtlpHeapTrkTrackAdd
 *     RtlpHeapTrkTrackStack
 *     RtlpHpGCTimerEnable
 *     RtlpIdnToUnicodeWorker
 *     RtlpInheritAcl
 *     RtlpInitializeAssemblyStorageMap
 *     RtlpInitializeLeakDetection
 *     RtlpInitializeUserList
 *     RtlpInitializeWnf
 *     RtlpInitParameterBlock
 *     RtlpInsertAssemblyStorageMapEntry
 *     RtlpIsNameInExpressionPrivate
 *     RtlpIsQualifiedLanguage
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpLookupSafeCurDirList
 *     RtlpLowFragHeapAllocateFromZone
 *     RtlpLowFragHeapAllocFromContext
 *     RtlpMergeSecurityAttributeInformation
 *     RtlpMUIEnumerateFolder
 *     RtlpMUIGetAllInstalledLang
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegCreateLanguageConfigList
 *     RtlpMuiRegCreateLanguageList
 *     RtlpMuiRegCreateRegistryInfo
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpMuiRegTryToAppendLanguageName
 *     RtlpNameprepAsciiWorker
 *     RtlpNewSecurityObject
 *     RtlpNtEnumerateSubKey
 *     RtlpNtQueryValueKey
 *     RtlpProcessHeapsInsert
 *     RtlpProcessIFEOKeyFilter
 *     RtlpPushPageDescriptor
 *     RtlpQueryMemoryUsageInformation
 *     RtlpQueryPseudoEnvironmentVariable
 *     RtlpRcuCurrentThreadData
 *     RtlpReAllocateHeap
 *     RtlpScanEnvironment
 *     RtlpSetBlockInfo
 *     RtlpSetPreferredUILanguages
 *     RtlpSetSecurityObject
 *     RtlpSysVolAllocate
 *     RtlpTpIoAlloc
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlpUpdateTEBLanguage
 *     RtlpValidateRemoteDebugInformation
 *     RtlpValidOwnerSubjectContext
 *     RtlpWnfNotificationThread
 *     RtlQueryImageFileKeyOption
 *     RtlQueryModuleInformation
 *     RtlQueryRegistryValueWithFallback
 *     RtlQueueWorkItem
 *     RtlRcuAllocate
 *     RtlRegisterSecureMemoryCacheCallback
 *     RtlRegisterWait
 *     RtlSetCurrentDirectory_U
 *     RtlSetFeatureConfigurations
 *     RtlSetProtectedPolicy
 *     RtlSetThreadPreferredUILanguages
 *     RtlSetThreadPreferredUILanguages2
 *     RtlStartRXact
 *     SaferpIsDllAllowed
 *     SbpRetrieveCompatibilityManifest
 *     TpAllocCleanupGroup
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocPoolInternal
 *     TpAllocTimer
 *     TpAllocWait
 *     TpAllocWork
 *     TpCallbackSendAlpcMessageOnCompletion
 *     TppAllocAlpcCompletion
 *     TppAllocThreadData
 *     TppPoolUpdateNodeRelation
 *     TppPoolUpdateTrimmedWorker
 *     TppQueryMaximumGroupCount
 *     TppWorkerThread
 *     TpSetDefaultPoolStackInformation
 *     TpSimpleTryPost
 *     TpTrimPools
 *     UcpCreateTelemetryRecord
 *     UcpRetrieveCurrentConfigSettings
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     RtlHeapZero
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpAllocateHeapRaiseException
 *     RtlpAllocateNTHeapInternal
 *     RtlpHeapFatalExceptionFilter
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpEnvAcquireGlobalLockSharedContended
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLargeAlloc
 *     RtlpHpLfhBucketCheckAndUpdate
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpTagAllocateHeap
 *     RtlpHpVsContextAllocate
 *     RtlpLogHeapFailure
 */

PVOID RtlAllocateHeap(HANDLE HeapHandle, ULONG Flags, SIZE_T Size)
{
  unsigned __int64 HeapBackend; // r14
  unsigned int v7; // r12d
  int v8; // r13d
  SIZE_T v9; // rbx
  char *v10; // r14
  int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned __int64 v14; // rax
  int v15; // r8d
  __int64 v16; // rdx
  signed __int64 i; // rbx
  signed __int64 v18; // rax
  unsigned __int64 v19; // r11
  __int64 v20; // rax
  __int64 v21; // r10
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rdx
  volatile signed __int64 *v26; // r8
  __int64 v27; // rcx
  signed __int64 v28; // r9
  unsigned __int64 v30; // rax
  __int64 v33; // rdx
  signed __int64 v34; // rcx
  signed __int64 v35; // rax
  unsigned int v36; // edx
  unsigned int v37; // r8d
  unsigned int v38; // ecx
  __int16 v39; // cx
  unsigned int v40; // ecx
  unsigned __int64 HeapSlow; // rax
  unsigned int v42; // edx
  struct _TEB *v43; // rbx
  int v44; // eax
  unsigned __int64 v45; // rdx
  char *v46; // r8
  unsigned __int64 v50; // rax
  unsigned int v51; // eax
  void **TlsExpansionSlots; // r8
  char *v55; // rcx
  unsigned __int64 v56; // r8
  __int64 v57; // rax
  unsigned __int64 v58; // r14
  int v59; // eax
  __int64 v60; // r11
  unsigned int v61; // r10d
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // r8
  unsigned __int64 v65; // rdx
  _QWORD *v66; // r8
  int v67; // r10d
  _QWORD *v68; // rcx
  unsigned int v72; // ecx
  __int16 v73; // cx
  signed __int64 v74; // rax
  char v75; // rcx^6
  signed __int64 v76; // r10
  signed __int64 v77; // r9
  signed __int64 v78; // r11
  unsigned __int64 v79; // r9
  char *v80; // r9
  __int64 v81; // r10
  signed __int64 v82; // rax
  signed __int64 v83; // rtt
  unsigned int v86; // [rsp+30h] [rbp-128h]
  unsigned int v87; // [rsp+30h] [rbp-128h]
  unsigned int v88; // [rsp+30h] [rbp-128h]
  __int16 v89; // [rsp+30h] [rbp-128h]
  int v90; // [rsp+34h] [rbp-124h]
  unsigned int v91; // [rsp+34h] [rbp-124h]
  unsigned __int16 v92; // [rsp+36h] [rbp-122h]
  unsigned int v93; // [rsp+38h] [rbp-120h]
  unsigned int v94; // [rsp+38h] [rbp-120h]
  unsigned __int8 v95; // [rsp+40h] [rbp-118h]
  char *v96; // [rsp+48h] [rbp-110h]
  __int64 v97; // [rsp+48h] [rbp-110h]
  _QWORD *v98; // [rsp+48h] [rbp-110h]
  int v99; // [rsp+4Ch] [rbp-10Ch]
  __int64 v100; // [rsp+50h] [rbp-108h]
  __int64 v101; // [rsp+50h] [rbp-108h]
  signed __int64 v102; // [rsp+50h] [rbp-108h]
  unsigned __int64 v103; // [rsp+68h] [rbp-F0h]
  __int64 v104; // [rsp+70h] [rbp-E8h]
  unsigned __int64 v105; // [rsp+70h] [rbp-E8h]
  int v106; // [rsp+78h] [rbp-E0h]
  int v107; // [rsp+8Ch] [rbp-CCh]
  unsigned __int8 v108; // [rsp+94h] [rbp-C4h]
  __int64 v109; // [rsp+A0h] [rbp-B8h]
  SIZE_T v110; // [rsp+A8h] [rbp-B0h]
  struct _TEB *v111; // [rsp+100h] [rbp-58h]
  struct _TEB *v112; // [rsp+110h] [rbp-48h]

  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    if ( (RtlpHpHeapFeatures & 2) != 0 )
    {
      return (PVOID)RtlpHpTagAllocateHeap((unsigned __int16 *)HeapHandle, Size, Flags);
    }
    if ( Flags )
    {
      v7 = 2;
      if ( Flags != 8 )
      {
        v44 = 0;
        if ( (Flags & 8) != 0 )
        {
          v44 = 2;
        }
        v7 = v44;
        if ( (Flags & 4) != 0 )
        {
          v7 = v44 | 0x80000000;
        }
        if ( (Flags & 0x100) != 0 )
        {
          v7 |= 0x100u;
        }
        if ( (Flags & 0xE00) != 0 )
        {
          v7 |= Flags & 0xE00;
        }
        if ( (Flags & 0x10) != 0 )
        {
          v7 |= 0x10000000u;
        }
      }
    }
    else
    {
      v7 = 0;
    }
    __writegsqword(0x1858u, (unsigned __int64)HeapHandle + 20);
    v8 = ((unsigned __int16)v7 | (unsigned __int16)*((_DWORD *)HeapHandle + 5)) & 0x2FFA;
    if ( (((unsigned __int16)v7 | (unsigned __int16)*((_DWORD *)HeapHandle + 5)) & 0x2FF8) != 0 )
    {
      if ( (((unsigned __int8)v7 | (unsigned __int8)*((_DWORD *)HeapHandle + 5)) & 0x10) != 0
        && *((_DWORD *)HeapHandle + 56) != (unsigned int)NtCurrentTeb()->ClientId.UniqueThread )
      {
        RtlpHpEnvAcquireGlobalLockSharedContended((unsigned int *)HeapHandle + 5, v8);
      }
      HeapSlow = RtlpHpAllocateHeapSlow((__int64)HeapHandle, Size, v8);
LABEL_45:
      HeapBackend = HeapSlow;
LABEL_49:
      __writegsqword(0x1858u, 0LL);
      if ( !HeapBackend )
      {
        v43 = NtCurrentTeb();
        v43->LastStatusValue = -1073741801;
        v43->LastErrorValue = RtlNtStatusToDosErrorNoTeb(STATUS_NO_MEMORY);
        if ( ((*((_DWORD *)HeapHandle + 5) | v7) & 0x80000000) != 0 )
        {
          RtlpAllocateHeapRaiseException(Size);
        }
      }
      return (PVOID)HeapBackend;
    }
    v9 = 1LL;
    if ( Size > 1 )
    {
      v9 = Size;
    }
    v110 = v9;
    if ( v9 >= *((unsigned __int16 *)HeapHandle + 450) )
    {
      v42 = Size;
LABEL_78:
      if ( v9 <= 0x20000 )
      {
        HeapBackend = (unsigned __int64)RtlpHpVsContextAllocate((unsigned __int16 *)HeapHandle + 352, v42, v9, v8);
        goto LABEL_49;
      }
      if ( v9 <= *((unsigned int *)HeapHandle + 132) )
      {
        HeapBackend = (unsigned __int64)RtlpHpAllocateHeapBackend((__int64)HeapHandle, Size, v9, v8);
        goto LABEL_49;
      }
      HeapSlow = (unsigned __int64)RtlpHpLargeAlloc((__int64)HeapHandle, Size, v9, v8);
      goto LABEL_45;
    }
    v10 = (char *)HeapHandle + 832;
    v11 = v9 + 2;
    if ( (_DWORD)Size == (_DWORD)v9 )
    {
      v11 = v9;
    }
    v12 = RtlpLfhBucketIndexMap[(unsigned int)(v11 + 15) >> 4] - 1;
    v86 = v12;
    v13 = *((unsigned __int16 *)HeapHandle + 454);
    if ( v13 >= 0x40 )
    {
      TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
      if ( TlsExpansionSlots )
      {
        v14 = (unsigned __int64)TlsExpansionSlots[v13 - 64];
      }
      else
      {
        v14 = 0LL;
      }
    }
    else
    {
      v14 = __readgsqword(8 * v13 + 5248);
    }
    if ( !v14 )
    {
      v14 = (unsigned __int64)RtlpHpLfhThreadDataInitializeSet((__int64)HeapHandle + 832);
      v12 = v86;
    }
    v108 = BYTE4(v14);
    v96 = &v10[64 * (unsigned __int16)v14];
    v104 = 2LL * v12;
    v15 = *(unsigned __int16 *)&v96[v104];
    if ( !*(_WORD *)&v96[v104] )
    {
      if ( !RtlpHpLfhBucketCheckAndUpdate((__int64)HeapHandle + 832, v12) )
      {
        HeapBackend = -1LL;
        goto LABEL_48;
      }
      v55 = &v10[256 * (unsigned __int64)v108 + 1472];
      v15 = *(unsigned __int16 *)&v55[v104];
      if ( v96 != v55 )
      {
        *(_WORD *)&v96[v104] = v15;
      }
    }
    v16 = (__int64)&v10[v15 << 6];
    v109 = v16;
    if ( *(_WORD *)(v16 + 4) )
    {
      v57 = *(_QWORD *)(v16 + 56);
      if ( (v57 & 0xFFF) != 0 )
      {
        v58 = v57 & 0xFFFFFFFFFFFFF000uLL;
        v105 = v57 & 0xFFFFFFFFFFFFF000uLL;
        *(_QWORD *)(v16 + 56) = v57 - 1;
        v59 = qword_1801D2F48 ^ *(_DWORD *)((v57 & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((v57 & 0xFFFFFFFFFFFFF000uLL) >> 12);
        v94 = (unsigned __int16)v59;
        v92 = HIWORD(v59);
        v60 = 0x100000001LL;
        if ( (unsigned int)Size >= (unsigned __int16)v59 )
        {
          v60 = 1LL;
        }
        v61 = *(unsigned __int8 *)(v58 + 24) - 8;
        v111 = NtCurrentTeb();
        v62 = v111->RngState[0];
        v63 = v111->RngState[1];
        v64 = (v63 + v62) >> 32;
        v65 = v62 ^ v63;
        v111->RngState[0] = v65 ^ (v65 << 16) ^ __ROL8__(v62, 24);
        v111->RngState[1] = __ROL8__(v65, 37);
        v89 = (unsigned __int8)v64;
        v66 = (_QWORD *)(v58 + 64 + 8LL * *(unsigned __int8 *)(v58 + 36));
        v101 = v58 + 64 + 8 * (v61 - 1LL);
        v67 = v58 + 64 + 8 * *(unsigned __int8 *)(v58 + 36);
        v68 = v66;
        v98 = v66;
        while ( (unsigned int)*v66 == -1 )
        {
          if ( v68 == (_QWORD *)v101 )
          {
            v66 = (_QWORD *)(v58 + 64);
            v68 = (_QWORD *)(v58 + 64);
            v98 = (_QWORD *)(v58 + 64);
            v67 = v58 + 64;
          }
          else
          {
            v66 = v98 + 1;
            v68 = v66;
            ++v98;
            v67 = (int)v66;
          }
        }
        _RAX = 1LL << ((unsigned __int16)(v89 * __popcnt((unsigned int)~*(_DWORD *)v66)) >> 8);
        __asm
        {
          pdep    rcx, rax, rdx
          tzcnt   rdx, rcx
        }
        *v66 |= v60 << _RDX;
        v72 = _RDX + 4 * (v67 - (v58 + 64));
        *(_BYTE *)(v105 + 36) = v72 >> 5;
        HeapBackend = v105 + v92 + v72 * v94;
        if ( (v8 & 2) != 0 )
        {
          RtlHeapZero((_OWORD *)(v105 + v92 + v72 * v94), ((unsigned int)Size + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
        }
        if ( (unsigned int)Size < v94 )
        {
          v73 = v94 - Size;
          if ( v94 - (_DWORD)Size == 1 )
          {
            v73 = 0x8000;
          }
          *(_WORD *)(v94 + HeapBackend - 2) = v73;
        }
      }
      else
      {
        HeapBackend = RtlpHpLfhSlotAllocateSlow((__int64)HeapHandle + 832, v16, Size, v8);
      }
    }
    else
    {
      v106 = 0;
      _m_prefetchw((const void *)(v16 + 56));
      for ( i = *(_QWORD *)(v16 + 56); ; i = v18 )
      {
        if ( (i & 0xFFF) == 0 )
        {
          HeapBackend = RtlpHpLfhSlotAllocateSlow((__int64)HeapHandle + 832, v16, Size, v8);
          goto LABEL_70;
        }
        v18 = _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 56), i - 1, i);
        if ( i == v18 )
        {
          break;
        }
        v106 = 1;
      }
      v19 = i & 0xFFFFFFFFFFFFF000uLL;
      v103 = i & 0xFFFFFFFFFFFFF000uLL;
      v93 = (unsigned __int16)(qword_1801D2F48 ^ *(_WORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12));
      v107 = qword_1801D2F48 ^ *(_DWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x28) ^ ((i & 0xFFFFFFFFFFFFF000uLL) >> 12);
      v20 = 0x100000001LL;
      if ( (unsigned int)Size >= v93 )
      {
        v20 = 1LL;
      }
      v97 = v20;
      v21 = (unsigned int)*(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x18) - 8;
      v112 = NtCurrentTeb();
      v22 = v112->RngState[0];
      v23 = v112->RngState[1];
      v24 = (v23 + v22) >> 32;
      v25 = v22 ^ v23;
      v112->RngState[0] = v25 ^ (v25 << 16) ^ __ROL8__(v22, 24);
      v112->RngState[1] = __ROL8__(v25, 37);
      v90 = (unsigned __int8)v24;
      v87 = *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x32);
      v95 = *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x27);
      v26 = (volatile signed __int64 *)(v19 + 64 + 8LL * *(unsigned __int8 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24));
      v27 = v19 + 64 + 8 * v21 - 8;
      v100 = v27;
      while ( 1 )
      {
        v28 = *v26;
        _RDX = (unsigned int)~*(_DWORD *)v26;
        if ( (unsigned int)*v26 != -1 )
        {
          break;
        }
LABEL_72:
        if ( v26 == (volatile signed __int64 *)v27 )
        {
          v26 = (volatile signed __int64 *)(v19 + 64);
        }
        else
        {
          ++v26;
        }
      }
      v30 = (unsigned int)_RDX;
      while ( 1 )
      {
        if ( (qword_1801D2F68 & 4) != 0 )
        {
          _RCX = 1LL << ((unsigned __int16)(v90 * __popcnt(v30)) >> 8);
          __asm
          {
            pdep    rdx, rcx, r10
            tzcnt   r10, rdx
          }
          v33 = v97 << _R10;
        }
        else
        {
          if ( v26 == (volatile signed __int64 *)v27 || v87 != 32 )
          {
            __asm { tzcnt   rcx, rdx }
            _BitScanReverse64(&v50, _RDX);
            v51 = v50 - _RCX + 1;
            if ( v87 < v51 )
            {
              v51 = v87;
            }
            v90 = _RCX + ((v51 * v90) >> 8);
            _RDX = __ROR8__(_RDX, v90);
            __asm { tzcnt   rax, rdx }
            LODWORD(_R10) = _RAX + v90;
          }
          else
          {
            _RAX = (unsigned int)__ROR4__(_RDX, v90);
            __asm { tzcnt   r10, rax }
            LODWORD(_R10) = ((_BYTE)v90 + (_BYTE)_R10) & 0x1F;
          }
          v33 = v97 << _R10;
        }
        v34 = v28;
        v35 = _InterlockedCompareExchange64(v26, v28 | v33, v28);
        v28 = v35;
        if ( v35 == v34 )
        {
          break;
        }
        v30 = (unsigned int)~(_DWORD)v35;
        _RDX = (unsigned int)v30;
        if ( !(_DWORD)v30 )
        {
          v27 = v100;
          goto LABEL_72;
        }
        v27 = v100;
      }
      v36 = _R10 + 4 * ((_DWORD)v26 - (v19 + 64));
      v91 = v36;
      *(_BYTE *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x24) = (unsigned __int64)((unsigned int)_R10
                                                                        + 4 * ((_DWORD)v26 - ((i & 0xFFFFF000) + 64))) >> 5;
      v37 = v93;
      v38 = HIWORD(v107) + v36 * v93;
      v88 = v38;
      if ( v95 > 1u )
      {
        if ( (int)RtlpHpLfhSubsegmentCommitBlock((__int64)HeapHandle + 832, i & 0xFFFFFFFFFFFFF000uLL, v38) >= 0 )
        {
          goto LABEL_75;
        }
        HeapBackend = 0LL;
        v40 = v91;
      }
      else
      {
        if ( v36 <= *(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x30) )
        {
          goto LABEL_36;
        }
        RtlpHpLfhSubsegmentPrefetch((__int64)HeapHandle + 832, i & 0xFFFFFFFFFFFFF000uLL, v38, v93);
LABEL_75:
        v37 = v93;
        v38 = v88;
        v19 = i & 0xFFFFFFFFFFFFF000uLL;
LABEL_36:
        HeapBackend = v19 + v38;
        if ( (v8 & 2) != 0 )
        {
          RtlHeapZero((_OWORD *)(v19 + v38), ((unsigned int)Size + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
          v37 = v93;
        }
        if ( (unsigned int)Size < v37 )
        {
          v39 = v37 - Size;
          if ( v37 - (_DWORD)Size == 1 )
          {
            v39 = 0x8000;
          }
          *(_WORD *)(v37 + HeapBackend - 2) = v39;
        }
        v40 = -1;
      }
      v45 = i & 0xFFFFFFFFFFFFF000uLL;
      if ( v40 != -1 )
      {
        v56 = v103 + 8LL * (v40 >> 5);
        _m_prefetchw((const void *)(v56 + 64));
        _InterlockedAnd64((volatile signed __int64 *)(v56 + 64), __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v40 & 0x1F));
      }
      v46 = (char *)HeapHandle + 832;
      if ( !HeapBackend )
      {
        v74 = *(_QWORD *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x10);
        v99 = HIDWORD(v74);
        v75 = BYTE6(v74);
        v76 = v74;
        v77 = v74;
        v78 = v74;
        while ( 1 )
        {
          v102 = v74;
          if ( v75 == 1 )
          {
            BYTE6(v102) = 2;
            v76 = v77;
            v78 = v74;
          }
          WORD1(v102) = WORD1(v74) + 1;
          v79 = (unsigned __int64)*(unsigned __int16 *)((i & 0xFFFFFFFFFFFFF000uLL) + 0x2C) << 6;
          v74 = _InterlockedCompareExchange64((volatile signed __int64 *)(v103 + 16), v102, v76);
          if ( v74 == v78 )
          {
            break;
          }
          v99 = HIDWORD(v74);
          v78 = v74;
          v77 = v74;
          v76 = v74;
          v75 = BYTE6(v74);
        }
        if ( !v46[v79 + 92] )
        {
          v46[v79 + 92] = 1;
          if ( !(_DWORD)qword_1801D3300 )
          {
            RtlpHpGCTimerSchedule();
            v46 = (char *)HeapHandle + 832;
            v45 = i & 0xFFFFFFFFFFFFF000uLL;
          }
        }
        if ( BYTE2(v99) == 1 )
        {
          v80 = &v46[64 * (unsigned __int16)v99];
          _m_prefetchw(v80 + 8);
          v81 = *(_QWORD *)(v45 + 24);
          v82 = *((_QWORD *)v80 + 1);
          do
          {
            *(_QWORD *)(v45 + 24) = v81 ^ (v81 ^ v82) & 0xFFFFFFFFFFFFF000uLL;
            v83 = v82;
            v82 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v80 + 1,
                    v82 ^ (v82 ^ i) & 0xFFFFFFFFFFFFF000uLL,
                    v82);
          }
          while ( v83 != v82 );
        }
      }
      if ( !v106 )
      {
LABEL_70:
        v9 = v110;
        goto LABEL_48;
      }
      RtlpHpLfhBucketUpdateAffinityMapping((__int64)v46, &v46[64 * (unsigned __int64)*(unsigned __int16 *)(v109 + 2)]);
      v9 = v110;
    }
LABEL_48:
    v42 = Size;
    if ( HeapBackend != -1LL )
    {
      goto LABEL_49;
    }
    goto LABEL_78;
  }
  if ( (RtlpHpHeapFeatures & 2) != 0 )
  {
    return (PVOID)RtlpHpTagAllocateHeap((unsigned __int16 *)HeapHandle, Size, Flags);
  }
  else
  {
    return (PVOID)RtlpAllocateNTHeapInternal((__int64)HeapHandle, Size, Flags);
  }
}
