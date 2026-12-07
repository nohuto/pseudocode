/*
 * XREFs of MiAllocatePool
 * Callers:
 *     MiAcceptNewAccelerators
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiAddRangeToPartitionTree
 *     MiAddRun
 *     MiAllocateAccessLog
 *     MiAllocateAweInfo
 *     MiAllocateChildVads
 *     MiAllocateCombineBlock
 *     MiAllocateCrcList
 *     MiAllocateEnclaveVad
 *     MiAllocateEntireImageFileExtents
 *     MiAllocateFileExtents
 *     MiAllocateHotPatchRecord
 *     MiAllocateImportList
 *     MiAllocateInPageSupportBlock
 *     MiAllocateMemoryBlock
 *     MiAllocateModWriterEntry
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocatePerSessionProtos
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiAllocateProcessExtension
 *     MiAllocateSecureImageActivePatch
 *     MiAllocateSlabEntry
 *     MiAllocateSplitVads
 *     MiAllocateTempLoaderEntry
 *     MiAllocateUserPhysicalRanges
 *     MiAllocateVad
 *     MiAllocateWorkingSetSwapSupport
 *     MiApplyDriverHotPatch
 *     MiApplyImageHotPatchRequest
 *     MiBuildImageControlArea
 *     MiBuildImportsForBootDrivers
 *     MiBuildMappedCluster
 *     MiBuildNewCloneDescriptor
 *     MiCacheImageSymbols
 *     MiCaptureHotPatchInfo
 *     MiCaptureImageCfgContext
 *     MiCaptureRetpolineImportInfo
 *     MiCaptureRetpolineRelocationTables
 *     MiCheckLostBadPageNode
 *     MiCloneCaptureVadCommit
 *     MiCloneVads
 *     MiCombineWorkingSet
 *     MiCompressRelocations
 *     MiComputeIdealFirstSubsection
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiConstructLoaderEntry
 *     MiConstructNonRetpolineImageLoadRecord
 *     MiConvertInitialMemoryBlock
 *     MiConvertRunsToPages
 *     MiCopyPagesIntoEnclave
 *     MiCopyToCfgBitMap
 *     MiCopyVirtualMemory
 *     MiCreateAweInfoBitMap
 *     MiCreateCloneChain
 *     MiCreateDataFileMap
 *     MiCreateEnclaveRegions
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateFixupRecord
 *     MiCreateKernelStackNode
 *     MiCreateLargePageVad
 *     MiCreateMdl
 *     MiCreateMemoryEventSD
 *     MiCreateNodeLists
 *     MiCreatePageChains
 *     MiCreatePagefile
 *     MiCreatePagefileMemoryExtents
 *     MiCreatePageFileSpaceBitmaps
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiCreatePlaceholderStorage
 *     MiCreateProcessLargePageCacheAnchor
 *     MiCreatePrototypePtes
 *     MiCreateRetpolineRelocationInformation
 *     MiCreateRotateView
 *     MiCreateTopLevelUltraMappings
 *     MiCreateUserPhysicalView
 *     MiCreateVadEventBitmap
 *     MiDescribePageRun
 *     MiEnumeratePartitionBadPages
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiExpandFlushMdl
 *     MiExpandPartitionIds
 *     MiExpandSystemCache
 *     MiExtendSection
 *     MiFindLargePageMemory
 *     MiFlushSection
 *     MiFormCopyExtents
 *     MiFormDllRegistryPath
 *     MiFormFullImageName
 *     MiGenerateSystemImageNames
 *     MiGetAllRegisteredPatches
 *     MiGetCcAccessLog
 *     MiGetFileOnlyRanges
 *     MiGetInPageSupportBlock
 *     MiGetListOfPendingBadPages
 *     MiGetPhysicalMemoryRanges
 *     MiGetProcessHotPatchContext
 *     MiGetUltraMdlContext
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiHotRemoveHugeRange
 *     MiIdentifyImageDiscardablePages
 *     MiIdentifyPatchImageDataPages
 *     MiInitializeBestCandidatesContext
 *     MiInitializeCacheFlushing
 *     MiInitializeDpcGang
 *     MiInitializeDriverPtes
 *     MiInitializeHugePfnDatabase
 *     MiInitializeLockedPagesTracking
 *     MiInitializeNonCachedMappingRegion
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiInitializeRelocations
 *     MiInitializeSharedUserData
 *     MiInitializeSystemImageRegion
 *     MiInitializeSystemSpaceMap
 *     MiInitializeUltraSpace
 *     MiInitializeWorkingSetManagerParameters
 *     MiInitNucleus
 *     MiInsertInSystemSpace
 *     MiInsertPteTracker
 *     MiInSwapStore
 *     MiIssueSegmentDereferenceWork
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadHotPatchForUserSid
 *     MiLoadSectionIntoVsmEnclave
 *     MiLocateSharedPageViews
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMakePageBad
 *     MiMakePartitionMemoryBlock
 *     MiMakeSpaceForConductorListZeroThread
 *     MiMapLockedPagesInUserSpace
 *     MiMappedPageWriter
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiMarkFileOnlyPfnBad
 *     MiMarkHugePfnBad
 *     MiNotifyUserOfLostData
 *     MiObtainMdlCharges
 *     MiObtainRotateProtectionRanges
 *     MiPageBootRegistry
 *     MiPfIssueCoalescedSupport
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPrepareDriverPatchState
 *     MiPrepareToHotPatchImage
 *     MiPreserveBootDecisions
 *     MiProcessCrcList
 *     MiProcessPatchImageCfg
 *     MiProcessWsInSwapSupportParallel
 *     MiQueryLoadedPatches
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryProcessActivePatches
 *     MiQuerySingleLoadedPatch
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReferenceNonPagedMemoryProcessList
 *     MiReleaseOutSwappedProcessCommit
 *     MiRelocateImage
 *     MiRememberUnloadedDriver
 *     MiRemoveBadPages
 *     MiReplaceRotateWithDemandZero
 *     MiReplenishTransitionPageHeatList
 *     MiReserveBootDriverPtes
 *     MiReserveDriverPtes
 *     MiReserveUserMemory
 *     MiResolveImageReferences
 *     MiReturnMdlExcess
 *     MiRevertRelocatedImagePfn
 *     MiRotateToFrameBuffer
 *     MiSectionInitialization
 *     MiShowBadMapper
 *     MiShutdownSystem
 *     MiSnapThunk
 *     MiStoreWriteModifiedPages
 *     MiSwapStackPage
 *     MiValidateSectionCreate
 *     MiViewMayContainPage
 *     MiWalkEntireImage
 *     MiZeroAllPageFiles
 *     MmAllocateMappingAddressEx
 *     MmAllocateSecureKernelPages
 *     MmCreateMdl
 *     MmCreatePartition
 *     MmCreateProcessAddressSpace
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmEnumerateBadPages
 *     MmFlushSection
 *     MmFreeLoaderBlock
 *     MmGetChannelInformation
 *     MmGetEnclaveModuleList
 *     MmGetFileNameForAddress
 *     MmGetFileNameForSection
 *     MmGetNodeChannelRanges
 *     MmInitializeHandBuiltProcess
 *     MmInitializeMemoryLimits
 *     MmLinkJobProcess
 *     MmLogSystemShareablePfnInfo
 *     MmManageFaultRange
 *     MmManagePartitionCharges
 *     MmManagePartitionNodeInformation
 *     MmMarkPhysicalMemoryAsBad
 *     MmOutSwapWorkingSet
 *     MmPrefetchPagesEx
 *     MmProbeAndLockSelectedPages
 *     MmQueryBadAddresses
 *     MmScrubMemory
 *     MmSetPermanentCacheAttribute
 *     MmStoreRegister
 *     MmWaitMultipleForCacheManagerPrefetch
 *     NtCreateEnclave
 *     NtGetWriteWatch
 *     NtInitializeEnclave
 *     NtLoadEnclaveData
 *     NtLockVirtualMemory
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 *     NtSetInformationVirtualMemory
 * Callees:
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagFromNode
 *     RtlRaiseStatus
 *     VfHandlePoolAlloc
 */

