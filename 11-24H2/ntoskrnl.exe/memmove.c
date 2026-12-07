/*
 * XREFs of memmove
 * Callers:
 *     ??$copy@$$CBE$0?0E$0?0@gsl@@YAXV?$span@$$CBE$0?0@0@V?$span@E$0?0@0@@Z
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeMergeNodes@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeMergeNodes@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 *     ?BTreeRedistribute@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeRedistribute@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeWalkPostOrderInternal@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU_SINGLE_LIST_ENTRY@@P6AJPEAX3PEA_K@Z3PEAPEAU23@@Z
 *     ?GetStoragePropertyPost@SC_DISK@@MEAAJW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?KiForceIdleUpdateSchedulerParkState@@YAXE@Z
 *     ?MinCryptCopyAsn1IntToFixedBuffer@@YAJPEBEKPEAEK@Z
 *     ?PspCopyNtdllExport@@YAJPEBU_PS_SYSTEM_DLL_INFO@@KPEADPEAX_K@Z
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?ScTrimString@@YAXPEAD@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?StCompactionFindEmptiest@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@KKK@Z
 *     ?StCompactionPickPriority@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@K1K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StCopyIoStats@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_IO_STATS@@PEAU_ST_IO_COUNTS@@@Z
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     __asan_memcpy
 *     _CmGetDeviceSiblings
 *     _PnpCtxRegQueryValue
 *     _PnpMultiSzDeleteString
 *     _PnpRegQueryValueIndirect
 *     _RegRtlEnumKey
 *     _RegRtlEnumValue
 *     _RegRtlQueryKeyPathName
 *     _RegRtlQueryValue
 *     _RtlpMuiRegSerializeRegistryInfo
 *     _SafeReallocBlob
 *     _tr_stored_block
 *     AdtpAppendString
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildPrivilegeAuditString
 *     AdtpBuildRegistryValueString
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpEtwBuildString
 *     AdtpSubstituteDriveLetter
 *     AlpcAddHandleTableEntry
 *     AlpcpCaptureMessageData
 *     AlpcpCaptureMessageDataSafe
 *     AlpcpCheckConnectionSecurity
 *     AlpcpCompleteDispatchMessage
 *     AlpcpGetDataFromMessage
 *     AlpcpGetDataFromUserVaSafe
 *     AlpcpLogWaitForNewMessage
 *     AlpcpPortQueryServerInfo
 *     AlpcpQuerySidToken
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessage
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpSendLegacySynchronousRequest
 *     ApiSetComposeSchema
 *     ApiSetLoadSchemaEx
 *     ApiSetpInsertHashEntry
 *     ApiSetSchemaExpander_InsertHostEntry
 *     ApiSetSchemaExpander_MigrateSchemaData
 *     AppendCondition
 *     ArbAddOrdering
 *     ArbPruneOrdering
 *     ArbQueryConflict
 *     ArbRegReadMmConfigRanges
 *     AsiAddDataToSchema
 *     AslEnvVarQuery
 *     AslPathClean
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpFileGetClrVersion
 *     AslpFileGetVersionBlock
 *     AslpFileGetVersionBlockImageOnly
 *     AslpFileQuery16BitDescription
 *     AslpFileQuery16BitModuleName
 *     AslRegistryEnumKey
 *     AuthzBasepAddSecurityAttributeValues
 *     AuthzBasepAllocateSecurityAttribute
 *     AuthzBasepConvertRelativeToAbsoluteTokenAttribute
 *     AuthzBasepCopyoutClaimAttributeValues
 *     AuthzBasepCopyoutInternalSecurityAttributeValues
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepCopyoutSecurityAttributeValues
 *     AuthzBasepDeviceMemberOf
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepMemberOf
 *     AuthzBasepUnicodeStringFromOperandValue
 *     BapdpQueryData
 *     BapdProcessOslRamdiskInformation
 *     BcpGetProgressMessages
 *     BgkSetVirtualFrameBuffer
 *     BgpFwLibraryInitialize
 *     BgpFwQueryBootGraphicsInformation
 *     BgpGxConvertRectangleEx
 *     BgpGxCopyBitmapToRectangle
 *     BgpGxCopyRectangle
 *     BgpGxFindSubRectangle
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBuildIdentifierList
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToUnknown
 *     BiConvertElementToRegistryData
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiConvertRegistryDataToElement
 *     BiCreateBootEntry
 *     BiCreateFileDeviceElement
 *     BiCreateKeySecurityDescriptor
 *     BiCreateMergedBootEntry
 *     BiCreatePartitionDevice
 *     BiCreateVhdRamdiskBootDevice
 *     BiEnumerateSubKeys
 *     BiGetDeviceFromEfiPath
 *     BiGetFilePathFromEfiPath
 *     BiGetKeyName
 *     BiGetObjectReferenceFromEfiEntry
 *     BiGetRegistryValue
 *     BiHandleFirmwareDefaultEntry
 *     BiLoadSystemStore
 *     BiMapEfiDeviceForSpaces
 *     BiSpacesUpdatePhysicalDevicePath
 *     BiTranslateSymbolicLinkFile
 *     BiUpdateObjectReferenceInEfiEntry
 *     BiVerifyBootPartition
 *     BootApplicationPersistentDataInitialize
 *     BuildQueryDirectoryIrp
 *     BvgaSaveResources
 *     CarAddUniqueViolation
 *     CarLoadFromDV
 *     CcCopyBytesToUserBuffer
 *     CcCopyToCacheHelper
 *     CcExtendVacbArray
 *     CcPostVolumeTelemetry
 *     CmAddLogForAction
 *     CmCreateKey
 *     CmDeleteValueKey
 *     CmFcManagerStartRuntimePhase
 *     CmFcpCreateAlpcSectionView
 *     CmFcpManagerCreateSectionFromBuffer
 *     CMFFlushHitsFile
 *     CMFReadCompressedSegment
 *     CmLoadDifferencingKey
 *     CmpAddDriverToList
 *     CmpAddSecurityCellToCache
 *     CmpAddStringToMapping
 *     CmpAddToLeaf
 *     CmpAddValueKeyNew
 *     CmpAdjustSecurityCacheSize
 *     CmpAdminSystemSecurityDescriptor
 *     CmpBuildRegMultiSz
 *     CmpCaptureKeyValueArray
 *     CmpCheckKeyBodyAccess
 *     CmpCheckLeaf
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCheckValueList
 *     CmpCmdRenameHive
 *     CmpConcatenateValueLists
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpConstructNameFromKeyNodes
 *     CmpCopyCell
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCopyName
 *     CmpCopySyncTree2
 *     CmpCreateChild
 *     CmpCreateRegistryProcessToken
 *     CmpCreateTombstone
 *     CmpDoQueryKeyName
 *     CmpDoReadTxRBigLogRecord
 *     CmpDoTransWriteLogRecord
 *     CmpDumpOneKeyBody
 *     CmpFilterAcpiDockingState
 *     CmpGetAcpiProfileInformation
 *     CmpGetBootValueData
 *     CmpGetNodeName
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpGetValueData
 *     CmpGetValueForAudit
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCmRM
 *     CmpInitHiveFromFile
 *     CmpInitializePreloadedHive
 *     CmpInitializeRegistryNode
 *     CmpLoadLayerVersion
 *     CmpLockIXLockIntent
 *     CmpNameFromAttributes
 *     CmpPopulateKeyBasicInformation
 *     CmpPopulateKeyFullInformation
 *     CmpPopulateKeyNodeInformation
 *     CmpPreserveSystemHiveData
 *     CmpQueryKeyDataFromNode
 *     CmpQueryKeyValueData
 *     CmpQueryLayerVersionString
 *     CmpReadBuildVersion
 *     CmpRecordUnloadEventForHive
 *     CmpRegisterCallbackInternal
 *     CmpRemoveCellFromIndex
 *     CmpRemoveFromSecurityCache
 *     CmpRemoveSubKeyFromList
 *     CmpReserveRollbackPacketSpace
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetSystemBiosInformation
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
 *     CmpSetValueKeyExisting
 *     CmpSetVideoBiosInformation
 *     CmpSplitLeaf
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmQueryKey
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 *     CmRestoreKey
 *     CmSelectQualifiedInstallLanguage
 *     CmSetAcpiHwProfile
 *     CmSetValueKey
 *     CmUnloadKey
 *     CmUpdateFeatureConfiguration
 *     CmUpdateFeatureUsageSubscription
 *     ConstraintEval
 *     CreateNewEventEntry
 *     DbgkpTriageDumpSnapData
 *     DbgkpTriageDumpWrite
 *     DbgkRegisterErrorPort
 *     DbgkWerAddSecondaryData
 *     deflate_stored
 *     DifPopThreadContextData
 *     DifPushThreadContextData
 *     DifRegisterPlugin
 *     DmrConvertDeviceScope
 *     DmrpRmrrTreeAddNewScope
 *     DrvDbGetConfigurationSubKeyCallback
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectDatabaseNodeName
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbSetDriverPackageMappedProperty
 *     EmpParseTargetRules
 *     EmProviderRegisterEntry
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddEventToBuffer
 *     EtwpAddLastDroppedEvent
 *     EtwpAddLogHeader
 *     EtwpAllocateEventNameFilter
 *     EtwpAllocatePayloadFilterData
 *     EtwpAllocatePhysicalPages
 *     EtwpAllocatePidFilter
 *     EtwpAllocateSchematizedFilter
 *     EtwpAllocateStringFilterData
 *     EtwpAllocateTraceBuffer
 *     EtwpAllocDataBlock
 *     EtwpApplyEventNameFilter
 *     EtwpApplyPayloadFilterInternal
 *     EtwpBugCheckMultiPartCallback
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpCaptureRegistryData
 *     EtwpCaptureString
 *     EtwpCCSwapTrace
 *     EtwpCheckGuidAccessAndDoRundown
 *     EtwpCopySchematizedFilters
 *     EtwpCoverageResetCP
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampCaptureBufferOptimizeIP
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessRemoveModule
 *     EtwpEnableTrace
 *     EtwpEventWriteFull
 *     EtwpFindDebugId
 *     EtwpGetCrimsonStackKey
 *     EtwpGetDisallowList
 *     EtwpGetGuidSecurityDescriptor
 *     EtwpGetPmcSessions
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpInitLoggerContext
 *     EtwpLogKernelEvent
 *     EtwpLogMemInfoWs
 *     EtwpLogSystemEventUnsafe
 *     EtwpPreserveLogger
 *     EtwpQueryProcessCommandLine
 *     EtwpQueryRegistryCallback
 *     EtwpQuerySiloRegistrySettings
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpReceiveNotification
 *     EtwpReceiveReplyDataBlock
 *     EtwpSetProviderTraitsKm
 *     EtwpSetProviderTraitsUm
 *     EtwpStartBootLogger
 *     EtwpTiAllocVadQueryEventWriteWorkItemContext
 *     EtwpTiSerializeTokenGroups
 *     EtwpTraceLostEvent
 *     EtwpTraceMessageVa
 *     EtwpTraceStackKey
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateLoggerGroupMasks
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpWriteBufferCompressed
 *     EtwpWriteUserEvent
 *     EtwQueryPerformanceTraceInformation
 *     EtwQueryProcessTelemetryCoverage
 *     EtwQueryProcessTelemetryInfo
 *     EtwSetPerformanceTraceInformation
 *     EtwStartAutoLogger
 *     EtwTraceEvent
 *     EtwTraceRaw
 *     ExCopyWakeTimerInfo
 *     ExEnumerateSystemFirmwareTables
 *     ExFetchLicenseData
 *     ExGetBigPoolInfo
 *     ExGetSystemFirmwareTable
 *     ExpAllocateAsid
 *     ExpCloudbookHardwareIDProvider
 *     ExpCloudbookHardwareLockedProvider
 *     ExpCreateOutputEFI
 *     ExpExpandResourceOwnerTable
 *     ExpGetDeviceDataInformation
 *     ExpGetPoolTagInfoTarget
 *     ExpGetProcessInformation
 *     ExpGetSystemFirmwareTableInformation
 *     ExpGetSystemPlatformBinary
 *     ExpInsertPoolTrackerExpansion
 *     ExpKdPullRemoteFileForUser
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpOsProductCacheProviderHelper
 *     ExpParseAndUpdateLeapSecondData
 *     ExpParseEfiPath
 *     ExpQueryBootLoaderMetadata
 *     ExpQueryChannelInformation
 *     ExpQueryElamCertInfo
 *     ExpQueryLegacyDriverInformation
 *     ExpQueryMemoryTopologyInformation
 *     ExpQueryRegistryRoutine
 *     ExpQuerySystemInformation
 *     ExpQuerySystemMemoryNumaPerformanceInformation
 *     ExpQuerySystemPerformanceInformation
 *     ExpRaiseHardError
 *     ExpSetBootEntry
 *     ExpSetBootLoaderMetadata
 *     ExpSetDriverEntry
 *     ExpSetPendingUILanguage
 *     ExpStringCapture
 *     ExpSystemErrorHandler2
 *     ExpUnicodeStringToNonpagedWStr
 *     ExpUpdateProductSuiteTypeInRegistry
 *     ExpWnfAllocateScopeInstance
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfPopulateStateDataRemoteCallback
 *     ExpWnfReadStateData
 *     ExpWnfRegisterPermanentName
 *     ExpWnfWriteStateData
 *     ExRaiseHardError
 *     ExRegisterHost
 *     ExRngInitializeSystem
 *     ExtEnvRegisterIommu
 *     ExWnfHiveUnloaded
 *     fill_window
 *     FioFwReadBytesAtOffset
 *     flush_pending
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlCancelNotify
 *     FsRtlFindInTunnelCacheEx
 *     FsRtlKernelFsControlFile
 *     FsRtlLogCcFlushError
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlNotifyUpdateBuffer
 *     FsRtlpRegisterProviderWithMUP
 *     FsRtlRegisterFileSystemFilterCallbacks
 *     FsRtlRemoveBaseMcbEntry
 *     FsRtlRemoveLargeEntry
 *     FsRtlTruncateBaseMcb
 *     GetAttributeName
 *     GetMicrocodePatchData
 *     GetOperandValue
 *     GetPrintableAttributeName
 *     GetPrintableOperandValue
 *     GetStringOperandValue
 *     GxpReadFrameBufferPixels
 *     GxpWriteFrameBufferPixels
 *     HalacpiIrqTranslateResourceRequirementsIsa
 *     HalInitializeBios
 *     HalMatchAcpiOemTableId
 *     HalpAcpiCacheOverrideTables
 *     HalpAcpiFindRsdp
 *     HalpAddMcaToProcessorSpecificSection
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpBlkAllocateAndShadowMemory
 *     HalpBlkInitializeProcessorState
 *     HalpCopyDebugDescriptor
 *     HalpCreateMcaMemoryErrorRecord
 *     HalpCreateMcaProcessorErrorRecord
 *     HalpCreateNMIErrorRecord
 *     HalpDmaFinalizeDoubleBufferingDisposition
 *     HalpDmaSyncMapBuffers
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalpDpReplaceBegin
 *     HalpEnumerateEnvironmentVariablesWithFilter
 *     HalpErrorDeferredHandler
 *     HalpExtractGenericErrorData
 *     HalpGetPCIData
 *     HalpInitMemoryCachingRequirementsTable
 *     HalpInterruptBlockSmtSiblings
 *     HalpInterruptBuildStartupStub
 *     HalpInterruptRegisterController
 *     HalpInterruptSendIpi
 *     HalpInterruptSetProcessorStartContext
 *     HalpIommuProcessDeviceEntries
 *     HalpIumGetNextVariableName
 *     HalpIumGetVariable
 *     HalpIumSetVariable
 *     HalpIvtLegacyProcessDrhdEntry
 *     HalpIvtProcessDrhdEntry
 *     HalpKdEnumerateDebuggingDevices
 *     HalpMcExportAndChargeNeededData
 *     HalpNumaAddRangeProximity
 *     HalpNumaParseHmat
 *     HalpPCIConfig
 *     HalpPmemErrorDeferredRecovery
 *     HalpQueryIdFdo
 *     HalpQueryIdPdo
 *     HalpQueryNumaRangeTableInformation
 *     HalpReadWriteWheaPhysicalMemory
 *     HalpRegisterDmaController
 *     HalpSetPCIData
 *     HalpSetupAcpiPhase0
 *     HalpTimerRegister
 *     HalpTranslateToLegacyMcaException
 *     HalSocRequestApi
 *     HdlspAddLogEntry
 *     HdlspGetLine
 *     HdlspKernelAddLogEntry
 *     HeadlessTerminalAddResources
 *     HvDuplicateCell
 *     HvHiveStartEmptyClone
 *     HviCopyMemory
 *     HvlCollectLivedump
 *     HvlGetGpaPagesAccessState
 *     HvlGetSparseGpaPagesAccessState
 *     HvlMapDmaRanges
 *     HvlMapGpaPages
 *     HvlMapSparseGpaPages
 *     HvlpDepositPages
 *     HvlpDmaFastFlushDeviceDomainVaList
 *     HvlpDmaSlowFlushDeviceDomainVaList
 *     HvlpEndSecurePageListIteration
 *     HvlpFastFlushPasidAddressList
 *     HvlpGetEncryptedDataFromHypervisor
 *     HvlPhase2Initialize
 *     HvlpSecureFlushLargeRangeList
 *     HvlpSlowAcknowledgePageRequest
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowFlushPasidAddressList
 *     HvlpSnapshotCrashArea
 *     HvlQueryMinrootInfo
 *     HvlQuerySetBootPagesInfo
 *     HvlQueryVsmProtectionInfo
 *     HvlRegisterDeviceId
 *     HvlUnmapDmaRanges
 *     HvpAdjustBitmap
 *     HvpBuildMapForMemoryBackedHive
 *     HvpCopyDataToOffsetArray
 *     HvpCopyModifiedData
 *     HvpDropPagedBins
 *     HvpFillFileName
 *     HvpFindNextDirtyBlock
 *     HvpGenerateLogEntryHeader
 *     HvpMapHiveImage
 *     HvpRemapAndEnlistHiveBins
 *     HvpViewMapMigrateCOWData
 *     HvReallocateCell
 *     HvSnapshotHiveToOffsetArray
 *     HvStoreModifiedData
 *     HvWriteExternal
 *     I_MincryptAddChainInfo
 *     IidCloneDeviceId
 *     IidCloneDeviceIdAcpi
 *     IidCloneDeviceIdPci
 *     inflate
 *     InitBootProcessor
 *     IoCreateDeviceSecure
 *     IoCreateDriver
 *     IoFillDumpHeader
 *     IoFillTriageDumpBuffer
 *     IoGetDeviceInterfaceAlias
 *     IoGetDeviceProperty
 *     IoGetDmaAdapter
 *     IoGetGenericIrpExtension
 *     IopAddCodeRegion
 *     IopAllocateAndPopulateWriteIrp
 *     IopAppendLegacyVeto
 *     IopBuildAsynchronousFsdRequest
 *     IopBuildDeviceIoControlRequest
 *     IopBuildGlobalSymbolicLinkString
 *     IopCaptureObjectName
 *     IopChangeInterfaceType
 *     IopCheckBackupRestorePrivilege
 *     IopCombineCmResourceList
 *     IopCombineLegacyResources
 *     IopCopyOverNewPathSecure
 *     IopCreateArcNames
 *     IopCreateCmResourceList
 *     IopCreateDefaultDeviceSecurityDescriptor
 *     IopCreateFile
 *     IopEnumerateEnvironmentVariablesTrEE
 *     IopExecuteHardwareProfileChange
 *     IopFileUtilRename
 *     IopFillTriageDumpDataBlocks
 *     IopGetDeviceInterfaces
 *     IopGetEnvironmentVariableSysEnv
 *     IopGetEnvironmentVariableTrEE
 *     IopGetFileVolumeNameInformation
 *     IopGetRelatedFileName
 *     IopGetRootDevices
 *     IopGraftName
 *     IopInitializeBuiltinDriver
 *     IopInitializeDeviceInstanceKey
 *     IopIoRingDispatchRegisterBuffers
 *     IopLegacyResourceAllocation
 *     IopLiveDumpGenerateIptSecondaryData
 *     IopLiveDumpValidateParameters
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     IopLoadDriver
 *     IopLoadDriverImage
 *     IopMarshalIds
 *     IopParseDevice
 *     IopProcessBufferedIoCompletion
 *     IopProcessSetInterfaceState
 *     IopQueryDeviceResources
 *     IopQueryNameInternal
 *     IopReadFileScatter
 *     IopReplaceSymlinkPath
 *     IopReportBootResources
 *     IopSendMessageToTrackService
 *     IopSetEaOrQuotaInformationFile
 *     IopSetEnvironmentVariableSysEnv
 *     IopSetEnvironmentVariableTrEE
 *     IopSetRemoteLink
 *     IopSymlinkApplyToOpenedName
 *     IopSymlinkCreateECP
 *     IopSymlinkInitializeSymlinkInfo
 *     IopSymlinkRememberJunction
 *     IopSymlinkUpdateECP
 *     IopTrackLink
 *     IopTranslateAndAdjustReqDesc
 *     IopUnloadDriver
 *     IopValidateJunctionTarget
 *     IopWriteDriverList
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IoQueryInformationByName
 *     IoQueryVhdBootInformation
 *     IoRaiseInformationalHardError
 *     IoRegisterDeviceInterface
 *     IoReplaceFileObjectName
 *     IoReportDetectedDevice
 *     IoReportHalResourceUsage
 *     IoReportTargetDeviceChangeAsynchronous
 *     IoRequestDeviceEjectEx
 *     IoReserveKsrPersistentMemoryEx
 *     IoSetGenericIrpExtension
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoWMIExecuteMethod
 *     IoWMIQuerySingleInstance
 *     IoWMISetSingleInstance
 *     IoWMISetSingleItem
 *     IoWMISystemControl
 *     IoWriteCrashDump
 *     IoWriteKsrPersistentMemory
 *     IpmiLibKcsIpmiMessageUnpack
 *     IpmiLibpAddSelRawData
 *     IpmiLibpKcsIpmiMessagePack
 *     IvtAllocateContextTable
 *     IvtAllocateScalableModePasidTables
 *     IvtLegacyGrowPasidTable
 *     KdpPullRemoteFile
 *     KdSendTraceData
 *     KdSetDbgPrintBufferSize
 *     KeBugCheck2
 *     KeCapturePersistentThreadState
 *     KeCopyExceptionRecord
 *     KeCpuSetReportParkedProcessors
 *     KeQueryDpcWatchdogConfiguration
 *     KeQueryNumaCosts
 *     KeQuerySpeculationControlInformation
 *     KeStartAllProcessors
 *     KeUserModeCallback
 *     KiAdjustGroupConfiguration
 *     KiComputeCpuSetAffinity
 *     KiComputeThreadAffinity
 *     KiHeteroScanQueueForPreemptionSwapTarget
 *     KiHeteroSelectProcessorToPreempt
 *     KiInitializeProcessorState
 *     KiInitializeReservedCpuSets
 *     KiOp_SGDTSIDT
 *     KiRaiseException
 *     KiSelectProcessorToPreempt
 *     KiSwInterruptDispatch
 *     KiTpReadImageData
 *     KiValidateDpcWatchdogConfiguration
 *     KsepCacheDeviceInsertData
 *     KsepDbCacheQueryDeviceData
 *     KsepDbCacheQueryDeviceDataList
 *     KsepDbGetDriverShims
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepRegistryEnumValue
 *     KsepRegistryQuerySZ
 *     KsepRegistryQueryValue
 *     KsepSdbBootInitialize
 *     KsepStringConcatenate
 *     KsepStringDuplicate
 *     KsepStringDuplicateUnicode
 *     LdrpGetResourceFileName
 *     LdrpQueryValueKey
 *     LdrpResSearchResourceMappedFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrResSearchResource
 *     LdrUnloadAlternateResourceModuleEx
 *     LkmdTelInsertTriageDataBlock
 *     LocalGetAclForString
 *     LocalGetConditionForString
 *     LocalGetRelativeAttributeForString
 *     LocalGetStringForRelativeAttribute
 *     LocalpConvertStringSidToSid
 *     LookupSidInTable
 *     LZ4_compress_fast_extState
 *     LZ4_compress_fast_extState_fastReset
 *     LZ4_compress_force_prefix
 *     LZ4_decompress_safe_usingDict
 *     LZ4HC_compress_generic
 *     LZ4HC_compress_generic_dictCtx
 *     LZ4HC_compress_optimal
 *     LZ4MID_compress
 *     LZNT1CompressChunk
 *     memcpy_s
 *     memmove_s
 *     MiAbsorbPossibleEngineChanges
 *     MiAddEntryToImportList
 *     MiAddRun
 *     MiAllocateChildVads
 *     MiAllocateHotPatchRecord
 *     MiApplyStraddleFixups
 *     MiBuildReservationCluster
 *     MiCaptureHotPatchInfo
 *     MiCaptureImageCfgContext
 *     MiCaptureRetpolineRelocationTables
 *     MiCaptureUlongPtrArray
 *     MiCloneVads
 *     MiCompactDebuggerPatchTable
 *     MiCompressImportList
 *     MiComputeAgeDistribution
 *     MiComputeIdealDpcGang
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiComputeNodeMemory
 *     MiComputeNumaCosts
 *     MiConstructLoaderEntry
 *     MiCopyDataPageToImagePage
 *     MiCopyForkedFixupVad
 *     MiCopyFromUntrustedMemory
 *     MiCopyLargeVad
 *     MiCopyMemoryPagefileData
 *     MiCopyPagesIntoEnclave
 *     MiCopySinglePage
 *     MiCopyToCfgBitMap
 *     MiCopyToUntrustedMemory
 *     MiCopyToUserVa
 *     MiCopyVirtualMemory
 *     MiCreatePagingFile
 *     MiDbgReadWriteEnclaveUnaligned
 *     MiDeleteDebuggerPatches
 *     MiExpandFlushMdl
 *     MiExpandPartitionIds
 *     MiFillPageWithImageExtentContents
 *     MiFinalizeLagePageImageMapping
 *     MiFindBestLargePageStealCandidates
 *     MiFindBestZeroingProcessor
 *     MiFormDllRegistryPath
 *     MiFormFullImageName
 *     MiGatherSlabDemoteCandidates
 *     MiGetBestHugeRangeFromNode
 *     MiGetBestPageToZero
 *     MiGetFileOnlyRanges
 *     MiGetPage
 *     MiGetPhysicalMemoryRanges
 *     MiGetWorkingSetInfoList
 *     MiInitializeApiSets
 *     MiInitializePartialVad
 *     MiInitializeZeroingDomains
 *     MiInitNucleus
 *     MiLogFailedDriverLoad
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMakePageAvoidRead
 *     MiMakeSpaceForConductorListZeroThread
 *     MiMergeMemoryBlocks
 *     MinAsn1StringToOid
 *     MinCryptParseRevocationList
 *     MiOrderTrimList
 *     MiParseImageLoadConfig
 *     MiPfIssueCoalescedSupport
 *     MiPfPutPagesInTransition
 *     MiPrepareToHotPatchImage
 *     MiPreserveBootDecisions
 *     MiQueryMemoryPhysicalContiguity
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiReadImageHeaders
 *     MiReAllocateWorkingSetSwapSupport
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReferenceNonPagedMemoryProcessList
 *     MiRelocateImage
 *     MiRememberUnloadedDriver
 *     MiRemoveConductorListZeroThread
 *     MiReplacePageOfProtoPool
 *     MiReserveBootDriverPtes
 *     MiReturnMdlExcess
 *     MiShowBadMapper
 *     MiShutdownSystem
 *     MiSnapThunk
 *     MiStartDpcGang
 *     MmCopyToCachedPage
 *     MmEnumerateBadPages
 *     MmGetChannelInformation
 *     MmGetFileNameForAddress
 *     MmGetPageFileInformation
 *     MmInitializeMemoryLimits
 *     MmInitializeProcessAddressSpace
 *     MmKcsanGetIgnoredRangeList
 *     MmManagePartitionCharges
 *     MmManagePartitionMemoryInformation
 *     MmManagePartitionNodeInformation
 *     MmProbeAndLockSelectedPages
 *     MmWriteUnloadedDriverInformation
 *     NtAddAtomEx
 *     NtAlpcSetInformation
 *     NtCompactKeys
 *     NtCreateEnclave
 *     NtCreatePrivateNamespace
 *     NtDeleteValueKey
 *     NtDisplayString
 *     NtDrawText
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFilterBootOption
 *     NtFindAtom
 *     NtFreeUserPhysicalPages
 *     NtGetCachedSigningLevel
 *     NtGetMUIRegistryInfo
 *     NtGetWriteWatch
 *     NtInitializeEnclave
 *     NtLoadEnclaveData
 *     NtManageHotPatch
 *     NtManagePartition
 *     NtNotifyChangeSession
 *     NtOpenObjectAuditAlarm
 *     NtOpenThreadTokenEx
 *     NtPowerInformation
 *     NtPrivilegeCheck
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtQueryDirectoryObject
 *     NtQueryEaFile
 *     NtQueryInformationCpuPartition
 *     NtQueryInformationJobObject
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQueryInformationToken
 *     NtQueryKey
 *     NtQueryLicenseValue
 *     NtQueryMultipleValueKey
 *     NtQueryOpenSubKeysEx
 *     NtQueryQuotaInformationFile
 *     NtQuerySecurityPolicy
 *     NtQuerySymbolicLinkObject
 *     NtQuerySystemEnvironmentValueEx
 *     NtQueryValueKey
 *     NtQueryVolumeInformationFile
 *     NtRaiseHardError
 *     NtRenameKey
 *     NtSetCachedSigningLevel2
 *     NtSetEaFile
 *     NtSetInformationCpuPartition
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationKey
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     NtSetInformationVirtualMemory
 *     NtSetInformationWorkerFactory
 *     NtSetSystemEnvironmentValueEx
 *     NtSetSystemInformation
 *     NtSetValueKey
 *     NtSetVolumeInformationFile
 *     NtSystemDebugControl
 *     NtTraceControl
 *     NtTranslateFilePath
 *     NtWaitForMultipleObjects
 *     ObAssignObjectSecurityDescriptor
 *     ObCheckObjectAccess
 *     ObCreateObjectTypeEx
 *     ObCreateSymbolicLink
 *     ObGetObjectInformation
 *     ObLogSecurityDescriptor
 *     ObpCaptureBoundaryDescriptor
 *     ObpCaptureObjectName
 *     ObpGetObjectRefInfo
 *     ObpGrantAccess
 *     ObpInitStackTrace
 *     ObpInsertHandleCount
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     ObpSetObjectAuditInfo
 *     ObpStartRuntimeStackTrace
 *     ObQueryNameStringMode
 *     ObQueryRefTraceInformation
 *     ObQueryTypeInfo
 *     ObQueryTypeName
 *     ObRegisterCallbacks
 *     ObSetSecurityDescriptorInfo
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 *     PfGetCompletedTrace
 *     PfLogEvent
 *     PfpCopyEvent
 *     PfpCopyUserPfnPrioRequest
 *     PfpDeprioritizeOldPagesInWs
 *     PfpFlushBuffers
 *     PfpFlushEventBuffers
 *     PfpGetParameter
 *     PfpLogApplicationEvent
 *     PfpPfnPrioRequest
 *     PfpPrefetchFilesTrickle
 *     PfpPrefetchRequest
 *     PfpQueryFileExtentsRequest
 *     PfpRpCHashAddEntries
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashGrow
 *     PfpRpControlRequestCopy
 *     PfpVirtualQuery
 *     PfpVolumeOpenAndVerify
 *     PfSetSuperfetchInformation
 *     PfSnArrayGrow
 *     PfSnBeginAppLaunch
 *     PfSnBuildDumpFromTrace
 *     PfSnCalculateScenarioNameAndHash
 *     PfSnGetCompletedTrace
 *     PfSnLogIdentifier
 *     PfSnPrefetchFileMetadata
 *     PfTCreateTraceDump
 *     PfTFiNotifyFileStreamCreateCallback
 *     PfTFiNotifyVolumeCreateCallback
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMReturnBufferResultData
 *     PiControlCopyUserModeCallersBuffer
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetDevicePowerData
 *     PiControlGetDeviceStack
 *     PiControlGetSetDeviceStatus
 *     PiDevCfgAppendMultiSz
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgCopyVariableData
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgQueryResolveValue
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableConstant
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableGenerateGuid
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgResolveVariableKeyValue
 *     PiDevCfgSplitDriverConfigurationId
 *     PiDeviceRegistration
 *     PiDmCacheDataDecode
 *     PiDmCacheDataEncode
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDqGrowPropertyArray
 *     PiDqSerializationWrite
 *     PiDqTraceQueryCreate
 *     PiDrvDbResolveSystemFilePath
 *     PiGetDefaultMessageString
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     PiGetRelatedDevice
 *     PiLastGoodRevertCopyCallback
 *     PiNormalizeDeviceText
 *     PiNotifyCiDriverBlocked
 *     PipCallDriverAddDeviceQueryRoutine
 *     PipCreateComputerId
 *     PipCreateEntry
 *     PipDeviceObjectListRemove
 *     PipFindDeviceOverrideEntry
 *     PipGenerateContainerID
 *     PipGetPersistentMemory
 *     PipInitComputerIds
 *     PiPnpAddDeviceToPdoDeviceListEnumContext
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventWorker
 *     PiProcessDriverInstance
 *     PiProcessQueryAndCancelRemoval
 *     PiQueryDeviceRelations
 *     PiSwDeviceMakeCompatibleIds
 *     PiSwIrpStartCreateWorker
 *     PiSwQueuedCreateInfoCreate
 *     PiSwUpdateArrayProperties
 *     PiUEventCopyEventData
 *     PiUEventNotifyUserMode
 *     PiUpdateDriverDBCache
 *     PnpAllocateMultiSZ
 *     PnpBuildCmResourceList
 *     PnpBuildUnsafeRemovalDeviceList
 *     PnpBusTypeGuidGetIndex
 *     PnpCompileDeviceInstancePaths
 *     PnpCopyDevProperty
 *     PnpCopyResourceList
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpDuplicateUnicodeString
 *     PnpFilterResourceRequirementsList
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceInterfacePropertyData
 *     PnpGetDeviceLocationStrings
 *     PnpGetDevicePropertyData
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpInitializeTargetDeviceRemoveEvent
 *     PnpIsDeviceInstanceEnabled
 *     PnpLogEvent
 *     PnpMergeFilteredResourceRequirementsList
 *     PnpNotifyUserModeDeviceRemoval
 *     PnpQueueQueryAndRemoveEvent
 *     PnprAddMemoryResources
 *     PnprAddProcessorResources
 *     PnprCopyReservedMapping
 *     PnpReadDeviceConfiguration
 *     PnpRebalance
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRegMultiSzToUnicodeStrings
 *     PnpResizeTargetDeviceBlock
 *     PnpSetCustomTargetEvent
 *     PnpSetDeviceClassChange
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     PnpSetDeviceInstanceRemovalEvent
 *     PnpSetDeviceInstanceStartedEventFromDeviceInstance
 *     PnpSetDeviceInterfacePropertyData
 *     PnpSetDeviceRemovalSafe
 *     PnpSetInterruptInformation
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpSetPowerVetoEvent
 *     PnpUnicodeStringToWstr
 *     PnpWatchdogBugcheck
 *     PopAdaptiveStandbyPowerSettingCallback
 *     PopAddPagesToCompressedPageSet
 *     PopAssociatePowerLimitRequest
 *     PopBcdSetDefaultResumeObjectElements
 *     PopBcdSetupResumeObject
 *     PopBlackBoxUpdate
 *     PopBootLoaderTraceCopyPfnList
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatSet
 *     PopCopyFirmwareRuntimeInformationPfnList
 *     PopCopyWakeSource
 *     PopCreateHiberFileSecurityDescriptor
 *     PopDirectedDripsUmCreateTestDevice
 *     PopEtEnergyTrackerQuery
 *     PopExtendConnectionState
 *     PopFanReadFanNoiseInfo
 *     PopFxDuplicateUniqueId
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxRegisterComponentPerfStates
 *     PopGetPowerSettingValue
 *     PopHeteroCapabilityDeepCopy
 *     PopHiberReadChecksums
 *     PopHiberWriteBootFreePageMap
 *     PopLoadResumeContext
 *     PopLoggingInformation
 *     PopLogSleepDisabled
 *     PopMarshalSettingValues
 *     PopPowerAggregatorSnapDiagnosticContext
 *     PopPowerRequestStatsIdConcat
 *     PopReadRegKeyValue
 *     PopRecordPoIrpBlackboxInformation
 *     PopSaveHiberContext
 *     PopSetHiberFileMcb
 *     PopSetPowerSettingValue
 *     PopUmpoSendPowerMessage
 *     PopWriteBsdPoInfo
 *     PopWriteHeaderPages
 *     PoQueryPowerLimitAttributes
 *     PoStoreDiagnosticContext
 *     PoStoreRequester
 *     PpBootDDBHelper
 *     PpForEachDeviceInstanceDriver
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmFireWmiEvent
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmIdleAllocateVetoReasons
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleInitializeConcurrency
 *     PpmIdleInstallNewVetoList
 *     PpmIdleSnapConcurrency
 *     PpmParkCompleteMakeup
 *     PpmParkRegisterParking
 *     PpmParkRegisterParkingEx
 *     PpmParkSnapNodeStatistics
 *     PpmParkSteerInterrupts
 *     PpmPerfSnapDeliveredPerformance
 *     PpmPerfSnapUtility
 *     PpmResetPerfTimes
 *     ProducerConsumerCopyFromContextBuffer
 *     ProducerConsumerCopyToContextBuffer
 *     PsDispatchIumService
 *     PsGetAllocatedFullProcessImageName
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsImpersonateClient
 *     PsInitializeBootCpuPartitions
 *     PsInitializeScpCfgPages
 *     PspAllocateProcess
 *     PspApiSetCopyToSystemSpace
 *     PspAssignSiloSystemRootPath
 *     PspBuildCreateProcessContext
 *     PspCaptureSystemServiceInMemoryArgs
 *     PspCaptureUserProcessParameters
 *     PspCopyAndFixupParameters
 *     PspCopyUnicodeString
 *     PspGetNewSessionId
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeFullProcessImageName
 *     PspInitializeProtectedProcessParameters
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePartitionPages
 *     PspIumFreePartitionState
 *     PspQueryQuotaLimits
 *     PspRecordCrashedProcessIntoBlackbox
 *     PspSetMinimalProcessName
 *     PspSetNetRateControl
 *     PspWow64ThunkProcessParameters
 *     PsQueryFullProcessImageName
 *     RaiseException
 *     RaspInitializeCompositeGlyphData
 *     read_buf
 *     ReadString_0
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 *     RtlAddAccessAllowedAce
 *     RtlAddAccessFilterAce
 *     RtlAddAtomToAtomTableEx
 *     RtlAddMandatoryAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlAppendAsciizToString
 *     RtlAppendStringToString
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCompareExchangePropertyStore
 *     RtlCompressChunks
 *     RtlCopyBitMap
 *     RtlCopyBitMapEx
 *     RtlCopyKernelScpUnwindInfo
 *     RtlCopySid
 *     RtlCopySidAndAttributesArray
 *     RtlCopyString
 *     RtlCopyUnicodeString
 *     RtlCopyVolatileMemory
 *     RtlCopyXStateArea
 *     RtlCreateRetpolineRelocationInformation
 *     RtlCreateRvaList
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlCreateUnicodeString
 *     RtlCultureNameToLCID
 *     RtlDecompressBufferLz4
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressChunks
 *     RtlDecompressFragmentLZNT1
 *     RtlDuplicateUnicodeString
 *     RtlExtractBitMap
 *     RtlExtractBitMapEx
 *     RtlFormatMessageEx
 *     RtlGenerate8dot3Name
 *     RtlGetPersistedStateLocation
 *     RtlInsertDynamicUserFunctionTable
 *     RtlInsertElementGenericTable
 *     RtlInsertElementGenericTableAvl
 *     RtlInsertElementGenericTableFull
 *     RtlInsertElementGenericTableFullAvl
 *     RtlIntegerToChar
 *     RtlIntegerToUnicode
 *     RtlIpv4AddressToStringExA
 *     RtlIpv4AddressToStringExW
 *     RtlIpv6AddressToStringExA
 *     RtlIpv6AddressToStringExW
 *     RtlIpv6StringToAddressA
 *     RtlIpv6StringToAddressW
 *     RtlLargeIntegerToChar
 *     RtlLargeIntegerToUnicode
 *     RtlLz4CompressDictPrefix
 *     RtlLz4Decompress
 *     RtlMakeSelfRelativeSD
 *     RtlMoveMemory
 *     RtlMoveVolatileMemory
 *     RtlNormalizeSecurityDescriptor
 *     RtlpAddKnownAce
 *     RtlpCallQueryRegistryRoutine
 *     RtlpCombineAcls
 *     RtlpConvertAbsoluteToRelativeSecurityAttribute
 *     RtlpCopyAces
 *     RtlpCopyBitMapTailToHead
 *     RtlpCopyBitMapTailToHeadEx
 *     RtlpCopyEffectiveAce
 *     RtlpCopyRetpolineRelocationBlockEntryArray
 *     RtlpCopyXStateChunk
 *     RtlpCreateServerAcl
 *     RtlpFcAddFeatureUsageDataToBuffer
 *     RtlpFcQueryAllGovernedFeaturesFromBufferSet
 *     RtlpFcQueryAllInternalFeatureConfigurationsFromBufferSet
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 *     RtlpFilterSacl
 *     RtlpGenerateInheritedAce
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetSetBootStatusData
 *     RtlpIdnToUnicodeWorker
 *     RtlpInheritAcl2
 *     RtlpInsertInvertedFunctionTableEntry
 *     RtlpInternEntryCreate
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegResizeStringPool
 *     RtlpNameprepAsciiRealWorker
 *     RtlpNewSecurityObject
 *     RtlpNormalizeAcl
 *     RtlpQueryRegistryDirect
 *     RtlpQueryTimeZoneKeyNameRoutine
 *     RtlpRemoveInvertedFunctionTableEntry
 *     RtlpSetSecurityObject
 *     RtlpStdLogCapturedStackTrace
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpTraceDatabaseInternalAdd
 *     RtlQueryAtomInAtomTable
 *     RtlQueryImageFileKeyOption
 *     RtlQueryRegistryValueWithFallback
 *     RtlRemoveDynamicUserFunctionTable
 *     RtlRemovePropertyStore
 *     RtlReplaceSidInSd
 *     RtlReserveChunkLZNT1
 *     RtlSelfRelativeToAbsoluteSD
 *     RtlSelfRelativeToAbsoluteSD2
 *     RtlSparseArrayElementAllocate
 *     RtlUnicodeStringToInt64
 *     RtlWriteNonVolatileMemory
 *     SdbGetDatabaseID
 *     SdbpCheckMatchingRegistryValue
 *     SdbpCheckMatchingTextEntry
 *     SdbpGetProcessHistory
 *     SdbpInitializeSearchDBContext
 *     SdbpReadMappedData
 *     SdbpResolveMatchingFile
 *     SdbQueryDataExTagID
 *     SddlAddAccessFilterAce
 *     SddlFilterSacl
 *     SddlpReAlloc
 *     SeAccessCheckByType
 *     SeAppendPrivileges
 *     SeAssignWorldSecurityDescriptor
 *     SeCaptureAcl
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SeCodeIntegritySetInformationProcess
 *     SeCopyClientToken
 *     SecureDump_ConvertParsedRSAPubKeyToBCryptPubKey
 *     SecureDump_Get_SecureDumpHeader
 *     SecureDump_ReadRegistry
 *     SeDefaultObjectMethod
 *     SeGetProcessAntiTamperUIPolicy
 *     SeLocateProcessImageName
 *     SeLogAccessFailure
 *     SendCaptureStateNotificationsWorker
 *     SepAdtMarshallAuditRecord
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtStagingEvent
 *     SepAllocateAgentIdString
 *     SepAppendDefaultDacl
 *     SepAppendPrimaryGroup
 *     SepCaptureFqbnArray
 *     SepCaptureInt64Array
 *     SepCaptureOctetStringArray
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepCaptureUnicodeStringArray
 *     SepConcatenatePrivileges
 *     SepCopyTokenAccessInformation
 *     SepCopyTokenLoggingInformation
 *     SepCreateTokenEx
 *     SepDuplicateSid
 *     SepDuplicateToken
 *     SepExpandDynamic
 *     SepExpandSingletonArrays
 *     SepFilterToken
 *     SepFlattenAcl
 *     SepFreeDefaultDacl
 *     SepFreePrimaryGroup
 *     SepGetLearningModeObjectInformation
 *     SepGetLogonSessionAccountInfo
 *     SepGetMandatoryAccessControlList
 *     SepImageVerificationCallbackPreProcess
 *     SepLoadNgenLocations
 *     SepProbeAndCaptureString_U
 *     SepReadAndPopulateCapes
 *     SepReadSingleCap
 *     SepRegQueryValue
 *     SepRmDispatchDataToLsa
 *     SepRmFetchGlobalSacl
 *     SepRmGlobalSaclSetWrkr
 *     SepSetTokenPackage
 *     SepSetTokenTrust
 *     SepUpdateLogonSessionTrack
 *     SeQueryInformationToken
 *     SeQuerySecureBootPolicyValue
 *     SeQuerySecurityDescriptorInfo
 *     SeQueryUserSidToken
 *     SeReportSecurityEventWithSubCategory
 *     SeRmReferenceFindCapName
 *     SeSecureBootQueryInformation
 *     SeSecureBootRegisterPolicy
 *     SiGetBootDeviceName
 *     SiGetEspFromFirmware
 *     SiGetRegistryValue
 *     SiGetSystemDeviceName
 *     SiQuerySystemInformationString
 *     SleepstudyHelperSetBlockerVerboseDescription
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmArrayGrow
 *     SmCrEncStart
 *     SmDecompressBuffer
 *     SmKmEtwAppendObjectName
 *     SmKmEtwAppendProductName
 *     SmKmFileInfoDuplicate
 *     SmKmFileInfoGetPath
 *     SmKmKeyGenGenerate
 *     SmKmKeyGenLoadKey
 *     SmKmKeyGenNewKey
 *     SmKmStoreTerminateWorker
 *     SmKmVolumeQueryUniqueId
 *     SmPrepareForFatalHeapCorruption
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessCreateRequest
 *     SmProcessListRequest
 *     SmProcessListRequestExtended
 *     SmProcessProcessStoreInfoRequest
 *     SmProcessSystemStoreTrimRequest
 *     SmRecordDecompressionFailureDumpPayload
 *     SmStoreCopyHashCompressedBuffer
 *     SmStoreInitializeAndMapLz4DictionaryPrefixMdl
 *     SPCallServerHandleGetAppPolicyValue
 *     SPCallServerHandleQueryPolicy
 *     SshpAlpcSendMessage
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     SshpSessionManagerSendControlEventSlimEtl
 *     sub_1404092D0
 *     sub_140409650
 *     sub_1404C3774
 *     sub_1404DBCE8
 *     sub_14050D740
 *     sub_140708E40
 *     sub_140709210
 *     sub_14070C150
 *     sub_1407D3F38
 *     sub_14081CFF0
 *     sub_14090A5F4
 *     sub_14090B720
 *     sub_14090C574
 *     sub_140917978
 *     sub_14097B2F0
 *     sub_1409B6598
 *     sub_140A0BB48
 *     sub_140A157D0
 *     sub_140A41C6C
 *     sub_140A6C5BC
 *     sub_140A81D7C
 *     sub_140ADA5C8
 *     sub_140ADBCA0
 *     sub_140ADC2D0
 *     sub_140AE00B0
 *     sub_140AE0694
 *     sub_140AE2314
 *     sub_140AE35B4
 *     sub_140BFA610
 *     SymCryptEcDhSecretAgreement
 *     SymCryptEcpointCopy
 *     SymCryptFdef369ModInvMontgomery
 *     SymCryptFdef369ModPreGetMontgomery
 *     SymCryptFdefIntCopy
 *     SymCryptFdefIntCopyMixedSize
 *     SymCryptFdefModDivPow2
 *     SymCryptFdefModElementCopy
 *     SymCryptFdefModElementToIntGeneric
 *     SymCryptFdefModInvMontgomery
 *     SymCryptFdefModPreGetMontgomery
 *     SymCryptFdefRawDivMod
 *     SymCryptHashAppendInternal
 *     SymCryptMarvin32Append
 *     SymCryptParallelHashSetNextWork
 *     SymCryptRsaPkcs1ApplySignaturePadding
 *     SymCryptSha256Append
 *     SymCryptSha512Append
 *     updatewindow
 *     vDbgPrintExWithPrefixInternalHelper
 *     VfBuildMdlFromScatterGatherList
 *     VfGetVerifierInformation
 *     VfInitBootDriversLoaded
 *     VfInitSetVerifyDriverTargets
 *     VfIrpLogRetrieveWmiData
 *     VfProbeAndCaptureUnicodeStringBuffer
 *     VfSuspectDriversAllocateEntry
 *     VfSuspectDriversAllocateEntryEx
 *     VfSuspectDriversGetVerifierInformation
 *     VfSuspectExcludedDriversAllocateEntry
 *     VfTargetDriversAllocateFullName
 *     VfVolatileSetDifRuleClass
 *     VhdiAutoAttachOneVhd
 *     VhdiMountVhdFile
 *     VhdInitialize
 *     ViCopyBackModifiedBuffer
 *     ViDdiBuildWmiRegInfoData
 *     ViFaultsAddAppNoDuplicates
 *     ViMapDoubleBuffer
 *     ViSpRtlReplaceStringBuffer
 *     ViThunkCreateThunkTable
 *     VmPrefetchVirtualAddresses
 *     VrpAddNamespaceNodeToList
 *     VrpAllocateDiffHiveEntry
 *     VrpCreateNamespaceNode
 *     VrpDestroyNamespaceNode
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpOutputBufferParameter
 *     VrpPostEnumerateKey
 *     VrpPreQueryKeyName
 *     VrpUpdateKeyInformation
 *     VslAccessPciDevice
 *     VslAllocateKernelShadowStack
 *     VslEnableOnDemandDebugWithResponse
 *     VslExchangeEntropy
 *     VslGetOnDemandDebugChallenge
 *     VslQueryPrivilegedAccessedState
 *     VslReportBugCheckProgress
 *     VslTransformDumpKey
 *     WbCreateHeapExecutedBlock
 *     wcscpy
 *     wcsncat
 *     wcsncpy
 *     WdipSemQueryValueFromRegistry
 *     WheaGetCurrentProcessName
 *     WheaHwErrorReportSubmitDeviceDriver
 *     WheaLogInternalEvent
 *     WheapAddSectionFromGenericErrorData
 *     WheapCompressErrorRecord
 *     WheapFormatBadPageList
 *     WheapInsertPageToList
 *     WheapLogIpmiSELEvent
 *     WheapReportPersistedErrorRecord
 *     WheapSaveRecordForLiveDump
 *     WheapWmiExecutePluginCtlMethod
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 *     WmipAddProviderIdToPIList
 *     WmipCachePtrs
 *     WmipCopyFromEventQueues
 *     WmipCountedToSz
 *     WmipDereferenceEvent
 *     WmipFirmwareTableHandler
 *     WmipGenerateMofResourceNotification
 *     WmipGenerateRegistrationNotification
 *     WmipGetSMBiosEventlog
 *     WmipIncludeStaticNames
 *     WmipInsertMofResource
 *     WmipPrepareForWnodeAD
 *     WmipProbeAndCaptureGuidObjectAttributes
 *     WmipQuerySingleMultiple
 *     WmipQueryWmiDataBlock
 *     WmipQueueNotification
 *     WmipSDRegistryQueryRoutine
 *     WmipTranslateFileHandle
 *     WmipTranslatePDOInstanceNames
 *     WmipWriteWnodeToObject
 *     WmiVerifierCopyEvent
 *     Xp10BitCopy
 *     Xp10ScatteredCopy
 *     Xp10ScatteredReadBytes
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
        {
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        }
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
        {
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        }
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