PVOID __fastcall MiAllocatePool(ULONG_PTR BugCheckParameter3, ULONG_PTR a2, int a3)
{
  ULONG_PTR v3; // rbx
  ULONG_PTR v4; // r9
  NTSTATUS v5; // ecx
  PVOID result; // rax
  ULONG v7; // r10d
  volatile CCHAR v8; // al
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  v3 = BugCheckParameter3;
  ExtendedParameters = 0LL;
  v4 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  LODWORD(v4) = v4 | 0x80000000;
  if ( (BugCheckParameter3 & 0x1C0) == 0
    || (((BugCheckParameter3 & 0x1C0) - 1) & BugCheckParameter3 & 0x1C0) != 0
    || (BugCheckParameter3 & 0xFFFFF000) != 0
    || (BugCheckParameter3 & 0x800) != 0 )
  {
    v5 = STATUS_INVALID_PARAMETER;
    result = 0LL;
    goto LABEL_4;
  }
  v7 = a3 & 0x7FFFFFFF;
  if ( (a3 & 0x7FFFFFFF) == 0 )
  {
    v7 = 811884866;
  }
  v8 = KeNumberProcessorsGroup0[9];
  if ( (v8 & 8) != 0 )
  {
    if ( (BugCheckParameter3 & 0x210) == 0 )
    {
      ExtendedParameters.PreferredNode = 32;
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(*(_QWORD *)&ExtendedParameters.0 & 0xFFFFFFFFFFFFFF00uLL | 1);
      return VfHandlePoolAlloc(
               NonPagedPool,
               BugCheckParameter3 & 0xFFFFFFFFFFFFFFFEuLL,
               a2,
               v7,
               LowPoolPriority,
               &ExtendedParameters,
               1u,
               retaddr);
    }
    v3 = BugCheckParameter3 & 0xFFFFFFFFFFFFFDFFuLL;
    if ( (BugCheckParameter3 & 0x10) != 0 && (MmVerifierData & 1) != 0 )
    {
      v3 = BugCheckParameter3 & 0xFFFFFFFEFFFFFDFFuLL | 0x100000000LL;
    }
  }
  if ( (v3 & 1) != 0 )
  {
    result = (PVOID)ExpAllocatePoolWithQuotaTag(v3, a2, v7, v4);
  }
  else
  {
    result = (PVOID)ExpAllocatePoolWithTagFromNode(v3, a2, v7, v4);
  }
  if ( !result )
  {
    v5 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_4:
    if ( (v3 & 0x20) != 0 )
    {
      RtlRaiseStatus(v5);
    }
  }
  return result;
}
