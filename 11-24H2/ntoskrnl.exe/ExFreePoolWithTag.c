/*
 * XREFs of ExFreePoolWithTag
 * Callers:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 *     ?BTreeNodeFree@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpCleanup@NP_CONTEXT@@SAXPEAU1@K@Z
 *     ?NpNodeFree@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAXK@Z
 *     ?NpStart@NP_CONTEXT@@SAJPEAU1@PEAU_NP_PARAMETERS@1@@Z
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 *     ?SmCompressCtxCreateThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAPEAU_SM_COMPRESS_THREAD_PARAMS@1@PEAU_SM_COMPRESS_CONTEXT@1@K@Z
 *     ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ?SmDrainSList@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAT_SLIST_HEADER@@K@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 *     ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     ?SmStInSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStoreMgrCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 *     ?SmStoreTerminate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_ETW_TERMINATION_REASON@@J@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     ?StCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDeleteReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDeviceIoBuild@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_WORK_ITEM@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@KPEAX@Z
 *     ?StDeviceWorkItemCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StStagingRegionCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_STAGING_REGION@1@@Z
 *     ?StStoreWorkItemCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     _CmAppendDeclarativeFilterLevel
 *     _CmDeleteCommonClassRegKeyWorker
 *     _CmDeleteDeviceContainerRegKeyWorker
 *     _CmDeleteDeviceContainerWorker
 *     _CmDeleteDeviceInterfaceRegKeyWorker
 *     _CmDeleteDeviceInterfaceWorker
 *     _CmDeleteDevicePanelRegKeyWorker
 *     _CmDeleteDevicePanelWorker
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeleteDeviceWorker
 *     _CmDeleteInstallerClassWorker
 *     _CmDeleteInterfaceClassWorker
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumDevicesInContainerWithCallbackWorker
 *     _CmEnumSubkeyCallback
 *     _CmGetDeviceCompoundFiltersWorker
 *     _CmGetDeviceInterfaceMappedPropertyFromComposite
 *     _CmGetDeviceInterfaceRegKeyPath
 *     _CmGetDeviceInterfaceRegKeySecurityDescriptor
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceRegKeySecurityDescriptor
 *     _CmGetDeviceSiblings
 *     _CmGetDevicesInBaseContainerList
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmGetInstallerClassMappedPropertyFromRegProp
 *     _CmGetMatchingCommonClassListWorker
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingDevicePanelListWorker
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _CmGetMatchingFilteredDeviceListWorker
 *     _CmGetParentDeviceContainerId
 *     _CmGetRegKeySecurityDescriptor
 *     _CmMoveBaseContainer
 *     _CmOpenCommonClassRegKeyWorker
 *     _CmOpenDeviceContainerRegKeyWorker
 *     _CmOpenDeviceInterfaceRegKeyWorker
 *     _CmOpenDevicePanelRegKeyWorker
 *     _CmOpenDeviceRegKey
 *     _CmOpenDeviceRegKeyWorker
 *     _CmQueryDevicePanelPldProperty
 *     _CmServiceFilterCallback
 *     _CmUpdateDevicePanel
 *     _CmUpdateDevicePanelInterface
 *     _PnpCtxCloseMachine
 *     _PnpCtxDestroyNode
 *     _PnpCtxGetCachedNodeBaseKey
 *     _PnpCtxOpenMachine
 *     _PnpCtxRegQueryValue
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetGenericStoreProperty
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpGetPropertiesSecurityDescriptor
 *     _PnpMultiSzDeleteString
 *     _PnpOpenPropertiesKey
 *     _PnpRegQueryValueIndirect
 *     _RegRtlCopyTreeInternal
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlDeletePathInternal
 *     _RegRtlDeleteTreeInternal
 *     _RegRtlEnumKey
 *     _RegRtlEnumKeyWithCallback
 *     _RegRtlEnumValue
 *     _RegRtlQueryKeyPathName
 *     _RegRtlQueryValue
 *     _RtlpMuiRegValidateInstalled
 *     _SafeReallocBlob
 *     _SysCtxCloseMachine
 *     _SysCtxOpenMachine
 *     _SysCtxRegOpenCurrentUserKey
 *     AdtpAppendString
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildGuidString
 *     AdtpBuildHexInt64String
 *     AdtpBuildIPv4Strings
 *     AdtpBuildIPv6Strings
 *     AdtpBuildMacStrings
 *     AdtpBuildMessageString
 *     AdtpBuildObjectTypeStrings
 *     AdtpBuildRegistryValueString
 *     AdtpBuildSecurityDescriptorChangeString
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AdtpBuildSidListString
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpCleanupParameterAllocations
 *     AdtpInitializeDriveLetters
 *     AdtpObjsInitialize
 *     AdtpPackageParameters
 *     AdtpWriteToEtwEx
 *     AhcCacheQueryHwId
 *     AlpcAddHandleTableEntry
 *     AlpcConnectionDestroyProcedure
 *     AlpcMessageDestroyProcedure
 *     AlpcpAllocateCompletionPacketLookaside
 *     AlpcpAllocateMessageFromExtendedTables
 *     AlpcpAllocateMessageFunction
 *     AlpcpCaptureHandleAttributeInternal
 *     AlpcpCaptureMessageData
 *     AlpcpCaptureMessageDataSafe
 *     AlpcpConnectPort
 *     AlpcpDeferredFreeCompletionPacketLookaside
 *     AlpcpDereferenceBlobEx
 *     AlpcpFreeCompletionList
 *     AlpcpFreeMessageFunction
 *     AlpcpGetPortNameInformation
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializeMessageLog
 *     AlpcpLogWaitForNewMessage
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpSendMessage
 *     AlpcpSetupMessageDataForDeferredCopy
 *     AlpcpUnlockBlob
 *     AlpcpUnlockMessage
 *     AlpcRegisterLogRoutine
 *     AlpcUnregisterLogRoutine
 *     ApiSetComposeSchema
 *     ApiSetComposeSchema_V7
 *     ApiSetpConstructPathToExtension
 *     ApiSetpLoadSchemaExtension
 *     ApiSetReleaseSchema
 *     AppModelFreeUnicodeString
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddOrdering
 *     ArbAllocateEntry
 *     ArbBootAllocation
 *     ArbBuildAssignmentOrdering
 *     ArbFreeOrderingList
 *     ArbInitializeArbiterInstance
 *     ArbpBuildAllocationStack
 *     ArbpGetRegistryValue
 *     ArbPruneOrdering
 *     ArbQueryConflict
 *     ArbRegReadMmConfigRanges
 *     ArbRetestAllocation
 *     AslFree
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpPathWildcardFreeFindContext
 *     AstLogDeviceCreated
 *     AstLogDeviceSDDLUpdated
 *     AuthzBasepCompareFQBNOperands
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepDeleteSecurityAttribute
 *     AuthzBasepDeleteSecurityAttributeValues
 *     AuthzBasepDuplicateSecurityAttributes
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFinaliseSecurityAttributesList
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepFreeSecurityAttributeValues
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepResetOperands
 *     AuthzBasepRollbackSecurityAttributeChanges
 *     BapdpInitializePageDatabase
 *     BapdpMarshallBootDataToRegistry
 *     BapdpProcessBitlockerStatus
 *     BapdpProcessEDrvHintInfo
 *     BapdpProcessEtwEvents
 *     BapdpProcessFwUpdateResults
 *     BapdpProcessHSTIResults
 *     BapdpProcessResumeInformation
 *     BapdpProcessSpacesBootInformation
 *     BapdpProcessVsmKeyBlobs
 *     BapdpProcessWmdResults
 *     BapdpRegisterWbclData
 *     BapdRecordFirmwareBootStats
 *     BcdEnumerateDisks
 *     BcdEnumerateObjects
 *     BcdGetElementDataWithFlags
 *     BcdGetSystemStorePath
 *     BcdSetElementDataWithFlags
 *     BgkDisplayString
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiAddBootEntryToNvramDisplayOrder
 *     BiBindEfiBootManager
 *     BiBindEfiEntryToBcdObject
 *     BiBuildIdentifierList
 *     BiCloseKey
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToQualifiedPartition
 *     BiConvertElementToRegistryData
 *     BiConvertNtDeviceToBootEnvironment
 *     BiConvertNtFilePathToBootEnvironment
 *     BiConvertQualifiedPartitionToBootEnvironment
 *     BiConvertRegistryDataToElement
 *     BiCreateBootEntry
 *     BiCreateEfiEntry
 *     BiCreateFileDeviceElement
 *     BiCreateKey
 *     BiCreateKeySecurityDescriptor
 *     BiCreateMergedBootEntry
 *     BiCreatePartitionDevice
 *     BiDeleteKey
 *     BiEnumerateBootEntries
 *     BiEnumerateSubKeys
 *     BiExportEfiBootManager
 *     BiFreeIdentifierList
 *     BiGetDeviceFromEfiPath
 *     BiGetDriveLayoutBlock
 *     BiGetElement
 *     BiGetKeyName
 *     BiGetNtPartitionPath
 *     BiGetObjectDescription
 *     BiGetObjectIdentifier
 *     BiGetObjectReferenceFromEfiEntry
 *     BiGetPartitionVhdFilePathFromUnicodeString
 *     BiGetPhysicalDriveName
 *     BiGetRegistryValue
 *     BiGetSavedBootEntry
 *     BiGetSystemPartition
 *     BiGetVolumeDiskExtentsInformation
 *     BiHandleFirmwareDefaultEntry
 *     BiIsPortableWorkspaceBoot
 *     BiIssueGetDriveLayoutIoctl
 *     BiIsSystemStore
 *     BiIsSystemStoreCandidate
 *     BiIsWinPEBoot
 *     BiLoadSystemStore
 *     BiLogFileOwnerProcess
 *     BiMapEfiDeviceForSpaces
 *     BiMarkTreatAsSystemStore
 *     BiOpenKey
 *     BiOpenSystemStore
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiRemoveBootEntryFromNvramDisplayOrder
 *     BiResolveLocateDevice
 *     BiSpacesUpdatePhysicalDevicePath
 *     BiTranslateFilePath
 *     BiTranslateSymbolicLink
 *     BiTranslateSymbolicLinkFile
 *     BiUnloadHiveByHandle
 *     BiUnloadHiveByName
 *     BiUpdateBcdObject
 *     BiUpdateEfiEntry
 *     BiUpdateObjectReferenceInEfiEntry
 *     BiVerifyBootPartition
 *     BiWasFirmwareModified
 *     BootApplicationPersistentDataInitialize
 *     BootApplicationPersistentDataProcess
 *     BuildQueryDirectoryIrp
 *     BvgaReleaseResources
 *     CarAddUniqueViolation
 *     CarCopyRuleViolationDetails
 *     CarCreateRuleViolationDetails
 *     CarDeleteRuleOverrideEntry
 *     CarDeleteRuleViolationDB
 *     CarDeleteRuleViolationDetails
 *     CarDeregisterRuleClassConfiguration
 *     CarFreeDbNode
 *     CarInitializeTelemetryData
 *     CarLiveDump
 *     CarLiveDumpCallBack
 *     CarReportDifPluginRuleViolation
 *     CarWriteEarlyRuleViolationEvents
 *     CcAsyncCopyRead
 *     CcAsyncReadWorker
 *     CcCompleteAsyncReadWorker
 *     CcCompleteAsyncWriteBehind
 *     CcCreatePrivateVolumeCacheMap
 *     CcDeallocateBcb
 *     CcDeleteMbcb
 *     CcDeleteNumaNode
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcDeleteVolumeCacheMap
 *     CcExtendVacbArray
 *     CcFlushCachePriv
 *     CcFreeVacbArray
 *     CcGetDeviceGuidAsync
 *     CcInitializeAsyncReadForNodeHelper
 *     CcInitializeCacheManager
 *     CcInitializePartition
 *     CcInitializeVolumeCacheMap
 *     CcMmLogLostDelayedWriteError
 *     CcPostDeferredWrites
 *     CcPostVolumeTelemetry
 *     CcQueryRegKeyValue
 *     CcRegisterExternalCache
 *     CcRegisterExternalCacheEx
 *     CcRegistryChangeCallback
 *     CcUninitializeAsyncLazywriteForNodeHelper
 *     CcUnInitializeAsyncReadForNodeHelper
 *     CcUnpinData
 *     CcUnpinDataForThread
 *     CcUnregisterExternalCache
 *     CcUnregisterExternalCacheEx
 *     CcUpdateDynamicRegistrySettings
 *     CcWriteBehind
 *     CcWriteBehindAsyncPreProcess
 *     CimfsInitializeBootDisk
 *     CmAddLogForAction
 *     CmDeleteKey
 *     CmDeleteKeyRecursive
 *     CmDeleteValueKey
 *     CMFCheckAccess
 *     CmFcInitSystem2
 *     CmFcManagerUnregisterFeatureConfigurationChangeNotification
 *     CmFcpManagerFreeUsageProviderSubscription
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CMFCreateSecurityDescriptor
 *     CMFFlushHitsFile
 *     CMFFreeFn
 *     CMFSystemThreadRoutine
 *     CMFUnmapModules
 *     CmGetSystemDriverList
 *     CmInitializeProcessor
 *     CmInitSystem1
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmLoadAppKey
 *     CmLoadDifferencingKey
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpAddStringToMapping
 *     CmpAdminSystemSecurityDescriptor
 *     CmpAllocatePostBlock
 *     CmpAppendSection
 *     CmpBuildAdminInformation
 *     CmpBuildVirtualReplicationStack
 *     CmpCallCallBacksEx
 *     CmpCheckAdminAccess
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCleanUpSubKeyInfo
 *     CmpCleanupTransactionState
 *     CmpClearKeyAccessBits
 *     CmpCloneHwProfile
 *     CmpCloseKeyObject
 *     CmpCmdInit
 *     CmpCmdRenameHive
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpComputeLogFillLevel
 *     CmpCopySyncTree2
 *     CmpCopyValue
 *     CmpCreateChild
 *     CmpCreateEmptyHiveClone
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpCreateRegistryProcessToken
 *     CmpCreateRegistryRoot
 *     CmpDecommisssionKcb
 *     CmpDelayedDerefKeys
 *     CmpDelayFreeRMWorker
 *     CmpDeleteCorruptedLogfile
 *     CmpDeleteHive
 *     CmpDeleteKcbCache
 *     CmpDeleteKeyObject
 *     CmpDeleteLightWeightTransaction
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDiskFullWarningWorker
 *     CmpDoQueryKeyName
 *     CmpDoTransWriteLogRecord
 *     CmpDoWritethroughReparse
 *     CmpFilterAcpiDockingState
 *     CmpFindTagIndex
 *     CmpFinishSystemHivesLoad
 *     CmpFlushNotify
 *     CmpFree
 *     CmpFreeAllMemory
 *     CmpFreeKeyControlBlock
 *     CmpFreeLineList
 *     CmpFreeOffsetArray
 *     CmpFreePostBlock
 *     CmpFreeTransientPoolWithTag
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpGetAcpiProfileInformation
 *     CmpGetRegistryValue
 *     CmpGetSymbolicLinkTarget
 *     CmpGetValueData
 *     CmpGetValueForAudit
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitCmRM
 *     CmpInitializeDriverStores
 *     CmpInitializeHardwareConfiguration
 *     CmpInitializeMachineDependentConfiguration
 *     CmpInitializePreloadedHive
 *     CmpInitializePreloadedHives
 *     CmpInitializeRegistryNode
 *     CmpInitializeSystemBiosInformation
 *     CmpInitializeSystemHive
 *     CmpLightWeightCleanupSetSecDescUoW
 *     CmpLightWeightPrepareDeleteValueKeyUoW
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpLoadHiveThread
 *     CmpLoadLayerVersions
 *     CmpLoadSystemVersionData
 *     CmpLockIXLockIntent
 *     CmpLogCheckpoint
 *     CmpLogHiveFileInaccessible
 *     CmpMountPreloadedHives
 *     CmpNameFromAttributes
 *     CmpOpenSystemDriverHiveContext
 *     CmpParseInfBuffer
 *     CmpPerformUnloadKey
 *     CmpPreserveSystemHiveData
 *     CmpQueryKeyValueData
 *     CmpQueryNameString
 *     CmpQuotaWarningWorker
 *     CmpRecordUnloadEventForHive
 *     CmpRegisterCallbackInternal
 *     CmpReplicateKeyToVirtual
 *     CmpReportAuditVirtualizationEvent
 *     CmpReportNotifyHelper
 *     CmpRmAnalysisPhase
 *     CmpRmUnDoPhase
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSaveKeyByFileCopy
 *     CmpSecurityMethod
 *     CmpSetKeySecurity
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetSystemBiosInformation
 *     CmpSetVersionData
 *     CmpSetVideoBiosInformation
 *     CmpSignalUnloadEventArrayForHive
 *     CmpStartCLFSLog
 *     CmpStartRMLog
 *     CmpSystemHiveHysteresisWorker
 *     CmpTransMgrFreeVolatileData
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 *     CmpUndoDeleteKeyForTrans
 *     CmpValueToData
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextStart
 *     CmQueryLayeredKey
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 *     CmRenameKey
 *     CmRmFinalizeRecovery
 *     CmSetAcpiHwProfile
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmSiFreeMemory
 *     CmUnRegisterCallback
 *     CmUnregisterMachineHiveLoadedNotification
 *     CompositefsBootIsEnabled
 *     ConstraintEval
 *     CreateMiniNtBootKey
 *     DbgkCaptureLiveDump
 *     DbgkLkmdRegisterCallback
 *     DbgkLkmdUnregisterCallback
 *     DbgkpCreateNotificationEvent
 *     DbgkpDeleteErrorPort
 *     DbgkpFreeDebugEvent
 *     DbgkpLkmdLaunchSnapApc
 *     DbgkpLkmdSnapThreadApc
 *     DbgkPostModuleMessage
 *     DbgkpQueueMessage
 *     DbgkpSectionToFileHandle
 *     DbgkpWerFreePool
 *     DbgkQueueUserExceptionReport
 *     DbgkRegisterErrorPort
 *     DbgkUserReportWorkRoutine
 *     DbgLoadImageSymbolsUnicode
 *     DbgpRemoveDebugPrintCallback
 *     DbgUnicodeStringToAnsiString
 *     DbgUnLoadImageSymbolsUnicode
 *     DestroyAggregateSession
 *     DestroyEventEntry
 *     DifAddPerDriverDataForPlugins
 *     DifDeregisterPlugin
 *     DifExFreePoolWithTagWrapper
 *     DifExFreePoolWrapper
 *     DifObjTrkFreeNode
 *     DifPopThreadContextData
 *     DifPushThreadContextData
 *     DifRegisterObjectTracking
 *     DifRegisterPlugin
 *     DifRemovePerDriverDataForPlugins
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbCreateDatabaseNode
 *     DrvDbDeleteObjectSubKey
 *     DrvDbDestroyDatabaseNode
 *     DrvDbGetDeviceIdDriverInfMatches
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbGetSecurityDescriptor
 *     DrvDbLoadDatabaseNode
 *     DrvDbOpenContext
 *     DrvDbOpenObjectRegKey
 *     DrvDbSetDeviceIdDriverInfMatches
 *     DrvDbSetDriverPackageMappedProperty
 *     EmClientRuleDeregisterNotification
 *     EmInitSystem
 *     EmpClientRuleRegisterNotification
 *     EmpEvaluateNodeLink
 *     EmpEvaluateTargetRule
 *     EmpEvaluateUpdateRuleEvalState
 *     EmpParseCallbacks
 *     EmpParseEntryTypes
 *     EmpParseInfDatabase
 *     EmpParseRuleExpression
 *     EmpParseRules
 *     EmpParseRuleTerm
 *     EmpParseStrings
 *     EmpParseTargetRules
 *     EmpParseTargetRuleStringIndexList
 *     EmpProviderDeregisterEntry
 *     EmpProviderRegister
 *     EmProviderDeregister
 *     EmProviderRegisterEntry
 *     EmpRuleParserStackPop
 *     EmpRuleUpdateWorkerThread
 *     EtwDeleteProcessor
 *     EtwExitProcess
 *     EtwInitializeProcessor
 *     EtwpAccessCheckFromState
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddDataSource
 *     EtwpAddMicroarchitecturalPmcToPmcGroup
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpAddRegEntryToGroup
 *     EtwpAdjustLastBranchLookasideBuffers
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpAdjustStackLookasideBuffers
 *     EtwpAllocateEventNameFilter
 *     EtwpAllocateFreeBuffers
 *     EtwpAllocatePartitionMemory
 *     EtwpAllocatePhysicalPages
 *     EtwpAllocatePmcData
 *     EtwpAllocGuidEntry
 *     EtwpApplyEventIdPayloadFilter
 *     EtwpApplyEventNameFilter
 *     EtwpCancelTraceImageUnloadApc
 *     EtwpCapturePreviousRegistryData
 *     EtwpCaptureRegistryData
 *     EtwpCaptureString
 *     EtwpCCSwapDeleteProcessor
 *     EtwpCCSwapStart
 *     EtwpCheckGuidAccess
 *     EtwpCleanupSiloState
 *     EtwpConstructIptData
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageFreeStringBuffers
 *     EtwpCoverageHighIrqlCPWorkItemCallback
 *     EtwpCoverageResetCP
 *     EtwpCoverageSamplerAllocateTable
 *     EtwpCoverageSamplerFreeTable
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampCaptureContextStop
 *     EtwpCovSampCaptureFreeLookasides
 *     EtwpCovSampContextCleanup
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampContextRemoveAndFreeModule
 *     EtwpCovSampEnumerateProcess
 *     EtwpCovSampLookasideGrow
 *     EtwpCovSampModuleCleanup
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessCleanup
 *     EtwpCovSampProcessEnsureContext
 *     EtwpCovSampStackHashTableAlloc
 *     EtwpCreateNtFileName
 *     EtwpCreateUmReplyObject
 *     EtwpDelayCreate
 *     EtwpDeleteRegistrationObject
 *     EtwpDeleteSessionDemuxObject
 *     EtwpDestructIptData
 *     EtwpEnableAutoLoggerProvider
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwpEnableTrace
 *     EtwpEnumerateAddressSpace
 *     EtwpEnumerateAutologgerPath
 *     EtwpEnumerateWorkingSet
 *     EtwpFinalizeHeader
 *     EtwpFreeApcPool
 *     EtwpFreeCompression
 *     EtwpFreeEventNameFilter
 *     EtwpFreeFilterInfo
 *     EtwpFreeGuidEntry
 *     EtwpFreeKeyNameEntry
 *     EtwpFreeLbrData
 *     EtwpFreeLoggerContext
 *     EtwpFreePartitionMemory
 *     EtwpFreePfnArray
 *     EtwpFreePlaceholderList
 *     EtwpFreePmcData
 *     EtwpFreeSecurityDescriptor
 *     EtwpFreeSoftRestartContext
 *     EtwpFreeStackCache
 *     EtwpFreeTraceBuffer
 *     EtwpFreeTraceBufferPool
 *     EtwpGenerateFileName
 *     EtwpGetAutoLoggerEventNameFilter
 *     EtwpGetAutoLoggerLevelKwFilter
 *     EtwpGetAutoLoggerProviderFilter
 *     EtwpGetDriverDataDosPath
 *     EtwpGetGuidSecurityDescriptor
 *     EtwpGetPmcOwnership
 *     EtwpGetTrackingLockSlotForThread
 *     EtwpInitializeAutoLoggers
 *     EtwpInitializeCompression
 *     EtwpInitLoggerContext
 *     EtwpLoadMicroarchitecturalPmcs
 *     EtwpLoadMicroarchitecturalProfileGroup
 *     EtwpLoadMicroarchitecturalProfileSource
 *     EtwpLogMemInfoWs
 *     EtwpLogMemNodeInfo
 *     EtwpLogPmcCounterRundown
 *     EtwpObjectHandleEnumCallback
 *     EtwpObjectTypeRundown
 *     EtwpPerfMemInfoWork
 *     EtwpPoolRunDown
 *     EtwpPreserveLogger
 *     EtwpPreserveMdlList
 *     EtwpProcessorRundown
 *     EtwpProcessThreadImageRundown
 *     EtwpProviderArrivalCallback
 *     EtwpPsProvTraceProcess
 *     EtwpQueryPartitionRegistryInformation
 *     EtwpQueryPersistedMemory
 *     EtwpQueryProcessCommandLine
 *     EtwpRealtimeCreateLogfile
 *     EtwpRealtimeFlushSavedBuffers
 *     EtwpRealtimeNotifyConsumers
 *     EtwpReceiveNotification
 *     EtwpReceiveReplyDataBlock
 *     EtwpReferenceStackLookasideList
 *     EtwpRegisterKMProvider
 *     EtwpRegisterPartitionPages
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpRegTraceCallback
 *     EtwpReleaseProviderTraitsReference
 *     EtwpReleaseQueueEntry
 *     EtwpRemoveMicroarchitecturalPmcFromPmcGroup
 *     EtwpRemoveMicroarchitecturalPmcFromRegistry
 *     EtwpRundownNotifications
 *     EtwpSavePersistedLogger
 *     EtwpSavePersistedLoggersWorker
 *     EtwpSendDbgId
 *     EtwpSetPmcProfileSource
 *     EtwpSetProviderTraitsCommon
 *     EtwpSetProviderTraitsUm
 *     EtwpStackDeleteProcessor
 *     EtwpStackInitializeProcessor
 *     EtwpStartBootLogger
 *     EtwpStartLogger
 *     EtwpTiFreeTokenIdentity
 *     EtwpTiFreeVad
 *     EtwpTimLogMitigationForProcess
 *     EtwpTiQueryTokenIdentity
 *     EtwpTiQueryVad
 *     EtwpTiVadQueryEventWriteCallback
 *     EtwpTraceContextRegisters
 *     EtwpTraceHandle
 *     EtwpTraceImageUnloadApc
 *     EtwpTraceLostEvent
 *     EtwpTraceProcessRundown
 *     EtwpTrackBinaryForSession
 *     EtwpUnreferenceDataBlock
 *     EtwpUnregisterPartitionPages
 *     EtwpUnsubscribeContainerStateWnf
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateEventFilterAndFree
 *     EtwpUpdateFileHeader
 *     EtwpUpdateGuidFilterData
 *     EtwpUpdateKernelGroupsWork
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUserInAdminOrLogUsersGroup
 *     EtwQueryProcessTelemetryInfo
 *     EtwRegisterEventCallback
 *     EtwSetPerformanceTraceInformation
 *     EtwStartAutoLogger
 *     EtwTelemetryCoverageReport
 *     EtwTiLogInsertQueueUserApc
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     EtwTimLogBlockNonCetBinaries
 *     EtwTimLogControlProtectionUserModeReturnMismatch
 *     EtwTimLogProhibitChildProcessCreation
 *     EtwTimLogProhibitLowILImageMap
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     EtwTimLogRedirectionTrustPolicy
 *     EtwTimLogUserCetSetContextIpValidationFailure
 *     EtwTraceAppStateChange
 *     EtwTraceCpuPartitionAffinityViolation
 *     EtwTraceProcess
 *     EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 *     EtwUnregister
 *     ExAcquireResourceSharedLite
 *     ExAllocateCacheAwareRundownProtection
 *     ExCreateDpcEvent
 *     ExDeleteDpcEvent
 *     ExDeleteResourceLite
 *     ExDeleteWakeTimerInfo
 *     ExDereferenceHandleDebugInfo
 *     ExEnterCriticalRegionAndAcquireResourceShared
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     ExEnumerateSystemFirmwareTables
 *     ExFreeCacheAwarePushLock
 *     ExFreeCacheAwareRundownProtection
 *     ExFreePool
 *     ExFreePool2
 *     ExFreeSvmAsid
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     ExGetFirmwareEnvironmentVariable
 *     ExGetNextWakeTime
 *     ExGetPoolTagInfo
 *     ExGetSystemFirmwareTable
 *     ExGetWakeTimerList
 *     ExLockUserBuffer
 *     ExNotifyPlatformBinaryExecuted
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpAddNonMirroredRanges
 *     ExpAddTagForBigPages
 *     ExpAllocateAsid
 *     ExpAllocateHandleTable
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocateTablePagedPoolNoZero
 *     ExpAtsDereferenceDevice
 *     ExpConvertArcName
 *     ExpConvertSignatureName
 *     ExpCreateOutputARC
 *     ExpCreateOutputSIGNATURE
 *     ExpDeleteSiloState
 *     ExpDeleteWorkerFactory
 *     ExpDereferenceHost
 *     ExpDiskEnumCallback
 *     ExpExpandResourceOwnerTable
 *     ExpFastResourceLegacyAcquireSharedStarveExclusive
 *     ExpFastResourceLegacyRelease
 *     ExpFinalizeTimerDeletion
 *     ExpFindArcName
 *     ExpFindDiskSignature
 *     ExpFreeHandleTable
 *     ExpFreeOwnerEntry
 *     ExpFreeTablePagedPool
 *     ExpGenuinePolicyPostProcess
 *     ExpGetDeviceDataInformation
 *     ExpGetDriveGeometry
 *     ExpGetPartitionTableInfo
 *     ExpGetSystemFirmwareTableInformation
 *     ExpGetSystemFlushInformation
 *     ExpGetSystemPlatformBinary
 *     ExpKdPullRemoteFileForUser
 *     ExpKeyedEventInitialization
 *     ExpNlsDeleteSiloState
 *     ExpNodeHotAddProcessor
 *     ExpNodeInitialize
 *     ExpNtDeleteWnfStateData
 *     ExpNtUpdateWnfStateData
 *     ExPoolQueryLimits
 *     ExPoolSetLimit
 *     ExpOsProductCacheProviderHelper
 *     ExpParseAndUpdateLeapSecondData
 *     ExpParseEfiPath
 *     ExpParseSignatureName
 *     ExpPartitionCreatePool
 *     ExpPartitionCreatePoolInternal
 *     ExpPartitionDestroy
 *     ExpPlGrowTableIfNeeded
 *     ExpPrepareNewAtsDevice
 *     ExpPrepareNewSvmDevice
 *     ExpProfileDelete
 *     ExpQueryChannelInformation
 *     ExpQueryElamCertInfo
 *     ExpQueryLegacyDriverInformation
 *     ExpQueryMemoryTopologyInformation
 *     ExpQueryNumaAvailableMemory
 *     ExpQueryPortableWorkspaceEfiLauncherInformation
 *     ExpQuerySystemInformation
 *     ExpQuerySystemMemoryNumaPerformanceInformation
 *     ExpReadLeapSecondData
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExpReleaseResourceForThreadLite
 *     ExpResourceTimeoutCaptureLiveDump
 *     ExProcessCounterSetCallback
 *     ExpSaBinaryArrayRemove
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSaPageGroupDescriptorFree
 *     ExpSetBootEntry
 *     ExpSetBootLoaderMetadata
 *     ExpSetDriverEntry
 *     ExpShareAddressSpaceWithDevice
 *     ExpStringCapture
 *     ExpStringFree
 *     ExpSvmDereferenceDevice
 *     ExpSystemErrorHandler2
 *     ExpTrackTableInsertLimit
 *     ExpTranslateEfiPath
 *     ExpTranslateNtPath
 *     ExpTranslateSymbolicLink
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     ExpWnfCheckCrossScopeAccess
 *     ExpWnfCreateNameInstance
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteStateData
 *     ExpWnfDeleteSubscription
 *     ExpWnfDestroyPermanentDataStore
 *     ExpWnfFreeScopeInstance
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     ExpWnfLookupPermanentName
 *     ExpWnfPopulateStateData
 *     ExpWnfRegisterPermanentName
 *     ExpWnfReleaseCapturedScopeInstanceId
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfSubscribeWnfStateChange
 *     ExpWnfWriteStateData
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     ExpWorkQueueHealthMetricsFree
 *     ExpWorkQueueManagerThread
 *     ExRegisterCallback
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     ExSetFirmwareEnvironmentVariable
 *     ExStartRecordingIRTimerExpiries
 *     ExStartStopWorkQueueProvider
 *     ExStopRecordingIRTimerExpiries
 *     ExSvmUpdateThreadPasidMsrApc
 *     ExUnlockUserBuffer
 *     ExUnregisterCallback
 *     ExWnfHiveUnloaded
 *     FcPalFree
 *     FsFilterCtrlFree
 *     FsFilterInit
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlCancelNotify
 *     FsRtlCheckOplockEx2
 *     FsRtlDedupChangeInit
 *     FsRtlDedupChangeUninit
 *     FsRtlDeleteTunnelCache
 *     FsRtlEmptyFreePoolList
 *     FsRtlFastUnlockSingleShared
 *     FsRtlFreeAePushLock
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlFreeTunnelNode
 *     FsRtlGetCompatibilityModeValue
 *     FsRtlGetTunnelParameterValue
 *     FsRtlHeatInit
 *     FsRtlInitializeOplockPerf
 *     FsRtlInsertPerFileContextWithReserve
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlIsDbcsInExpression
 *     FsRtlNotifyCleanup
 *     FsRtlNotifyCleanupAll
 *     FsRtlNotifyCleanupOneEntry
 *     FsRtlNotifyCompleteIrp
 *     FsRtlNotifyFilterChangeDirectory
 *     FsRtlNotifyFilterChangeDirectoryLite
 *     FsRtlNotifyFilterReportChange
 *     FsRtlNotifyFilterReportChangeLiteEx
 *     FsRtlNotifyUninitializeSync
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpAllocateOplock
 *     FsRtlpCleanupEcps
 *     FsRtlpDedupChangeQueryValueKey
 *     FsRtlpFreeRHOpContext
 *     FsRtlpHeatUnregisterVolume
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpOplockGetAckTimeoutOverride
 *     FsRtlpOplockPerfCleanupData
 *     FsRtlpOplockSendModernAppTermination
 *     FsRtlpQueryValueKey
 *     FsRtlpRegisterProviderWithMUP
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlReleaseEofLock
 *     FsRtlStackOverflowRead
 *     FsRtlTeardownPerFileContexts
 *     FsRtlTruncateBaseMcb
 *     FsRtlUninitializeBaseMcb
 *     FsRtlUninitializeOplock
 *     HalacpiIrqTranslateResourceRequirementsIsa
 *     HalBuildScatterGatherListV2
 *     HalCancelAdapterChannel
 *     HalCancelAdapterChannelDmarThin
 *     HalCancelAdapterChannelDmaThin
 *     HalFreeCommonBufferDmarThin
 *     HalFreeCommonBufferDmaThin
 *     HalFreeCommonBufferV3
 *     HalFreeCommonBufferVector
 *     HalGetScatterGatherListDmarThin
 *     HalGetScatterGatherListDmaThin
 *     HalInitializeBios
 *     HalpAllocateCommonBufferDmarThin
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpAuditAcpiTables
 *     HalpAuditAllocateRsdtArrayTable
 *     HalpAuditEnumerateRsdts
 *     HalpBuildScatterGatherList
 *     HalpBuildScatterGatherListDmarThin
 *     HalpBuildScatterGatherListDmaThin
 *     HalpDeleteSecondaryIcEntry
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateScatterMemory
 *     HalpDmaFinalizeDoubleBufferingDisposition
 *     HalpDmaFindDeviceObjectByToken
 *     HalpDmaFreeChildAdapter
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     HalpDpReplaceBegin
 *     HalpDpReplaceEnd
 *     HalpErrorDeferredHandler
 *     HalpFreeDrsPool
 *     HalpGrowMapBufferWorker
 *     HalpHandlePreviousMcaErrors
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpHvInitMcaPcrContext
 *     HalpInitChipHacks
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     HalpInitializeGenericErrorSource
 *     HalpInitializeInterruptRemappingBspLate
 *     HalpIrtExtendApertureRange
 *     HalpIrtExtendRemappingRange
 *     HalpIumGetNextVariableName
 *     HalpIumGetVariable
 *     HalpIumSetVariable
 *     HalpLoadMicrocode
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcExportAndChargeNeededData
 *     HalpMmAllocCtxBufferCleanup
 *     HalpPciReportMmConfigAddressRange
 *     HalpPmemErrorDeferredHandler
 *     HalpPmemErrorDeferredRecovery
 *     HalpQueryResources
 *     HalpRegisterPmuNotification
 *     HalpReportResourceUsage
 *     HalpUnregisterPmuNotification
 *     HalPutScatterGatherListDmarThin
 *     HalPutScatterGatherListDmaThin
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 *     HashpHashMemory
 *     HashpVerifyPkcs1Signature
 *     HdlspAddLogEntry
 *     HdlspSetBlueScreenInformation
 *     HeadlessInit
 *     HvAllocateOffsetArraysForHiveSnapshot
 *     HvFreeDirtyData
 *     HvFreeUnreconciledData
 *     HvlpDepositPages
 *     HvlQuerySetBootPagesInfo
 *     HvpAllocateLogBuffers
 *     HvpGenerateLogEntry
 *     HvpMapHiveImageFromFile
 *     HvStoreModifiedData
 *     HvValidateOrInvalidatePrimaryFileHeader
 *     HvWriteExternal
 *     HvWriteHivePrimaryFile
 *     I_MincryptFreeChainInfo
 *     InitBootProcessor
 *     IntPartCreate
 *     IoAllocateDriverObjectExtension
 *     IoBoostThreadIoPriority
 *     IoCaptureLiveDump
 *     IoConnectInterruptEx
 *     IoCreateDevice
 *     IoCreateDeviceSecure
 *     IoCreateSystemThread
 *     IoDeleteDevice
 *     IoDiscardDeferredLiveDumpData
 *     IoDisconnectInterrupt
 *     IoDisconnectInterruptEx
 *     IoDiskIoAttributionDereference
 *     IoFillDumpHeader
 *     IoFreeErrorLogEntry
 *     IoFreeIrp
 *     IoFreeKsrPersistentMemory
 *     IoFreeMdl
 *     IoFreeSfioStreamIdentifier
 *     IoFreeWorkItem
 *     IoGetDeviceDirectory
 *     IoGetDeviceInterfaceAlias
 *     IoGetDeviceProperty
 *     IoGetLegacyVetoList
 *     IoInitializeLiveDump
 *     IoIsValidNameGraftingBuffer
 *     IoMakeAssociatedIrpPriv
 *     IommupHvInitializeLibrary
 *     IoOpenDriverRegistryKey
 *     IopAdjustFileObjectKeepAliveCount
 *     IopAllocateBootResourcesInternal
 *     IopAllocateFileObjectExtension
 *     IopAllocateIrpPrivate
 *     IopAllocateLegacyBootResources
 *     IopAllocatePassiveInterruptBlock
 *     IopAllocRealFileObject
 *     IopAllowRemoteDASD
 *     IopApcHardError
 *     IopAppendLegacyVeto
 *     IopApplySystemPartitionProt
 *     IopAttachDeviceToDeviceStackSafe
 *     IopBuildDeviceIoControlRequest
 *     IopBuildFullDriverPath
 *     IopBuildGlobalSymbolicLinkString
 *     IopCallBootDriverReinitializationRoutines
 *     IopCallDriverReinitializationRoutines
 *     IopCheckBackupRestorePrivilege
 *     IopChildToRootTranslation
 *     IopCleanupFileObjectIosbRange
 *     IopCleanupNotifications
 *     IopCompleteIrpInFileObjectList
 *     IopConnectInterrupt
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 *     IopCopyBootLogRegistryToFile
 *     IopCopyOverNewPathSecure
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopCreateArcNamesDisk
 *     IopCreateCmResourceList
 *     IopCreateFile
 *     IopCreateLegacyDeviceIds
 *     IopCreateSecureDeviceClassSettings
 *     IopCreateSecurityCheck
 *     IopCreateUmdfDirectory
 *     IopDeleteDevice
 *     IopDeleteDriver
 *     IopDeleteFile
 *     IopDeleteFileObjectExtension
 *     IopDeleteIoRing
 *     IopDereferencePassiveInterruptBlock
 *     IopDereferenceVpbAndFree
 *     IopDestroyDeviceNode
 *     IopDeviceObjectFromSymbolicName
 *     IopDoDeferredSetInterfaceState
 *     IopDropIrp
 *     IopDuplicateDetection
 *     IopEnumerateEnvironmentVariablesTrEE
 *     IopErrorLogDpc
 *     IopErrorLogThread
 *     IopExceptionCleanupEx
 *     IopExecuteHardwareProfileChange
 *     IopfCompleteRequest
 *     IopFileUtilRename
 *     IopFileUtilWalkDirectoryTreeBottomUp
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopFileUtilWalkDirectoryTreeTopDown
 *     IopFindSystemDevice
 *     IopFlushBuffersFile
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopFreeGenericTableEntry
 *     IopFreeIrp
 *     IopFreeIrpExtension
 *     IopFreeMiniCompletionPacket
 *     IopFreePoDeviceNotifyListHead
 *     IopFreeRelationList
 *     IopFreeReqAlternative
 *     IopFreeReqList
 *     IopGetBootDiskInformation
 *     IopGetDeviceInterfaces
 *     IopGetDriverNameFromKeyNode
 *     IopGetEnvironmentVariableSysEnv
 *     IopGetEnvironmentVariableTrEE
 *     IopGetInterruptConnectionData
 *     IopGetLegacyVetoListDrivers
 *     IopGetPersistedStateLocation
 *     IopGetPhysicalMemoryBlock
 *     IopGetRegistryKeyInformation
 *     IopGetRegistryULongValue
 *     IopGetRegistryValue
 *     IopGetRelatedFileName
 *     IopGetRootDevices
 *     IopGetSetSecurityObject
 *     IopGetSetSpecificExtension
 *     IopGraftName
 *     IopHardErrorThread
 *     IopInitializeBootDrivers
 *     IopInitializeDeviceInstanceKey
 *     IopInitializeDumpPolicySettings
 *     IopInitializeOfflineCrashDump
 *     IopInitializePlugPlayServices
 *     IopInitializeResourceMap
 *     IopInitializeSystemDrivers
 *     IopInitializeTriageDumpData
 *     IopInvalidateBusRelationsWorker
 *     IopIoRingCleanupRegBufferArray
 *     IopIoRingDispatchRegisterFiles
 *     IopIsBitlockerOn
 *     IopIsPciRootBus
 *     IopIsReportedAlready
 *     IopKeepAliveWorker
 *     IopLegacyResourceAllocation
 *     IopLiveDumpAllocAndInitResources
 *     IopLiveDumpAllocateFromIOSpace
 *     IopLiveDumpAllocateFromVMMemoryPartition
 *     IopLiveDumpAllocateIoSpaceRanges
 *     IopLiveDumpFreeDumpBuffers
 *     IopLiveDumpFreeIoSpaceRanges
 *     IopLiveDumpFreeMappingResources
 *     IopLiveDumpQueryIOSpaceRanges
 *     IopLiveDumpReleaseResources
 *     IopLiveDumpWriteDumpFile
 *     IopLiveDumpWriteDumpFileWithExtraPages
 *     IopLoadDriver
 *     IopLoadDriverImage
 *     IopLoadUnloadDriver
 *     IopMcDereferenceBufferEntry
 *     IopMountVolume
 *     IopOpenSystemVariableDevice
 *     IopParseDevice
 *     IopPnPDispatch
 *     IopProcessBufferedIoCompletion
 *     IopProcessInvalidateBusRelationsRequest
 *     IopProcessSetInterfaceState
 *     IopProcessWorkItem
 *     IopQueryBusResourceUpdateInterface
 *     IopQueryDeviceHardwareIdForPdcTask
 *     IopQueryDeviceResources
 *     IopQueryDockRemovalInterface
 *     IopQueryLegacyBusInformation
 *     IopQueryNameInternal
 *     IopQueryRegistryKeySystemPath
 *     IopQueryResourceHandlerInterface
 *     IopQuerySecureDeviceClassState
 *     IopRaiseHardError
 *     IopRaiseInformationalHardError
 *     IopReadDumpRegistry
 *     IopReadFileScatter
 *     IopRegisterDeviceInterface
 *     IopReleaseFilteredBootResources
 *     IopReleaseResources
 *     IopRemoveDumpCapsuleSupport
 *     IopReplaceCompletionPort
 *     IopReplaceSymlinkPath
 *     IopReportBootResources
 *     IopSafebootDriverLoad
 *     IopSendMessageToTrackService
 *     IopSessionChangeWorker
 *     IopSetDeviceSecurityDescriptor
 *     IopSetEaOrQuotaInformationFile
 *     IopSetEnvironmentVariableSysEnv
 *     IopSetEnvironmentVariableTrEE
 *     IopSetFileMemoryPartitionInformation
 *     IopSetFileObjectExtensionFlag
 *     IopSetFileObjectIosbRange
 *     IopSetLockOperationProcess
 *     IopStartApcHardError
 *     IopStoreArcInformation
 *     IopSymlinkApplyToOpenedName
 *     IopSymlinkFreeRelatedMountPointChain
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IopSymlinkRememberJunction
 *     IopSymlinkUpdateECP
 *     IopSynchronousApiServiceTail
 *     IopThreadStart
 *     IopTrackLink
 *     IopTranslateAndAdjustReqDesc
 *     IopUncacheInterfaceInformation
 *     IopUnloadDriver
 *     IopUnloadSafeCompletion
 *     IopUpdateSecureDeviceClassState
 *     IopValidateJunctionTarget
 *     IopWriteFileGather
 *     IopXxxControlFile
 *     IoQueryDeviceDescription
 *     IoQueryFileDosDeviceName
 *     IoQueryInformationByName
 *     IoQuerySystemDeviceName
 *     IoRaiseInformationalHardError
 *     IoReadDiskSignature
 *     IoReadPartitionTable
 *     IoRegisterContainerNotification
 *     IoRegisterDeviceInterface
 *     IoRegisterPlugPlayNotification
 *     IoReleaseRemoveLockAndWaitEx
 *     IoReleaseRemoveLockEx
 *     IoReplaceFileObjectName
 *     IoReportDetectedDevice
 *     IoReportHalResourceUsage
 *     IoReportResourceUsageInternal
 *     IoReserveKsrPersistentMemoryEx
 *     IoSetOplockKeyContext
 *     IoSetOplockPrivateFoExt
 *     IoSetShadowFileInformation
 *     IoShutdownSystem
 *     IoTranslateBusAddress
 *     IoUnregisterContainerNotification
 *     IoUnregisterFsRegistrationChange
 *     IoUnregisterIoTracking
 *     IoUnregisterShutdownNotification
 *     IovFreeIrpPrivate
 *     IoVolumeDeviceNameToGuid
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuid
 *     IovpBuildDriverObjectList
 *     IovUnloadDrivers
 *     IoWMIExecuteMethod
 *     IoWMIQuerySingleInstance
 *     IoWMISetSingleInstance
 *     IoWMISetSingleItem
 *     IoWMISuggestInstanceName
 *     IoWMISystemControl
 *     IoWriteDeferredLiveDumpData
 *     IoWriteErrorLogEntry
 *     IoWritePartitionTable
 *     IpmiHwpReadSpmiConfiguration
 *     IpmiLibReadSmbiosRecord38
 *     KasanDriverLoadImageInternal
 *     KasanDriverUnloadImage
 *     KdDeregisterPowerHandler
 *     KdpPullRemoteFile
 *     KdSetDbgPrintBufferSize
 *     KeAllocateCalloutStackEx
 *     KeAssignCpuPartitionsToProcess
 *     KeCleanupImageTracepoints
 *     KeCpuPartitionMoveCpus
 *     KeDeleteCpuPartition
 *     KeDisableProfiling
 *     KeDisconnectInterrupt
 *     KeEnableOptionalXStateFeaturesApc
 *     KeEtwInitializeCpuStarvationProvider
 *     KeFreeCalloutStack
 *     KeFreeXStateContext
 *     KeProcessorProfileControlArea
 *     KeQueryLogicalProcessorRelationship
 *     KeRundownApcQueues
 *     KeSetTracepoint
 *     KeSrcuFree
 *     KeStartProfile
 *     KeStopProfile
 *     KeUnregisterAvailableCpusChangeNotification
 *     KGetAppModelStateSeparatedRegKeyPath
 *     KiAdjustGroupConfiguration
 *     KiAltContextProcessMcheckAltReturn
 *     KiApplyProcessorDpcLimits
 *     KiAssignCooperativeIdleSearchContexts
 *     KiComputeDispatchInterruptCost
 *     KiComputeNumaCosts
 *     KiCpuPartitionCheckAffinitization
 *     KiDeregisterNmiSxCallback
 *     KiDpcRuntimeHistoryHashTableCleanupDpcRoutine
 *     KiFreeForceParkingData
 *     KiFreeIdleSearchStructures
 *     KiFreeLocalSharedReadyQueue
 *     KiFreeProcessorNumber
 *     KiFreeStaticRescheduleContext
 *     KiFreeThreadCycleTable
 *     KiGetSystemServiceTraceTable
 *     KiInitializeMTRR
 *     KiInsertNewDpcRuntime
 *     KiIntSteerConnect
 *     KiIntSteerDisable
 *     KiLogUserCetSetContextIpValidationFailure
 *     KiLogUserCetSetContextIpValidationFailureWorker
 *     KiMcheckAlternateReturn
 *     KiPerformAutomaticGroupConfiguration
 *     KiPopulateNodeInformation
 *     KiPristineTriageDumpAllocationWorker
 *     KiRcuFlushCompleted
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 *     KiSrcuInitializeTopology
 *     KiStartDynamicProcessor
 *     KIsUnlockSettingEnabled
 *     KiUpdateSavedSupervisorState
 *     KsepPoolFreeNonPaged
 *     KsepPoolFreePaged
 *     LdrpQueryValueKey
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     LkmdTelpFreeMem
 *     LocalGetAclForString
 *     LZ4HC_compress_optimal
 *     MiAbsorbPossibleEngineChanges
 *     MiAcceptNewAccelerators
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiAddRangeToPartitionTree
 *     MiAddRun
 *     MiAllocateAcceleratorDescriptor
 *     MiAllocateChildVads
 *     MiAllocateCombineBlock
 *     MiAllocateContiguousMemory
 *     MiAllocateEnclaveVad
 *     MiAllocateEntireImageFileExtents
 *     MiAllocateFileExtents
 *     MiAllocateLargeZeroPages
 *     MiAllocateModWriterEntry
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocatePartitionPhysicalPages
 *     MiAllocatePerSessionProtos
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiAllocateSkipPagesForMdl
 *     MiAllocateUserPhysicalPages
 *     MiAllocateUserPhysicalRanges
 *     MiAllocateVad
 *     MiApplyDriverHotPatch
 *     MiApplyImageHotPatchRequest
 *     MiBuildImageControlArea
 *     MiBuildImportsForBootDrivers
 *     MiBuildNewCloneDescriptor
 *     MiBuildReservationCluster
 *     MiCacheImageSymbols
 *     MiCaptureHotPatchInfo
 *     MiChangePagingFileMaximum
 *     MiCheckLostBadPageNode
 *     MiCleanupBestCandidatesContext
 *     MiCloneDiscardVadCommit
 *     MiCloneProcessAddressSpace
 *     MiCloneVads
 *     MiCombineAllPhysicalMemory
 *     MiCombineWorkingSet
 *     MiCommitPageTableRangesForVad
 *     MiCompressImportList
 *     MiCompressRelocations
 *     MiComputeIdealFirstSubsection
 *     MiComputeNumaCosts
 *     MiConstructLoaderEntry
 *     MiCopyPagesIntoEnclave
 *     MiCopyToCfgBitMap
 *     MiCopyVirtualMemory
 *     MiCreateAweInfoBitMap
 *     MiCreateCloneChain
 *     MiCreateDataFileMap
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateImageFileMap
 *     MiCreateLargePageVad
 *     MiCreateMdl
 *     MiCreateMemoryEventSD
 *     MiCreateNewSection
 *     MiCreateNodeLists
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiCreatePerNodeZeroingConductor
 *     MiCreatePlaceholderStorage
 *     MiCreateProcessLargePageCacheAnchor
 *     MiCreatePrototypePtes
 *     MiCreateRotateView
 *     MiCreateSectionForDriver
 *     MiCreateSpecialPurposeMemoryPageFile
 *     MiCreateVadEventBitmap
 *     MiCreateZeroThreadContext
 *     MiDeleteAweBitMap
 *     MiDeleteAweInfo
 *     MiDeleteCachedSubsection
 *     MiDeleteCloneDescriptor
 *     MiDeleteCloneZombies
 *     MiDeleteControlArea
 *     MiDeleteEmptySubsectionProtoPool
 *     MiDeleteEnclavePages
 *     MiDeleteFileExtentList
 *     MiDeleteHardwareAccelerators
 *     MiDeleteHotPatchEntry
 *     MiDeleteImageCreationMdls
 *     MiDeleteKernelStackNode
 *     MiDeleteNewlyCreatedPartialVads
 *     MiDeletePagefile
 *     MiDeletePageFileMemoryExtents
 *     MiDeletePartialCloneVads
 *     MiDeletePartition
 *     MiDeletePartitionPageNode
 *     MiDeletePartitionResources
 *     MiDeletePartitionSlabState
 *     MiDeletePendingBadPageNodesAwaitingDeleteList
 *     MiDeletePerSessionProtos
 *     MiDeletePxeSharedLocks
 *     MiDeleteSpecialPurposeMemory
 *     MiDeleteStaleCacheMaps
 *     MiDeleteSubsection
 *     MiDeleteSubsectionPages
 *     MiDeleteThreadContext
 *     MiDeleteTrimViewInfoList
 *     MiDeleteVadHotPatchState
 *     MiDeleteWorkingSetList
 *     MiDeleteZeroThreadContext
 *     MiDemoteSlabEntry
 *     MiDeprioritizeVad
 *     MiDereferenceEnclaveModule
 *     MiDereferenceExtendInfo
 *     MiDereferenceHugeContext
 *     MiDereferenceInPageAutoBoostLock
 *     MiDereferencePageChains
 *     MiDereferencePageRuns
 *     MIDL_user_free
 *     MiEmptyAccessLogs
 *     MiEmptyPageAccessLog
 *     MiEntireSubsectionIsPurged
 *     MiEnumeratePartitionBadPages
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiExpandPartitionIds
 *     MiExpandSystemCache
 *     MiExtendMemoryBlocks
 *     MiExtendSection
 *     MiFindLargePageMemory
 *     MiFindPageFileWriteCluster
 *     MiFlushComplete
 *     MiFlushDeferredRetpolineImageLoadEvents
 *     MiFlushSection
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiFormDllRegistryPath
 *     MiFormFullImageName
 *     MiFreeCloneDescriptor
 *     MiFreeClonePool
 *     MiFreeCombinePool
 *     MiFreeDeferredAcceleratorPool
 *     MiFreeImageCfgContext
 *     MiFreeImageLoadConfig
 *     MiFreeImageRetpolineContext
 *     MiFreeInPageSupportBlock
 *     MiFreeLoadedImportList
 *     MiFreeModWriterEntry
 *     MiFreeOverlappedFlushEntry
 *     MiFreePlaceholderStorage
 *     MiFreePlaceholderVadEvent
 *     MiFreePrivateFixupEntryForSystemImage
 *     MiFreeRelocations
 *     MiFreeRetpolineImportInfo
 *     MiFreeRetpolineRelocationInformation
 *     MiFreeRotateView
 *     MiFreeSlabEntry
 *     MiFreeTransitionPageHeatList
 *     MiFreeVadEventBitmap
 *     MiFreeVadEvents
 *     MiFreeVadRange
 *     MiFreeWorkingSetSwapContext
 *     MiFreeZeroCalibrationBuffer
 *     MiGetAllRegisteredPatches
 *     MiGetBackgroundHugePageToZero
 *     MiGetFileOnlyRanges
 *     MiGetListOfPendingBadPages
 *     MiGetPhysicalMemoryRanges
 *     MiGetProcessHotPatchContext
 *     MiGetUltraMdlContext
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiHotRemoveHugeRange
 *     MiInitializeCacheFlushing
 *     MiInitializeDriverPtes
 *     MiInitializeHugePfnDatabase
 *     MiInitializeMemoryEvents
 *     MiInitializePartialVad
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiInitializePhysicalMemoryBlocks
 *     MiInitializeSlabIdentities
 *     MiInitializeSystemSpaceMap
 *     MiInsertCopyExtents
 *     MiInsertHotPatchRecord
 *     MiInsertInSystemSpace
 *     MiInsertPteTracker
 *     MiInsertSecureImageActivePatch
 *     MiInSwapStoreContextDereference
 *     MiIssueDllInitializeCall
 *     MiIssueSegmentDereferenceWork
 *     MiLdwPopupWorker
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MiLoadSectionIntoVsmEnclave
 *     MiLocateSharedPageViews
 *     MiLockKernelScpSection
 *     MiLockWorkingSetForLargeMapping
 *     MiLogHotPatchRundown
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
 *     MiMarkHugePfnGood
 *     MiMeasureDemandCoalesceTimeBounds
 *     MiMergeCalibrationResults
 *     MiMergeCopyExtents
 *     MincrypK_ParseCertificateChainWithPolicy2
 *     MinCrypK_VerifySignedDataKModeEx
 *     MincryptFree
 *     MinCryptParseRevocationList
 *     MinCryptVerifyCertificateWithPolicy2
 *     MiObtainRotateProtectionRanges
 *     MiObtainSectionForDriver
 *     MiObtainSystemCacheView
 *     MiPerformMemoryChange
 *     MiPfCompleteCoalescedIo
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPfPutPagesInTransition
 *     MiPrefetchControlArea
 *     MiPrepareToHotPatchImage
 *     MiPreserveBootDecisions
 *     MiProcessCrcList
 *     MiProcessPatchImageCfg
 *     MiProcessWsInSwapSupportParallel
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiQueuePageAccessLog
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReclaimUnusedUltraMdlMaps
 *     MiReferenceIoPages
 *     MiReferenceNonPagedMemoryProcessList
 *     MiReleaseDriverPtes
 *     MiReleaseHotPatchResources
 *     MiReleaseOutSwappedProcessCommit
 *     MiReleaseReadListResources
 *     MiReleaseScrubPacket
 *     MiReleaseVadEventBlocks
 *     MiRelocateImage
 *     MiRemoveBadPages
 *     MiRemoveFromSystemSpace
 *     MiRemoveMdlPages
 *     MiRemoveSecureEntry
 *     MiRemoveSharedCommitNode
 *     MiReplaceRotateWithDemandZero
 *     MiReserveBootDriverPtes
 *     MiReserveDriverPtes
 *     MiReserveUserMemory
 *     MiResolveImageReferences
 *     MiReturnAddMemoryResources
 *     MiReturnCcAccessLog
 *     MiReturnMdlExcess
 *     MiReturnProcessVads
 *     MiReturnSystemCacheRegionsToKva
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MiSectionInitialization
 *     MiShowBadMapper
 *     MiShutdownSystem
 *     MiSignalNewAcceleratorsAvailable
 *     MiSnapThunk
 *     MiSpecialPurposeMemoryRemoved
 *     MiStartDpcGang
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreContractVirtualPagefileApc
 *     MiStoreDeletePartition
 *     MiStoreDrainWriteSupports
 *     MiStoreEvictPageFile
 *     MiStoreEvictThread
 *     MiStoreWriteModifiedPages
 *     MiSwapStackPage
 *     MiTrimSharedPageFromViews
 *     MiUnloadSystemImage
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockDriverPages
 *     MiUnlockWorkingSetExclusive
 *     MiValidateImagePfn
 *     MiValidateSectionCreate
 *     MiViewMayContainPage
 *     MiWalkEntireImage
 *     MiWriteComplete
 *     MiZeroNodeExiting
 *     MiZeroPageCalibrate
 *     MiZeroPageFile
 *     MmAllocateMappingAddressEx
 *     MmAllocateMemoryRanges
 *     MmAllocateNonCachedMemory
 *     MmAllocateSecureKernelPages
 *     MmCreatePartition
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmDeleteProcessor
 *     MmEnumerateBadPages
 *     MmFlushSection
 *     MmFreeAccessPfnBuffer
 *     MmFreeBootRegistry
 *     MmFreeContiguousMemory
 *     MmFreeLoaderBlock
 *     MmFreeMappingAddress
 *     MmFreeNonCachedMemory
 *     MmGetFileNameForAddress
 *     MmGetFileNameForSection
 *     MmInitializeMemoryLimits
 *     MmInitializeProcessor
 *     MmInSwapVirtualAddresses
 *     MmInSwapWorkingSet
 *     MmLinkJobProcess
 *     MmLoadSystemImageEx
 *     MmLogSystemShareablePfnInfo
 *     MmManageFaultRange
 *     MmManagePartitionCharges
 *     MmManagePartitionNodeInformation
 *     MmMarkPhysicalMemoryAsBad
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 *     MmPrefetchForCacheManager
 *     MmPrefetchPagesEx
 *     MmProbeAndLockSelectedPages
 *     MmQueryBadAddresses
 *     MmQueryMemoryRanges
 *     MmRegisterHotPatches
 *     MmRemoveSecureImageActivePatch
 *     MmScrubMemory
 *     MmSetPermanentCacheAttribute
 *     MmStoreRegister
 *     MmWaitForCacheManagerPrefetch
 *     MmWaitMultipleForCacheManagerPrefetch
 *     MUIInitializeResourceLock
 *     NtAdjustPrivilegesToken
 *     NtAlertMultipleThreadByThreadId
 *     NtCloseObjectAuditAlarm
 *     NtCreateEnclave
 *     NtCreateEvent
 *     NtCreateLowBoxToken
 *     NtCreateMutant
 *     NtCreatePrivateNamespace
 *     NtCreateSemaphore
 *     NtCreateTokenEx
 *     NtCreateWaitCompletionPacket
 *     NtCreateWnfStateName
 *     NtCreateWorkerFactory
 *     NtDeleteObjectAuditAlarm
 *     NtDeleteWnfStateName
 *     NtDisplayString
 *     NtDrawText
 *     NtEnableLastKnownGood
 *     NtEnumerateBootEntries
 *     NtEnumerateDriverEntries
 *     NtFilterBootOption
 *     NtGetMUIRegistryInfo
 *     NtGetWriteWatch
 *     NtInitializeEnclave
 *     NtInitiatePowerAction
 *     NtLoadEnclaveData
 *     NtLockVirtualMemory
 *     NtManageHotPatch
 *     NtMapCMFModule
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 *     NtNotifyChangeSession
 *     NtOpenObjectAuditAlarm
 *     NtOpenPrivateNamespace
 *     NtOpenThreadTokenEx
 *     ntoskrnl_20
 *     NtPlugPlayControl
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
 *     NtQueryLicenseValue
 *     NtQueryQuotaInformationFile
 *     NtQuerySecurityAttributesToken
 *     NtQuerySecurityPolicy
 *     NtQuerySystemEnvironmentValue
 *     NtQuerySystemEnvironmentValueEx
 *     NtQueryVolumeInformationFile
 *     NtQueryWnfStateData
 *     NtQueryWnfStateNameInformation
 *     NtRemoveIoCompletionEx
 *     NtReplaceKey
 *     NtReplacePartitionUnit
 *     NtSecureConnectPort
 *     NtSetBootEntryOrder
 *     NtSetCachedSigningLevel2
 *     NtSetDriverEntryOrder
 *     NtSetEaFile
 *     NtSetInformationCpuPartition
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     NtSetInformationVirtualMemory
 *     NtSetSecurityObject
 *     NtSetSystemEnvironmentValue
 *     NtSetSystemEnvironmentValueEx
 *     NtSetTimerResolution
 *     NtSetUuidSeed
 *     NtSetVolumeInformationFile
 *     NtStartProfile
 *     NtStopProfile
 *     NtSystemDebugControl
 *     NtTraceControl
 *     NtTranslateFilePath
 *     NtUnlockFile
 *     NtWaitForWorkViaWorkerFactory
 *     ObAssignObjectSecurityDescriptor
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObCleanupSecurityDescriptor
 *     ObCloseHandleTableEntry
 *     ObCreateKernelObjectsSD
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObCreateObjectTypeEx
 *     ObDeassignSecurity
 *     ObDereferenceSecurityDescriptor
 *     ObGetObjectInformation
 *     ObGetObjectSecurity
 *     ObInsertObjectEx
 *     ObLogSecurityDescriptor
 *     ObOpenObjectByNameEx
 *     ObpAllocateAndQuerySecurityDescriptorInfo
 *     ObpAssignSecurity
 *     ObpCallPostOperationCallbacks
 *     ObpCaptureBoundaryDescriptor
 *     ObpCaptureObjectCreateInformation
 *     ObpCaptureObjectName
 *     ObpCheckObjectReference
 *     ObpCreateDefaultObjectTypeSD
 *     ObpCreateDosDevicesDirectory
 *     ObpCreateHandle
 *     ObpDecrementHandleCount
 *     ObpDeleteDeviceMap
 *     ObpDeleteDirectoryName
 *     ObpDeleteNameCheck
 *     ObpDeleteSymbolicLink
 *     ObpDeregisterObject
 *     ObpDestroyStackAndObjectTables
 *     ObpDestroyTypeArray
 *     ObpFreeObject
 *     ObpFreeObjectNameBuffer
 *     ObpFreeWorkItemBlock
 *     ObpGetObjectRefInfo
 *     ObpGetObjectSecurity
 *     ObpGetSilosRootDirectory
 *     ObpGrantAccess
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpInitObjectTypeSD
 *     ObpInitStackAndObjectTables
 *     ObpInitStackTrace
 *     ObpInsertHandleCount
 *     ObpInsertOrLocateNamedObject
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     ObpSetDeviceMap
 *     ObpSetObjectAuditInfo
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     ObpVerifyCreatorAccessCheck
 *     ObRegisterCallbacks
 *     ObReleaseHandleRevocationBlock
 *     ObReleaseObjectSecurity
 *     ObReleaseObjectSecurityEx
 *     ObSetSecurityDescriptorInfo
 *     ObShutdownSystem
 *     ObUnRegisterCallbacks
 *     ObWaitForMultipleObjects
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     PdcPortOpenCommon
 *     PdcpPortReleaseResources
 *     PdcTaskClientRegister
 *     Pdcv2ActivationClientActivate
 *     Pdcv2ActivationClientDeactivate
 *     Pdcv2ActivationClientRegister
 *     PerfDiagpProxyWorker
 *     PerfDiagpSaveActiveDCLLogFileName
 *     PerfDiagpStartPerfDiagLogger
 *     PerfLogImageUnload
 *     PfCalculateProcessHash
 *     PfDeletePartition
 *     PfFbBufferListCleanup
 *     PfFbBufferListInsertInFree
 *     PfpCopyUserPfnPrioRequest
 *     PfpCreateEventInternal
 *     PfpFileBuildReadSupport
 *     PfpMemoryRangesQuery
 *     PfpPartitionCreate
 *     PfpPfnPrioRequest
 *     PfpPowerActionDpcRoutine
 *     PfpPrefetchFiles
 *     PfpPrefetchPrivatePages
 *     PfpPrefetchRequest
 *     PfpPrefetchRequestPerform
 *     PfpPrefetchSharedDeref
 *     PfpPrefetchVolumesCleanup
 *     PfpQueryFileExtentsRequest
 *     PfpReadSupportCleanup
 *     PfProcessCreateNotification
 *     PfProcessExitNotification
 *     PfpRpCHashAddEntries
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashEmpty
 *     PfpRpControlRequest
 *     PfpRpControlRequestCopy
 *     PfpRpFileKeyUpdate
 *     PfpRpShutdown
 *     PfpScenCtxScenarioSet
 *     PfpServiceMainThreadUnboost
 *     PfpSourceBuildVaArray
 *     PfpVolumeOpenAndVerify
 *     PfSetSuperfetchInformation
 *     PfSnArrayGrow
 *     PfSnAsyncContextCleanup
 *     PfSnAsyncPrefetchWorker
 *     PfSnBeginAppLaunch
 *     PfSnBeginScenario
 *     PfSnBeginTrace
 *     PfSnBuildDumpFromTrace
 *     PfSnCleanupPrefetchHeader
 *     PfSnCleanupTrace
 *     PfSnEnablePrefetcherTimerRoutine
 *     PfSnEndTrace
 *     PfSnGetCompletedTrace
 *     PfSnGetFileInformation
 *     PfSnGetPrefetchInstructions
 *     PfSnNameRemove
 *     PfSnOpenVolumesForPrefetch
 *     PfSnOperationProcess
 *     PfSnPopulateReadList
 *     PfSnPrefetchScenario
 *     PfSnSectionInfoCleanupWorkItem
 *     PfSnSetAltPrefetchParam
 *     PfSnTraceGetLogEntry
 *     PfSnTracingStateExWorkerRoutine
 *     PfTCleanupBuffers
 *     PfTCreateTraceDump
 *     PfTFreeTraceDump
 *     Phase1InitializationDiscard
 *     PiAuAllocateAndInitializeSid
 *     PiAuCheckClientInteractive
 *     PiAuCheckTokenMembership
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuditDeviceOperation
 *     PiAuFreeUserSids
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiBuildDeviceNodeInstancePath
 *     PiCMCreateDevice
 *     PiCMEnumerateSubKeys
 *     PiCMGenerateDeviceInstance
 *     PiCMGetDeviceIdList
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetDeviceInterfaceList
 *     PiCMGetObjectList
 *     PiCMGetObjectPropertyKeys
 *     PiCMGetRelatedDeviceInstance
 *     PiCMHandleIoctl
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 *     PiCMQueryRemove
 *     PiCMRegisterDeviceInterface
 *     PiCMReleasePropertyInputData
 *     PiCMReleaseRegistryPropertyInputData
 *     PiCMValidateDeviceInstance
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetDeviceStack
 *     PiControlGetPropertyData
 *     PiControlGetRelatedDevice
 *     PiControlGetSetDeviceStatus
 *     PiControlMakeUserModeCallersCopy
 *     PiCreateDriverDataDirectoryRoot
 *     PiCreateDriverRedirectedStateKey
 *     PiCreateDriverSwDeviceCallback
 *     PiCreateServiceKeyUnderPath
 *     PiCreateServiceStateKey
 *     PiDcFreeGenericTableEntry
 *     PiDcInitUpdateProperties
 *     PiDcResetChildDeviceContainerCallback
 *     PiDcResetChildDeviceContainers
 *     PiDeferSetInterfaceState
 *     PiDevCfgBuildIndirectString
 *     PiDevCfgConfigureDevice
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgConfigureSoftwareDevices
 *     PiDevCfgConvertPropertyFromValue
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyDeviceKeys
 *     PiDevCfgCopyObjectProperties
 *     PiDevCfgEnforceDevicePolicy
 *     PiDevCfgFindDeviceDriver
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgFreeDeviceMigrationNode
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgFreeResolveContext
 *     PiDevCfgFreeVariable
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiDevCfgMakeServiceBootStart
 *     PiDevCfgMigrateDevice
 *     PiDevCfgMigrateRootDevice
 *     PiDevCfgPopDriverNodeEntry
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgPushCopyKeyEntry
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverConfigurations
 *     PiDevCfgQueryIncludedDriverNode
 *     PiDevCfgQueryMinWhcpVersion
 *     PiDevCfgQueryObjectProperties
 *     PiDevCfgQueryPolicyEnabled
 *     PiDevCfgQueryPolicyStringList
 *     PiDevCfgQueryResolveValue
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDevCfgResolveVariableConstant
 *     PiDevCfgResolveVariableDeviceProperty
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableKeyCopy
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgResolveVariableKeyValue
 *     PiDevCfgResolveVariableSwitchCase
 *     PiDevCfgVerifyDeviceAllowed
 *     PiDevCfgVerifyService
 *     PiDeviceRegistration
 *     PiDmCacheDataFree
 *     PiDmFreeGenericTableEntry
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmListEnumObjectsWithCallback
 *     PiDmListInit
 *     PiDmListInitEnumCallback
 *     PiDmObjectManagerPopulate
 *     PiDmObjectProcessPropertyChange
 *     PiDmObjectRelease
 *     PiDmObjectUpdateCachedObjectProperty
 *     PiDqActionDataFree
 *     PiDqActionDataGetAllPropertiesInAllLanguages
 *     PiDqActionDataGetAllPropertiesInBestLanguage
 *     PiDqActionDataGetChangedProperties
 *     PiDqDeleteUserObject
 *     PiDqFreeGenericTableEntry
 *     PiDqGetRelativeObjectRegPath
 *     PiDqGrowPropertyArray
 *     PiDqIrpPropertySet
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqOpenUserObjectRegKey
 *     PiDqPnPGetObjectProperty
 *     PiDqPnPGetObjectPropertyInBestLocale
 *     PiDqPnPGetObjectPropertyKeys
 *     PiDqPnPGetObjectPropertyLocales
 *     PiDqQueryActionQueueEntryFree
 *     PiDqQueryEvaluateFilter
 *     PiDqQueryRelease
 *     PiDqQuerySerializeActionQueue
 *     PiDqSerializationAlloc
 *     PiDqTraceQueryCreate
 *     PiDrvDbDestroyNode
 *     PiDrvDbEnumDriverStoreNodes
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbQuerySyncNodesUpdated
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbRegisterNode
 *     PiDrvDbRegisterNodeCallback
 *     PiDrvDbResolveFilePathKeyValues
 *     PiEventAllocateVetoBuffer
 *     PiFindDevInstMatch
 *     PiGetDeviceRegistryProperty
 *     PiGetDeviceRegProperty
 *     PiGetServiceNameInfo
 *     PiGetStateRootPath
 *     PiInitCacheGroupInformation
 *     PiInitializeDevice
 *     PiIommuFreeExtension
 *     PiLastGoodCopyKeyContents
 *     PiLastGoodRevertCopyCallback
 *     PiLastGoodRevertLastKnownDirectory
 *     PiNormalizeDeviceText
 *     PiNotifyCiDriverBlocked
 *     PiOpenDirectoryWithRoot
 *     pIoQueryBusDescription
 *     pIoQueryDeviceDescription
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDevice
 *     PipChangeDeviceObjectFromRegistryProperties
 *     PipCheckDependencies
 *     PipCheckForDenyExecute
 *     PipCheckSystemFirmwareUpdated
 *     PipCreateComputerId
 *     PipCreateNewDependencyEdge
 *     PipDeleteDependencyNode
 *     PipDgqFreeEntry
 *     PipDmgInitReadGroupPolicy
 *     PipEnumerateCompleted
 *     PipEnumeratePersistedMemoryCallback
 *     PipFindDeviceOverrideEntry
 *     PipFreeBindingId
 *     PipFreeBindingRequestEntry
 *     PipFreeDependencyEdge
 *     PipFreeDeviceObjectList
 *     PipFreeGroupTree
 *     PipGetDeviceObjectLocation
 *     PipGetDriverKsrGuidRegistryValue
 *     PipGetDriverTagPriority
 *     PipGetPersistentMemory
 *     PipGetRegistrySecurityWithFallback
 *     PipHardwareConfigInit
 *     PipInitComputerIds
 *     PipInitDeviceOverrideCache
 *     PipInitializeCoreDriversByGroup
 *     PipInitializeEarlyLaunchDrivers
 *     PipIommuRetrieveDeviceId
 *     PipMakeGloballyUniqueId
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 *     PipMigrateCleanService
 *     PiPnpAddDeviceToPdoDeviceListEnumContext
 *     PiPnpFreePdoDeviceList
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlEndOperation
 *     PiPnpRtlFreeDeviceDeleteInfo
 *     PiPnpRtlFreeInstallerClassChangeInfo
 *     PiPnpRtlFreeInterfaceDeleteInfo
 *     PiPnpRtlFreePanelRemoveInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiPnpRtlGetFilteredDeviceList
 *     PiPnpRtlInterfaceFilterCallback
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventRelease
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlOperationFreeGenericTableEntry
 *     PiPnpRtlServiceFilterCallback
 *     PipOobeCompleteAsyncCallback
 *     PipProcessPendingObjects
 *     PipProcessStartPhase3
 *     PipRemoveDevicesInRelationList
 *     PipResetMatchingFilteredDevices
 *     PiProcessDriverInstance
 *     PiProcessNewDeviceNode
 *     PiProcessNewDeviceNodeAsync
 *     PiProcessNewDeviceNodeWorker
 *     PiProcessQueryAndCancelRemoval
 *     PiProcessSetDeviceProblem
 *     PiProfileUpdateDeviceTreeWorker
 *     PipServiceInstanceToDeviceInstance
 *     PipUpdateAsyncOptionsCallback
 *     PipUpdateDeviceProducts
 *     PipUpdateSetupInProgress
 *     PiQueryAndAllocateBootResources
 *     PiQueryDeviceRelations
 *     PiQueryPowerDependencyRelations
 *     PiQueryPowerRelations
 *     PiQueryRemovableDeviceOverride
 *     PiQueryResourceRequirements
 *     PiRearrangeDeviceInstances
 *     PiRegisterKernelSoftRestartNotification
 *     PiRemoveDeferredSetInterfaceState
 *     PiSwBusRelationAdd
 *     PiSwBusRelationRemove
 *     PiSwCompleteCreate
 *     PiSwDeviceDereference
 *     PiSwDeviceFree
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceInterfacesUpdateState
 *     PiSwFreeGenericTableEntry
 *     PiSwGetChildPdo
 *     PiSwInstanceInfoFree
 *     PiSwInterfaceFree
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpInterfaceSetState
 *     PiSwIrpPropertySet
 *     PiSwIrpStartCreate
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoAssociationFree
 *     PiSwPnPInfoFree
 *     PiSwProcessRemove
 *     PiSwQueuedCreateInfoFree
 *     PiSwStopDestroy
 *     PiSwUpdateArrayProperties
 *     PiUEventBroadcastEventWorker
 *     PiUEventCacheObjectProperties
 *     PiUEventDequeuePendingEventWorker
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventFreeEventEntry
 *     PiUEventFreeProcessImagePath
 *     PiUEventGetProcessImagePath
 *     PiUEventHandleGetEvent
 *     PiUEventHandleVetoEvent
 *     PiUEventInitClientRegistrationContext
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventProcessBroadcastNotifications
 *     PiUEventProcessEventWorker
 *     PiUpdateDeviceResourceLists
 *     PiUpdateDriverDBCache
 *     PnpAddVetoInformation
 *     PnpAllocateAndEnableEventWatchdog
 *     PnpAllocatePWSTR
 *     PnpBootDeviceWait
 *     PnpBuildCmResourceList
 *     PnpBuildCmResourceLists
 *     PnpBusTypeGuidGetIndex
 *     PnpCallDriverQueryServiceHelper
 *     PnpCheckDeviceIdsChanged
 *     PnpCheckPossibleBootStartDriver
 *     PnpCompleteDeviceEvent
 *     PnpConcatPWSTR
 *     PnpCopyDevPropertyArray
 *     PnpDelayedRemoveWorker
 *     PnpDeleteDeviceActionRequest
 *     PnpDeleteDeviceInterfaces
 *     PnpDereferenceNotify
 *     PnpDeviceCompletionRequestDestroyWorkItem
 *     PnpDeviceEventWorker
 *     PnpDisableAndFreeEventWatchdog
 *     PnpDisableDeviceInterfaces
 *     PnpDisableWatchdog
 *     PnpDriverLoadingFailed
 *     PnpFilterResourceRequirementsList
 *     PnpFreeDeviceInstancePath
 *     PnpFreeDevProperty
 *     PnpFreeDevPropertyArray
 *     PnpFreeGenericTableEntryNonPaged
 *     PnpFreeInterruptInformation
 *     PnpFreeResourceRequirementsForAssignTable
 *     PnpFreeUnicodeStringList
 *     PnpFreeVetoInformation
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceLocationStrings
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpGetObjectProperty
 *     PnpGetProcessCommandLine
 *     PnpGetRegistryDword
 *     PnpGetRelatedTargetDevice
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpHardwareConfigCreateBootDriverFlags
 *     PnpInitializeInheritedRestrictedSd
 *     PnpLoadBootFilterDriver
 *     PnpLogVetoInformation
 *     PnpPrepareDriverLoading
 *     PnpProcessAssignResources
 *     PnpProcessCompletedEject
 *     PnpProcessDeferredRegistrations
 *     PnpProcessQueryRemoveAndEject
 *     PnpProcessRelation
 *     PnpProfileUpdateHardwareProfile
 *     PnpQueryBusInformation
 *     PnpQueryDeviceID
 *     PnpQueryDeviceText
 *     PnpQueryID
 *     PnpQueuePendingSurpriseRemoval
 *     PnpQueueQueryAndRemoveEvent
 *     PnprAddMemoryResources
 *     PnprAddProcessorResources
 *     PnprAllocateMappingReserves
 *     PnprCollectResources
 *     PnpReadDeviceConfiguration
 *     PnpRebalance
 *     PnpRecordBlackboxDelayedRemoveWorkerInformation
 *     PnpRecordBlackboxDeviceCompletionQueueInformation
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRecordBlackboxPnpEventWorkerInformation
 *     PnpRegCopyKeySecurity
 *     PnpRegCopyKeySecurityTree
 *     PnpReleaseBootResourcesForFilteredRequirements
 *     PnpRemoveEventFromQueue
 *     PnpRemoveLockedDeviceNode
 *     PnpReplacePartitionUnit
 *     PnpReportTargetDeviceChangeAsyncWorker
 *     PnpRequestDeviceEjectExWorker
 *     PnpRestartDeviceNode
 *     PnpRestoreResourcesInternal
 *     PnprGetPluginDriverImagePath
 *     PnprIsMemoryDevice
 *     PnprIsProcessorDevice
 *     PnprLoadPluginDriver
 *     PnprMmFree
 *     PnprQuiesceWorker
 *     PnpSetInterruptInformation
 *     PnpShutdownDevices
 *     PnpUnicodeStringToWstrFree
 *     PnpUnloadAttachedDriver
 *     PnpUnregisterPlugPlayNotification
 *     PoCaptureReasonContext
 *     PoClearBroadcast
 *     PoCreateThermalRequest
 *     PoDeleteThermalRequest
 *     PoDestroyReasonContext
 *     PoDiagCaptureUsermodeStack
 *     PoDiagFreeUsermodeStack
 *     PoFxAbandonDevice
 *     PoFxRegisterCoreDevice
 *     PoFxRegisterDebugger
 *     PoFxRegisterDevice
 *     PoFxRegisterPrimaryDevice
 *     PopAdaptiveGetSystemInitiatedRebootTargetBootEntry
 *     PopAdaptiveStandbyTraceBatteryUpdate
 *     PopAdaptiveStandbyTraceSessionSettings
 *     PopAnsiStringToUnicodeString
 *     PopBcdCopyLoaderObjectSettings
 *     PopBcdGetApplicationPathFromResumeObject
 *     PopBcdReadElement
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetDefaultResumeObjectElements
 *     PopBcdSetupResumeObject
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopCaptureReasonContext
 *     PopCleanCoolingExtension
 *     PopCleanPowerLimitExtension
 *     PopClearTransitionCheckpoints
 *     PopCloneRange
 *     PopCloneUnicodeString
 *     PopConnectToPolicyDevice
 *     PopCreateHiberFile
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateTimebrokerServiceSid
 *     PopDeferDoze
 *     PopDereferenceWakeInfos
 *     PopDetectSimulatedHeteroProcessors
 *     PopDiagQueryDevicePropertyString
 *     PopDiagTraceControlCallback
 *     PopDiagTraceCsExitReason
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTraceFxComponentAccounting
 *     PopDiagTraceFxDeviceAccounting
 *     PopDiagTracePowerLimitExtension
 *     PopDiagTracePowerLimitExtensionValueUpdate
 *     PopDiagTracePowerLimitRequest
 *     PopDiagTracePowerLimitRequestValueUpdate
 *     PopDiagTracePowerRequestCreate
 *     PopDiagTracePowerTransitionEnd
 *     PopDiagTraceSleepStudyStop
 *     PopDiagTraceThermalRequest
 *     PopDiagTraceWin32kCalloutStart
 *     PopDirectedDripsDiagFreeDeviceDiagnostic
 *     PopDirectedDripsDiagRundownBroadcastTrees
 *     PopDirectedDripsUmDirectedFxAddTestDevice
 *     PopDirectedDripsUmTestDeviceFree
 *     PopDispatchPowerSettingCallbacks
 *     PopEnableHiberFile
 *     PopEtAggregateGet
 *     PopEtBucketsFree
 *     PopEtDeferredInitDxgContext
 *     PopEtEnergyTrackerCleanup
 *     PopEtEnergyTrackerCleanupAggregates
 *     PopEtEnergyTrackerFindDxgAdapters
 *     PopEtInternerFree
 *     PopEtProcessSnapshotCreate
 *     PopEtProcessSnapshotUpdate
 *     PopEvaluatePowerLimitChange
 *     PopExecutePowerAction
 *     PopExtendConnectionState
 *     PopFilterCapabilities
 *     PopFreeHiberContext
 *     PopFreePowerLimitRequest
 *     PopFreeRegistration
 *     PopFreeWakeInfo
 *     PopFreeWakeSource
 *     PopFxActivateComponentDependencies
 *     PopFxActivateComponentDependents
 *     PopFxComponentRelationsCleanup
 *     PopFxConvertV1Components
 *     PopFxCreateDeviceCommon
 *     PopFxDeactivateComponentDependencies
 *     PopFxDestroyDeviceCommon
 *     PopFxDestroyDeviceDpm
 *     PopFxDestroyDripsBlockingDeviceList
 *     PopFxDeviceRelationsCleanup
 *     PopFxFindDeviceAndAllocateUniqueId
 *     PopFxInitializeSocSubsystemStaticInfo
 *     PopFxLogSocSubsystemMetadata
 *     PopFxNextComponentChildRelationSafe
 *     PopFxNextParentRelationSafe
 *     PopFxPepPerfInfoFree
 *     PopFxRegisterDevice
 *     PopFxRegisterDeviceWorker
 *     PopFxRegisterPluginEx
 *     PopFxTraceDeviceRegistration
 *     PopFxTracePerfRegistration
 *     PopFxUpdateVetoMaskWork
 *     PopFxVerifyDependencies
 *     PopGenerateDeviceFriendlyName
 *     PopGetBitlockerKeyLocation
 *     PopGetDope
 *     PopGetHwConfigurationSignature
 *     PopGetPowerRequestListInfo
 *     PopGracefulShutdown
 *     PopHiberInitializeResources
 *     PopIdlePhaseWatchdogCallback
 *     PopIdleWakeFreeWakeSourceDiagnostic
 *     PopIdleWakeNotifyModernStandbyExitWorker
 *     PopInitHiberPersistedRegValues
 *     PopInitializeHibernateGlobals
 *     PopInitPlatformSettings
 *     PopIsWakeTimerImmanent
 *     PopLoadFileInMemory
 *     PopLoadResumeContext
 *     PopLogDisabledSleepReason
 *     PopNetInitialize
 *     PopPdcCsDeviceNotification
 *     PopPepRegisterDevice
 *     PopPepUnregisterDevice
 *     PopPlInitComponents
 *     PopPlInitDevice
 *     PopPlInitDevices
 *     PopPlInitPowerPlane
 *     PopPlInitWString
 *     PopPluginQuerySocSubsystemMetadata
 *     PopPolicyDeviceTargetChange
 *     PopPowerAdapterSetGridForecast
 *     PopPowerInformationInternal
 *     PopPowerRequestStatsFreeId
 *     PopPowerRequestStatsIdConcat
 *     PopPowerRequestTableFree
 *     PopPreallocateHibernateMemory
 *     PopProcessDeviceWakeSource
 *     PopProcessWakeSourceWork
 *     PopQueryPowerLimitAttributes
 *     PopReadPagesFromHiberFile
 *     PopReadRegKeyValue
 *     PopReadResumeContext
 *     PopReadWheaBootErrorCount
 *     PopRecordPepWorkorderBlackboxInformation
 *     PopRecordPoIrpBlackboxInformation
 *     PopRecordPowerWatchdogBlackboxInformation
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterTargetDeviceProtection
 *     PopRemoveReasonRecordByReasonCode
 *     PopRequestShutdownWait
 *     PopResetActionDefaults
 *     PopResetIdlePhaseWatchdogDiagnosticContext
 *     PopSetHiberFileMcb
 *     PopSetPowerSettingValue
 *     PopSetWatchdog
 *     PopShutdownListenerRemoveCallback
 *     PopThermalHandlePreviousShutdown
 *     PopThermalZoneRemove
 *     PopTracePowerLimitHistogram
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 *     PopUmpoInitializeChannel
 *     PopUmpoProcessMessages
 *     PopUmpoSendPowerMessage
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PopUnicodeStringDeepCopy
 *     PopUnreferencePowerSetting
 *     PopUnregisterPowerSettingCallback
 *     PopUpdateWakeSource
 *     PopValidateWinresume
 *     PopWakeSourceGetDeviceProperty
 *     PoReenableSleepStates
 *     PoRegisterForEffectivePowerModeNotifications
 *     PoRunDownDeviceObject
 *     PoUnregisterCoalescingCallback
 *     PoUnregisterFromEffectivePowerModeNotifications
 *     PoUnregisterSstNotificationHandler
 *     PpBootDDBHelper
 *     PpCheckInDriverDatabase
 *     PpDevCfgProcessDevices
 *     PpDevNodeRemoveFromTree
 *     PpForEachDeviceInstanceDriver
 *     PpInitGetGroupOrderIndex
 *     PpmAllocatePerfCheck
 *     PpmClearSimulatedLoad
 *     PpmEventHgsContainmentGroupInfo
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsHardwareTableResonChanged
 *     PpmEventHgsNormalizedTable
 *     PpmEventInitializeEx
 *     PpmEventTraceCoordinatedIdleStates
 *     PpmEventTracePlatformIdleAccounting
 *     PpmEventTracePreVetoAccounting
 *     PpmEventTraceProcessorIdle
 *     PpmEventTraceProcessorIdleAccounting
 *     PpmEventTraceProcessorPerformanceDomainRundown
 *     PpmFireWmiEvent
 *     PpmHeteroInitializeFeedbackClass
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmIdleAllocateVetoReasons
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleRegisterDefaultStates
 *     PpmInitHeteroEngine
 *     PpmInstallCoordinatedIdleStates
 *     PpmInstallNewIdleStates
 *     PpmInstallPlatformIdleStates
 *     PpmParkFreeParkNodes
 *     PpmParkRegisterParking
 *     PpmParkRegisterParkingEx
 *     PpmPerfResizeHistory
 *     PpmQueryPlatformStateResidency
 *     PpmRegisterPerfStates
 *     PpmRemoveIdleStates
 *     PpmSetSimulatedLoad
 *     PpmUpdateIdleVeto
 *     PpmWmiFireIdleAccountingEvent
 *     PpmWmiIdleAccountingWork
 *     PpProfileCommitTransitioningDock
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpReleaseBootDDB
 *     PsAdjustBasicEnclaveThreadList
 *     PsBoostThreadIo
 *     PsBoostThreadIoEx
 *     PsCallEnclave
 *     PsCreateVsmEnclave
 *     PsDereferenceVsmEnclave
 *     PsDispatchIumService
 *     PsEstablishWin32Callouts
 *     PsFreeAffinityToken
 *     PsFreeEnclaveModuleInfo
 *     PsImpersonateClient
 *     PsInitializeBootCpuPartitions
 *     PsInitializeVsmEnclave
 *     PsLeavePriorityRegion
 *     PsLoadVsmEnclaveData
 *     PspAddSchedulingGroupToJobChain
 *     PspAllocateAndQueryNotificationChannel
 *     PspAllocateProcess
 *     PspAllocateRateControl
 *     PspAllocateThread
 *     PspApplyWorkingSetLimits
 *     PspAssignCpuPartitionsToProcess
 *     PspCaptureUserProcessParameters
 *     PspCreateSecureThread
 *     PspDeleteCreateProcessContext
 *     PspDeleteServerSiloGlobals
 *     PspDereferenceQuotaBlock
 *     PspDestroySyscallProvider
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEstablishJobHierarchy
 *     PspExitLastThread
 *     PspExitThread
 *     PspFreeRateControl
 *     PspFreeStorage
 *     PspGetNewSessionId
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeCpuPartitionsPhase1
 *     PspInitializeFullProcessImageName
 *     PspInitializeSystemPartitionPhase0
 *     PspInsertProperty
 *     PspInsertThread
 *     PspIumAllocatePartitionState
 *     PspIumAllocatePhysicalPages
 *     PspIumAllocateSecurePool
 *     PspIumFreePartitionState
 *     PspIumVerifyParentSd
 *     PspJobClose
 *     PspJobDelete
 *     PspJobIoRateControlDisable
 *     PspLazyInitializeStorageExpansion
 *     PspProcessDelete
 *     PspProcessDynamicEHContinuationTargets
 *     PspQueryAndCheckCpuPartitionName
 *     PspQueryRateControlHistory
 *     PspReadDfssConfigurationValues
 *     PspReaper
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspRecordCrashedProcessIntoBlackbox
 *     PspReleaseReferenceToSession
 *     PspRemoveProperty
 *     PspRundownSingleProcess
 *     PspSessionObjectCreate
 *     PspSetCreateProcessNotifyRoutine
 *     PspSetCreateThreadNotifyRoutine
 *     PspSetJobIoRateControlForVolume
 *     PspSetMinimalProcessName
 *     PspSetProcessObjectTypePolicy
 *     PspSetThreadObjectTypePolicy
 *     PspSiloInitializeSystemRootSymlink
 *     PspThreadDelete
 *     PspThreadIndexCleanup
 *     PspTimerDelayWorkerRoutine
 *     PspUserApcKernelRoutine
 *     PsRegisterSiloMonitor
 *     PsRegisterSyscallProvider
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 *     PsReturnSharedPoolQuota
 *     PsSessionObjectDelete
 *     PsSetCpuQuotaInformation
 *     PsSetLoadImageNotifyRoutineEx
 *     PsUnregisterSiloMonitor
 *     PsUpdateSvmProcessPasidAllThreads
 *     QueryRegistryHideMachine
 *     RawCleanupVcb
 *     RawQueryFileSystemInformation
 *     ResFwFreeContext
 *     ResFwpDestroyBackground
 *     ResFwpPageOutBackground
 *     RtlAcquirePrivilege
 *     RtlAddDynamicEnforcedAddressRange
 *     RtlAddResourceAttributeAce
 *     RtlCheckBootStatusIntegrity
 *     RtlCheckTokenCapability
 *     RtlCompareExchangePointerMapping
 *     RtlCompareExchangePropertyStore
 *     RtlContractHashTable
 *     RtlCreateFunctionOverrideFixupInfo
 *     RtlCreateRvaList
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlDeleteElementGenericTable
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 *     RtlDeleteHashTable
 *     RtlExpandHashTable
 *     RtlGenerateClass5Guid
 *     RtlGetAppContainerParent
 *     RtlGetPersistedStateLocation
 *     RtlIdnToUnicode
 *     RtlInsertDynamicUserFunctionTable
 *     RtlIsUntrustedObject
 *     RtlLockBootStatusData
 *     RtlNormalizeSecurityDescriptor
 *     RtlpAllocateAtom
 *     RtlpAllowsLowBoxAccess
 *     RtlpCombineAcls
 *     RtlpComputeMergedAcl
 *     RtlpCreateServerAcl
 *     RtlpCtContextFree
 *     RtlpCtFreeMemory
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpFcNotifyFeatureUsageTarget
 *     RtlpFlsDataCleanup
 *     RtlpFlsHeapFree
 *     RtlpFreeAtom
 *     RtlpFreeRangeListEntry
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetNormalization
 *     RtlpGetPersistedRegistryLocation
 *     RtlpGetPolicyValueForSystemCapability
 *     RtlpGetTokenNamedObjectPath
 *     RtlpGetWindowsPolicy
 *     RtlpIdnToUnicodeWorker
 *     RtlpIsNameInExpressionPrivate
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegCreateKernelRegistryInfo
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 *     RtlpMuiRegLoadLicInformation
 *     RtlpMuiRegResizeStringPool
 *     RtlpNameprepAsciiWorker
 *     RtlpNewSecurityObject
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryRegistryValues
 *     RtlpSetSecurityObject
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlQueryImageFileKeyOption
 *     RtlQueryModuleInformation
 *     RtlQueryRegistryValueWithFallback
 *     RtlReleasePrivilege
 *     RtlRemoveDynamicEnforcedAddressRange
 *     RtlRemovePointerMapping
 *     RtlTraceDatabaseDestroy
 *     RtlUnlockBootStatusData
 *     RtlUpdateImportRelocationsInImage
 *     SafeFree
 *     SaveNodeDistanceInformation
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SdbpFreeAppAttributes
 *     SddlpFree
 *     SddlpFreeUuidString
 *     SddlpReAlloc
 *     SeAccessCheckByType
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeAppendPrivileges
 *     SeAuditFipsCryptoSelftests
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeAuditSystemTimeChange
 *     SeAuditTransactionStateChange
 *     SeCaptureAcl
 *     SeCaptureHandles
 *     SeCaptureLuidAndAttributesArray
 *     SeCaptureObjectTypeList
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SeCaptureUnicodeStringStructures
 *     SeCodeIntegritySetInformationProcess
 *     SeCopyClientToken
 *     SecureDump_ConvertToRsaBlob
 *     SecureDump_EncryptSymmetricKeyWithPublicKey
 *     SecureDump_Init
 *     SecureDump_LoadCertAndProvisionKey
 *     SecureDump_PrepareForInit
 *     SecureDump_ReadRegistry
 *     SecureDump_ReInitialize
 *     SecureDump_SymmetricEncryptionSetup
 *     SeDeassignSecurity
 *     SeDefaultObjectMethod
 *     SeExamineSacl
 *     SeFreeCapturedObjectTypeList
 *     SeInitializeObjectTypeEnumPolicyEntry
 *     SeInitializeObjectTypePolicyEntry
 *     SeInitializeObjectTypeUserAppInstancePolicyEntry
 *     SeLogAccessFailure
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SendCaptureStateNotificationsWorker
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SeOpenObjectForDeleteAuditAlarmWithTransaction
 *     SeOperationAuditAlarm
 *     SepAccessCheckAndAuditAlarm
 *     SepAcquireOrderedReadLocks
 *     SepAddLuidToIndexEntry
 *     SepAddTokenOriginClaim
 *     SepAdtCloseObjectAuditAlarm
 *     SepAdtDeleteObjectAuditAlarm
 *     SepAdtGenerateDiscardAudit
 *     SepAdtLogAuditRecord
 *     SepAdtObjectReferenceAuditAlarm
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtSecurityDescriptorChangedAuditAlarm
 *     SepAdtStagingEvent
 *     SepAdtTokenRightAdjusted
 *     SepAllocateInstanceSid
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 *     SepAppIdentityFromHash
 *     SepAppIdentityFromImageHash
 *     SepAppIdentityFromPackageInformation
 *     SepAppSuiteFromHash
 *     SepAuditAssignPrimaryToken
 *     SepBuildCapPolicyTable
 *     SepBuildDefaultCap
 *     SepCanTokenMatchAllPackageSid
 *     SepCaptureAuditPolicy
 *     SepCaptureFqbnArray
 *     SepCaptureInt64Array
 *     SepCaptureOctetStringArray
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 *     SepCaptureTokenSecurityAttributesInformation
 *     SepCaptureTokenSecurityOperations
 *     SepCaptureUnicodeStringArray
 *     SepCheckAndCopySelfRelativeSD
 *     SepCheckCapabilities
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepCleanupMarkedForDeletionEntries
 *     SepCommonAccessCheckEx
 *     SepConstructMandatoryAccessControlList
 *     SepCopyAntiTamperDebugPolicy
 *     SepCreateAgentIdDescriptor
 *     SepCreateClaimAttributes
 *     SepCreateClientSecurityEx
 *     SepCreateLogonSessionTrack
 *     SepCreateTokenEx
 *     SepDeleteAccessState
 *     SepDeleteAntiTamperPolicy
 *     SepDeleteClaimAttributes
 *     SepDeleteLogonSessionTrack
 *     SepDeleteSessionAntiTamperEntries
 *     SepDeleteSessionLowboxEntries
 *     SepDeleteTokenUserAndGroups
 *     SepDereferenceAgentIdDescriptor
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceCachedHandlesEntryInternal
 *     SepDeReferenceLogonSession
 *     SepDereferenceLowBoxNumberEntry
 *     SepDeReferenceSharedSidEntries
 *     SepDereferenceSidValuesBlock
 *     SepDuplicateClaimAttributes
 *     SepDuplicateToken
 *     SepExamineSaclEx
 *     SepExpandDynamic
 *     SepExpandSingletonArrays
 *     SepFilterCheck
 *     SepFilterToken
 *     SepFreeCapturedTokenSecurityAttributesInformation
 *     SepFreeObjectTypeMacls
 *     SepFreeResourceInfo
 *     SepFreeTokenCapabilities
 *     SepGetAntiTamperEntry
 *     SepGetCachedHandlesEntry
 *     SepGetImageEa
 *     SepGetLearningModeObjectInformation
 *     SepGetLogonSessionAccountInfo
 *     SepGetLowBoxNumberEntry
 *     SepGetMandatoryAccessControlList
 *     SepImageVerificationCallbackWorker
 *     SepInformLsaOfDeletedLogon
 *     SepInitializationPhase1
 *     SepInitializeSingletonAttributesStructures
 *     SepInitProcessAuditSd
 *     SepInsertOrReferenceSharedSidEntries
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepLengthSidAndAttributesArray
 *     SepLoadNgenLocations
 *     SepLogTokenSidManagement
 *     SepLogUnmatchedSessionFlagImpersonationAttempt
 *     SepMandatoryIntegrityCheck
 *     SepMandatorySubProcessToken
 *     SepNotifyFileSystems
 *     SepProbeAndCaptureString_U
 *     SepQueryNameString
 *     SepQueryTypeString
 *     SepReadAndInsertCaps
 *     SepReadAndPopulateCapes
 *     SepReadSingleCap
 *     SepReleaseAuditPolicy
 *     SepReleaseTokenSecurityAttributesAndOperationsInformation
 *     SepReleaseUnicodeStringArray
 *     SepRemoveTokenLogonSession
 *     SepRmCallLsa
 *     SepRmCapPoolExpand
 *     SepRmDestroyCapTable
 *     SepRmDispatchDataToLsa
 *     SepRmFetchGlobalSacl
 *     SepRmGlobalSaclSetWrkr
 *     SepSecureBootCorrectBcd
 *     SepSecureBootUpdateBcdDataForRule
 *     SepSetImageEa
 *     SepSetProcessTrustLabelAceForToken
 *     SepSetSystemPaths
 *     SepSetTokenCachedHandles
 *     SepSetTokenCapabilities
 *     SepSetTokenPackage
 *     SepSetTokenTrust
 *     SepTokenDeleteMethod
 *     SepUpdateAgentIdDescriptor
 *     SepUpdateLogonSessionTrack
 *     SepValidateAndCopyGlobalEntry
 *     SepValidateReferencedCachedHandles
 *     SepVerifyDesktopAppxImage
 *     SepVerifyDesktopAppxPackageName
 *     SeQueryInformationToken
 *     SeReleaseAcl
 *     SeReleaseImageValidationContext
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSid
 *     SeSecureBootRegisterPolicy
 *     SeSecurityAttributePresent
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeSetLearningModeObjectInformation
 *     SeSetTokenTamperProtection
 *     SeShutdownServerSilo
 *     SeTokenDefaultDaclChangedAuditAlarm
 *     SeTokenIsElevated
 *     SeUnregisterLogonSessionTerminatedRoutine
 *     SeUnregisterLogonSessionTerminatedRoutineEx
 *     SiBootEntryGetNtFilePath
 *     SiDisambiguateSystemDevice
 *     SiFindSystemPartition
 *     SiGetBiosSystemDisk
 *     SiGetBiosSystemPartition
 *     SiGetBootDeviceName
 *     SiGetDriveLayoutInformation
 *     SiGetEfiSystemDevice
 *     SiGetEspFromFirmware
 *     SiGetFirmwareSystemPartition
 *     SiGetRegistryValue
 *     SiGetSystemDeviceName
 *     SiGetSystemDisk
 *     SiIsWinPEBoot
 *     SiIsWinPeHardDiskZeroUfdBoot
 *     SiQueryProperty
 *     SiQuerySystemInformationString
 *     SiTranslateSymbolicLink
 *     SleepstudyHelperSetBlockerFriendlyName
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmArrayGrow
 *     SmFpCleanup
 *     SmFpFree
 *     SmFpPreAllocate
 *     SmHpBufferAlloc
 *     SmHpBufferCleanup
 *     SmHpChunkHeapCleanup
 *     SmHwAcceleratorMgrHotRemoveAccelerator
 *     SmKmFreeMdlForLock
 *     SmKmStoreFileCreateForIoType
 *     SmKmStoreFileGetExtents
 *     SmKmStoreFileMakeSecurityDescriptor
 *     SmKmStoreFileWriteHeader
 *     SmKmStoreTerminateWorker
 *     SmpKeyedStoreCtxCleanup
 *     SmpKeyedStoreEntryGet
 *     SmpLz4DictionaryContextLockDictionary
 *     SmPrepareForFatalHeapCorruption
 *     SmRecordDecompressionFailureDumpPayload
 *     SPCallServerHandleGetAppPolicyValue
 *     SPCallServerHandleQueryPolicy
 *     SPCallServerHandleUpdatePolicies
 *     SpRegOpenRedirectedKey
 *     SshpAlpcInitialize
 *     SshpCopyDataEntry
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     SshpWriteBlocker
 *     StartFirstUserProcess
 *     StEtaCleanup
 *     sub_1404C3774
 *     sub_1404DBCE8
 *     sub_14066092C
 *     sub_140708E40
 *     sub_140709210
 *     sub_14090AA70
 *     sub_14090B720
 *     sub_14097A034
 *     sub_14097B2F0
 *     sub_1409B68AC
 *     sub_140A0BB48
 *     sub_140A0BF74
 *     sub_140A0C62C
 *     sub_140A157D0
 *     sub_140A41C6C
 *     sub_140ADA5C8
 *     sub_140ADBCA0
 *     sub_140ADC2D0
 *     sub_140AE00B0
 *     sub_140AE0694
 *     sub_140AE2314
 *     sub_140AE35B4
 *     SyspartGetPhysicalPartitions
 *     SyspartIsSpace
 *     TtmDispatchApi
 *     TtmInitCurrentSession
 *     TtmiPurgeSessionPowerRequestEntries
 *     TtmiRetrieveEventFromQueue
 *     TtmiSessionDeviceListWorker
 *     TtmiSetDisplayPowerRequest
 *     TtmiWriteEventToAllQueues
 *     TtmNotifyDeviceArrival
 *     TtmNotifySessionPowerRequestDeleted
 *     TtmpCleanupPowerRequestsTrackingFromCurrentSession
 *     TtmpCommitTerminalDisplayStateUpdateWorker
 *     TtmpDeleteQueue
 *     TtmpDereferenceSessionMaybeLast
 *     TtmpInsertPowerRequestToSession
 *     TtmpPowerRequestHashDeallocator
 *     TtmpSetDisplayRequestEnded
 *     UcOnUnexpectedCodePath
 *     UcpApcNormalRoutine
 *     UcpRetrieveCurrentConfigSettings
 *     VerifierExFreePool
 *     VerifierExFreePoolWithTag
 *     VerifierIoConnectInterrupt
 *     VerifierIoConnectInterruptEx
 *     VerifierIoDisconnectInterrupt
 *     VerifierIoDisconnectInterruptEx
 *     VerifierIoWMIWriteEvent
 *     VfAddVerifierEntry
 *     VfAllocateDomainCommonBuffer
 *     VfBranchTracingPluginEntry
 *     VfDeadlockInitialize
 *     VfDifRecoverIoCallbacks
 *     VfDriverEnableVerifierForAll
 *     VfFaultsRemoveAllApps
 *     VfFaultsRemoveAllTags
 *     VfFreeCapturedUnicodeString
 *     VfGetVerifierInformation
 *     VfIoPendingUnload
 *     VfIrpDatabaseUninitialize
 *     VfIrpLogDeleteDeviceLogs
 *     VfIrpLogRetrieveWmiData
 *     VfIrpLogUnlockDatabase
 *     VfKeCheckForChanges
 *     VfPnpTestStartedPdoStack
 *     VfPoolCheckForLeaks
 *     VfPoolDelayFreeIfPossible
 *     VfProbeAndCaptureUnicodeStringBuffer
 *     VfPtGenerateTraceInformation
 *     VfSuspectDifRemoveEntry
 *     VfSuspectDriversAllocateEntryEx
 *     VfSuspectDriversRemove
 *     VfSuspectDriversUnloadCallback
 *     VfTargetDriversRemove
 *     VfTargetEtwRegister
 *     VfTargetEtwUnregister
 *     VfTargetReplaceIoCallbacks
 *     VfThunkApplyDriverAddedThunks
 *     VfThunkCheckDriverUnloading
 *     VfVolatileClearDifRuleClass
 *     VfVolatileSetDifRuleClass
 *     VhdDeferredAutoAttachVirtualDisks
 *     VhdiInitializeBootDisk
 *     VhdiMountVhdFile
 *     VhdiQueryVolumeVhdFilePath
 *     VhdVerifyBootDisk
 *     ViAllocateMapRegisterFile
 *     ViCreateProcessCallbackInternal
 *     ViFaultsAddAppNoDuplicates
 *     ViFaultsAddTagNoDuplicates
 *     ViFreeMapRegisterFile
 *     ViHalFreeDomainCommonBuffer
 *     ViInitializeLocalSystemDescriptor
 *     ViIrpAllocateLockedPacket
 *     ViIrpLogExposeWmiCallback
 *     ViIrqlPluginUnload
 *     ViPacketNotificationCallback
 *     ViPendingCompleteAfterWait
 *     ViPendingDelayCompletion
 *     ViPoolDelayFreeTrimThreadRoutine
 *     ViPtFreePoolInfoEntryCallback
 *     ViPtFreeStackInfoEntryCallback
 *     ViPtPluginUnload
 *     ViReleaseDmaAdapter
 *     ViRlrsUnload
 *     ViSpecialAllocateCommonBuffer
 *     ViSpecialFreeCommonBuffer
 *     ViSpRtlReplaceStringBuffer
 *     ViTargetDriversFreeVerifiedData
 *     ViTargetRemovingCheckEtwWmi
 *     ViThunkFreeSharedThunksArray
 *     ViThunkRemoveImportEntry
 *     ViThunkReplaceAllThunkedImports
 *     VmpFreeMemoryRanges
 *     VmpPinMemoryRange
 *     VmpPrefetchForVirtualFault
 *     VmpPrefetchVirtualAddresses
 *     VmpPrefetchWorker
 *     VmpProcessContextSetup
 *     VmpRemoveMemoryRange
 *     VmpUnpinMemoryRangeHelper
 *     VrpAddNamespaceNodeToList
 *     VrpCleanupNamespace
 *     VrpCreateNamespaceNode
 *     VrpDecommissionKeyContext
 *     VrpDereferenceDiffHiveEntryWithLock
 *     VrpDestroyNamespaceNode
 *     VrpDestroyNamespaceNodeList
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 *     VrpFreeKeyContext
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpOriginalKeyNameParameterCleanup
 *     VrpPostEnumerateKey
 *     VrpPostOpenOrCreate
 *     VrpPostQueryKey
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 *     VrpTranslatePath
 *     VslAllocatePool
 *     VslFreePoolTransferObject
 *     VslGetEtwDebugId
 *     VslObtainHotPatchUndoTable
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 *     VslQueryActiveSecurePatches
 *     VslQueryRuntimeAttestationReport
 *     VslRegisterBootDrivers
 *     VslStartSecureProcessor
 *     VslTransformDumpKey
 *     WdipAccessCheck
 *     WdipSemCleanupGroupPolicy
 *     WdipSemFreePool
 *     WdtpAllocateTimer
 *     WheaAddErrorSource
 *     WheaAddErrorSourceDeviceDriver
 *     WheaPageOfflineAndPersist
 *     WheapCheckForAndReportErrorsFromPreviousSession
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapExecuteRowFailureCheck
 *     WheapFreeDriverPacketBuffer
 *     WheapFreeErrorRecord
 *     WheapInitErrorReportDeviceDriver
 *     WheapInitializeErrorSourceTable
 *     WheapLogInitEvent
 *     WheapPfaMemoryCheck
 *     WheapPfaReset
 *     WheapPfaRetireExpiredMemoryEntries
 *     WheapPredictiveFailureAnalysis
 *     WheapProcessOfflineList
 *     WheapReportDeferredLiveDumps
 *     WheaRemoveErrorSource
 *     WheaRemoveErrorSourceDeviceDriver
 *     WheaUnregisterInUsePageOfflineNotification
 *     WmipAddDataSource
 *     WmipAddProviderIdToPIList
 *     WmipAllocGuidEntry
 *     WmipBuildInstanceSet
 *     WmipCachePtrs
 *     WmipCopyFromEventQueues
 *     WmipCreateGuidObject
 *     WmipDeleteMethod
 *     WmipDereferenceEvent
 *     WmipDSCleanup
 *     WmipEventNotification
 *     WmipFreeTraceDeviceList
 *     WmipGECleanup
 *     WmipGenerateBinaryMofNotification
 *     WmipGenerateMofResourceNotification
 *     WmipGenerateRegistrationNotification
 *     WmipGetFilePDO
 *     WmipGetGuidSecurityDescriptor
 *     WmipGetRegistryHideMachine
 *     WmipGetSysIds
 *     WmipInitializeSecurity
 *     WmipInsertMofResource
 *     WmipISCleanup
 *     WmipLegacyEtwWorker
 *     WmipMRCleanup
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipProcessEvent
 *     WmipProcessSynchronousEtw
 *     WmipQueryAllData
 *     WmipQueryAllDataMultiple
 *     WmipQuerySetExecuteSI
 *     WmipQuerySingleMultiple
 *     WmipQueueNotification
 *     WmipReceiveNotifications
 *     WmipRegisterOrUpdateDS
 *     WmipRegistrationWorker
 *     WmipSaveGuidSecurityDescriptor
 *     WmipSecurityMethod
 *     WmipSendEnableDisableRequest
 *     WmipSendGuidUpdateNotifications
 *     WmipUpdateDataSource
 *     WmipUpdateModifyGuid
 * Callees:
 *     EtwTracePool
 *     ExIsSpecialPoolAddress
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpCheckForLookaside
 *     ExpCheckForResource
 *     ExpCheckForWorker
 *     ExpFreePoolChecks
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerReturnLimit
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpRemovePoolTrackerExpansion
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KeBugCheckEx
 *     KeCheckForTimer
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     MmDeterminePoolType
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PspReturnResourceQuota
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpFreeHeap
 *     RtlpHpLargeFree
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextFree
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     VfPtFreePoolNotification
 *     ViFreeTrackedPool
 */

void __stdcall ExFreePoolWithTag(PVOID P, ULONG Tag)
{
  ULONG_PTR v2; // r13
  unsigned int v3; // r12d
  int v4; // eax
  __int64 v5; // r15
  __int64 v6; // r15
  char v7; // al
  ULONG_PTR v8; // r14
  char v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  ULONG_PTR v18; // rdx
  __int16 v19; // ax
  volatile CCHAR v20; // al
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // r11
  unsigned int v24; // edx
  unsigned int v25; // r10d
  int v26; // eax
  __int64 v27; // r8
  unsigned __int8 v28; // di
  _QWORD *v29; // rdx
  unsigned int k; // edx
  char *v31; // r8
  __int64 *i; // rax
  int v33; // r9d
  volatile signed __int64 *v34; // rdx
  volatile signed __int64 *v35; // rax
  signed __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // r9
  ULONG_PTR v41; // rdx
  char v42; // r10
  ULONG_PTR v43; // r8
  __int64 v44; // r8
  char v45; // r11
  unsigned __int64 v46; // rdi
  __int64 *v47; // rsi
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rbx
  unsigned int v50; // eax
  unsigned int v51; // ecx
  __int64 v52; // r8
  int v53; // r9d
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // r9
  __int64 v57; // rax
  signed __int64 v58; // rax
  __int64 v59; // r8
  unsigned __int64 v60; // rdx
  signed __int64 v61; // rtt
  __int64 *v62; // r9
  signed __int64 v63; // rax
  __int64 v64; // r10
  signed __int64 v65; // rax
  signed __int64 v66; // rtt
  signed __int64 v67; // r8
  unsigned int v68; // r9d
  volatile signed __int64 *v69; // rdx
  volatile signed __int64 *v70; // rax
  __int64 v71; // r10
  signed __int64 v72; // rcx
  __int64 v73; // r11
  signed __int64 v74; // rax
  unsigned __int64 v75; // r9
  signed __int64 v76; // rbx
  signed __int64 v77; // rtt
  __int64 v78; // rsi
  __int16 v79; // di
  int v80; // r8d
  __int64 v81; // r11
  unsigned int v82; // edx
  unsigned int v83; // r10d
  int v84; // eax
  __int64 v85; // r9
  unsigned int v86; // r8d
  ULONG_PTR v87; // rsi
  unsigned __int8 v88; // r14
  int v89; // r10d
  unsigned int v90; // edx
  char *v91; // rcx
  ULONG_PTR v92; // rcx
  __int64 v93; // rcx
  __int16 v94; // si
  ULONG_PTR v95; // rdx
  __int16 v96; // ax
  unsigned int v97; // r14d
  ULONG_PTR v98; // rbx
  ULONG_PTR v99; // rdi
  struct _KPROCESS *v100; // rdi
  __int64 v101; // rsi
  ULONG_PTR v102; // r15
  char v103; // r13
  unsigned __int64 *v104; // r12
  unsigned __int64 v105; // rsi
  unsigned __int64 v106; // rax
  unsigned __int64 *v107; // r8
  unsigned __int64 v108; // rdx
  ULONG_PTR v109; // r8
  unsigned __int64 v110; // r9
  signed __int64 v111; // rdx
  bool v112; // zf
  signed __int64 v113; // rax
  signed __int64 v114; // rsi
  bool v115; // cc
  signed __int64 v116; // rsi
  ULONG_PTR v117; // rdi
  _WORD *v118; // rdx
  __int64 v119; // r8
  __int64 v120; // r9
  signed __int64 v121; // rcx
  signed __int64 v122; // rdx
  signed __int32 v123; // eax
  signed __int32 v124; // ett
  int v125; // eax
  __int64 v126; // rax
  int v128; // eax
  __int64 v129; // rax
  __int64 v130; // rax
  unsigned __int64 v131; // rtt
  __int64 v132; // r8
  __int64 *v133; // r13
  ULONG_PTR v134; // r12
  unsigned __int64 *v135; // r14
  unsigned __int64 v136; // r15
  unsigned __int64 v137; // rax
  __int64 v138; // r8
  unsigned __int64 v139; // rdx
  ULONG_PTR v140; // r8
  unsigned __int64 v141; // r9
  signed __int64 v142; // rdx
  signed __int64 v143; // rax
  signed __int64 v144; // rsi
  signed __int64 BugCheckParameter4; // rsi
  unsigned __int64 v146; // rax
  volatile signed __int64 *v147; // rcx
  unsigned __int64 v148; // rtt
  __int64 v149; // r8
  __int64 v150; // rcx
  int v151; // eax
  volatile CCHAR v152; // al
  volatile CCHAR v153; // al
  volatile CCHAR v154; // al
  __int16 v155; // dx
  char *v156; // r11
  signed __int64 v157; // rax
  unsigned __int64 v158; // r10
  signed __int64 v159; // rbx
  signed __int64 v160; // rtt
  __int16 v161; // dx
  __int64 v162; // rdx
  __int64 v163; // rax
  __int64 v164; // r10
  __int64 v165; // rax
  __int64 v166; // rcx
  __int64 v167; // rdx
  __int64 v168; // rdx
  __int64 v169; // r8
  _BYTE *v170; // r8
  int v171; // ecx
  _BYTE *j; // r8
  __int64 v173; // rdi
  _WORD *v174; // rbx
  ULONG_PTR v175; // rsi
  unsigned __int8 CurrentIrql; // cl
  ULONG_PTR v177; // rdx
  unsigned __int64 v178; // r14
  _BYTE *v179; // rbx
  __int64 v180; // [rsp+38h] [rbp-69h]
  signed __int64 v181; // [rsp+38h] [rbp-69h]
  __int64 *SchedulingGroup; // [rsp+38h] [rbp-69h]
  signed __int64 v183; // [rsp+38h] [rbp-69h]
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-61h]
  int BugCheckParameter3_4; // [rsp+44h] [rbp-5Dh]
  char v186; // [rsp+48h] [rbp-59h]
  char v187[3]; // [rsp+49h] [rbp-58h] BYREF
  int v188; // [rsp+4Ch] [rbp-55h] BYREF
  int v189; // [rsp+50h] [rbp-51h] BYREF
  unsigned int v190[3]; // [rsp+54h] [rbp-4Dh] BYREF
  ULONG_PTR v191; // [rsp+60h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-39h] BYREF
  _DWORD v193[4]; // [rsp+80h] [rbp-21h]
  __int128 v194; // [rsp+90h] [rbp-11h]
  __int128 v195; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v196; // [rsp+B0h] [rbp+Fh]
  __int64 retaddr; // [rsp+100h] [rbp+5Fh]
  PVOID v198; // [rsp+108h] [rbp+67h] BYREF
  __int64 v199; // [rsp+118h] [rbp+77h] BYREF
  char v200; // [rsp+120h] [rbp+7Fh] BYREF

  v198 = P;
  v2 = (ULONG_PTR)P;
  if ( (unsigned __int64)P < 0xFFFF800000000000uLL || ((unsigned __int8)P & 0xF) != 0 )
  {
    KeBugCheckEx(0xC2u, 0x99uLL, (ULONG_PTR)P, 0LL, 0LL);
  }
  v194 = 0LL;
  v3 = 0;
  LOWORD(v194) = 259;
  BYTE2(v194) = 0;
  if ( (_WORD)P )
  {
    v4 = 0;
LABEL_5:
    v193[0] = 0x100000;
    v193[1] = 0x1000000;
    v5 = (unsigned int)v193[v4];
    v6 = (RtlpHpHeapGlobals ^ *(_QWORD *)((v2 & ~(v5 - 1)) + 0x10) ^ v2 & ~(v5 - 1)) - 192LL * v4 - 320;
    goto LABEL_6;
  }
  v130 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * (((unsigned __int64)P - qword_140E68708) >> 20));
  if ( v130 )
  {
    v4 = v130 - 1;
    if ( v4 != 2 )
    {
      goto LABEL_5;
    }
  }
  v195 = 0LL;
  v196 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)dword_140E68758, v2, (__int64)&v195);
  v6 = *(_QWORD *)v196;
LABEL_6:
  v199 = v6;
  if ( !v6 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, v2, 0LL);
  }
  if ( ExpSpecialAllocations )
  {
    for ( i = qword_140EEF040; (__int64)i < (__int64)qword_140EEF060; ++i )
    {
      if ( v6 == *i )
      {
        _InterlockedDecrement(&ExpSpecialAllocations);
        v173 = MmDeterminePoolType(v2);
        v174 = (_WORD *)(v2 & 0xFFFFFFFFFFFFF000uLL);
        if ( byte_140FCFC68 )
        {
          if ( (unsigned __int64)v174 < 0xFFFF800000000000uLL )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v2 & 0xFFFFFFFFFFFFF000uLL, 0LL);
          }
          if ( v174 + 2048 < v174 )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v2 & 0xFFFFFFFFFFFFF000uLL, 0x1000uLL);
          }
          memset_0((void *)(KasaniShadow + ((unsigned __int64)(v174 + 0x400000000000LL) >> 3)), 0, 0x200uLL);
        }
        v175 = 4096 - (unsigned int)(v2 & 0xFFF);
        ExpFreePoolChecks((__int64 *)v2, *(_DWORD *)((v2 & 0xFFFFFFFFFFFFF000uLL) + 4), v175, 128, v2);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql > (unsigned __int8)(((v173 & 0x100) == 0) + 1) )
        {
          KeBugCheckEx(0xC1u, CurrentIrql, 0x100uLL, v2, 0x31uLL);
        }
        v177 = *v174 & 0x1FFF;
        v178 = (v177 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v178 != v175 )
        {
          KeBugCheckEx(0xC1u, v2, *v174 & 0x1FFF, v175, 0x21uLL);
        }
        v170 = v174 + 8;
        v171 = HIWORD(*(_DWORD *)v174);
        if ( (*(_DWORD *)v174 & 0x4000) != 0 )
        {
          v170 = v174 + 12;
        }
        while ( (unsigned __int64)v170 < v2 )
        {
          if ( *v170 != (_BYTE)v171 )
          {
            KeBugCheckEx(0xC1u, v2, (ULONG_PTR)v170, *(unsigned int *)v174, 0x23uLL);
          }
          ++v170;
        }
        for ( j = (_BYTE *)(v177 + v2); (unsigned __int64)j < ((v2 + 4095) & 0xFFFFFFFFFFFFF000uLL); ++j )
        {
          if ( *j != (_BYTE)v171 )
          {
            KeBugCheckEx(0xC1u, v2, (ULONG_PTR)j, *(unsigned int *)v174, 0x24uLL);
          }
        }
        if ( (*(_DWORD *)v174 & 0x4000) != 0 )
        {
          ViFreeTrackedPool(v2, v177, (v173 & 0x100) != 0, 1);
        }
        v78 = *(unsigned int *)((v2 & 0xFFFFFFFFFFFFF000uLL) + 4);
        v188 = 0;
        LOBYTE(v198) = 0;
        v200 = 0;
        if ( (_DWORD)v78 == PoolHitTag )
        {
          __debugbreak();
        }
        if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
          && (int)ExpPoolFlagsToPoolType(v173, v173 & 0x10, &v188, &v198, &v200) >= 0 )
        {
          v161 = v188;
          if ( (_BYTE)v198 )
          {
            v161 = v188 | 8;
            v188 |= 8u;
          }
          EtwTracePool(3618, v161, v78, v2, v178);
        }
        v79 = v173 & 0xFFFB;
        v80 = PoolTrackTableMask;
        v81 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
        v82 = PoolTrackTableMask & ((40543 * v78) ^ ((unsigned __int64)(40543 * v78) >> 32));
        v83 = v82;
        while ( 1 )
        {
          v84 = *(_DWORD *)(v81 + 80LL * v82);
          v85 = v81 + 80LL * v82;
          if ( v84 == (_DWORD)v78 )
          {
            break;
          }
          if ( v84 || (v128 = *(_DWORD *)(PoolTrackTable + 80LL * v82)) == 0 )
          {
            v82 = v80 & (v82 + 1);
            if ( v82 == v83 )
            {
              ExpRemovePoolTrackerExpansion(v78, v178, v79);
              goto LABEL_108;
            }
          }
          else
          {
            *(_DWORD *)v85 = v128;
            v129 = *(_QWORD *)(PoolTrackTable + 80LL * v82 + 72);
            if ( v129 )
            {
              *(_QWORD *)(v85 + 72) = v129;
            }
          }
        }
        ExpPoolTrackerReturnLimit((v79 & 0x100) == 0, v178, v81 + 80LL * v82);
LABEL_108:
        RtlpHpFreeHeap(v6, v2 & 0xFFFFFFFFFFFFF000uLL, v86);
        return;
      }
    }
  }
  if ( (v2 & 0xFFF) != 0 )
  {
    v7 = *(_BYTE *)(v2 - 13);
    v8 = v2 - 16;
    if ( (v7 & 8) != 0 )
    {
      v92 = v2 - 16;
      if ( (v7 & 4) != 0 )
      {
        v92 = v8 - 16LL * (unsigned __int8)*(_WORD *)v8;
      }
      v93 = ExpPoolQuotaCookie ^ *(_QWORD *)(v92 + 8) ^ v92;
      if ( v93 && v93 != -1 && (!ExpSpecialAllocations || !(unsigned int)ExIsSpecialPoolAddress(v2)) )
      {
        if ( byte_140E38B28[((v2 >> 39) & 0x1FF) - 256] == 5 )
        {
          v94 = 256;
        }
        else
        {
          v94 = 64;
        }
        v95 = v2 - 16;
        if ( (*(_BYTE *)(v8 + 3) & 4) != 0 )
        {
          v95 = -16LL * (unsigned __int8)*(_WORD *)v8 + v8;
        }
        v96 = *(_WORD *)(v95 + 2);
        v97 = *(_DWORD *)(v95 + 4);
        v98 = 16LL * (unsigned __int8)v96;
        if ( (v96 & 0x800) != 0 )
        {
          v99 = *(_QWORD *)(v95 + 8) ^ v95;
          *(_QWORD *)(v95 + 8) = ExpPoolQuotaCookie ^ v95;
          v100 = (struct _KPROCESS *)(ExpPoolQuotaCookie ^ v99);
          if ( v100 )
          {
            if ( v100 != (struct _KPROCESS *)-1LL )
            {
              if ( (unsigned __int64)v100 < 0xFFFF800000000000uLL || (v100->Header.Type & 0x7F) != 3 )
              {
                if ( v95 )
                {
                  v3 = v97;
                }
                KeBugCheckEx(0xC2u, 0xDuLL, v2, v3, (ULONG_PTR)v100);
              }
              v101 = v94 & 0x100;
              if ( v100 != PsInitialSystemProcess )
              {
                SchedulingGroup = (__int64 *)v100[1].SchedulingGroup;
                v102 = v101 != 0;
                v191 = v102 << 7;
                v103 = PspResourceFlags[8 * v102];
                v104 = (unsigned __int64 *)&SchedulingGroup[16 * v102];
                _m_prefetchw(v104);
                v105 = *v104;
                v106 = v104[8];
                if ( v104[10] )
                {
                  if ( v106 > v105 )
                  {
                    v107 = (unsigned __int64 *)&qword_140F06808[7 * v102];
                    v108 = *v107;
                    if ( v106 - v105 > *v107 )
                    {
                      if ( v108 > v98 )
                      {
                        v108 = v98;
                      }
                      v131 = v104[8];
                      if ( v131 == _InterlockedCompareExchange64((volatile signed __int64 *)v104 + 8, v106 - v108, v106)
                        && _InterlockedExchangeAdd64((volatile signed __int64 *)v104 + 9, v108) + v108 > *v107 )
                      {
                        v132 = _InterlockedExchange64((volatile __int64 *)v104 + 9, 0LL);
                        if ( v132 )
                        {
                          PspReturnResourceQuota(v102, (__int64)v104, v132, 0);
                        }
                      }
                    }
                  }
                }
                v109 = v98;
                while ( 1 )
                {
                  do
                  {
                    v110 = v105;
                    if ( v98 < v105 )
                    {
                      v110 = v98;
                    }
                    v111 = 0LL;
                    if ( v98 < v105 )
                    {
                      v111 = v105 - v98;
                    }
                    v113 = _InterlockedCompareExchange64((volatile signed __int64 *)v104, v111, v105);
                    v112 = v105 == v113;
                    v105 = v113;
                  }
                  while ( !v112 );
                  v98 -= v110;
                  if ( !v98 )
                  {
                    break;
                  }
                  if ( SchedulingGroup == &PspSystemQuotaBlock )
                  {
                    KeBugCheckEx(0x21u, (ULONG_PTR)v100, v102, v109, v98);
                  }
                  SchedulingGroup = &PspSystemQuotaBlock;
                  v104 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v191);
                  _m_prefetchw((char *)&PspSystemQuotaBlock + v191);
                  v105 = *(__int64 *)((char *)&PspSystemQuotaBlock + v191);
                }
                if ( (v103 & 4) != 0 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)&v100[1].ThreadListHead.Blink + v102, -(__int64)v109);
                }
                v2 = (ULONG_PTR)v198;
                v6 = v199;
              }
              if ( ObpTraceFlags )
              {
                ObpPushStackInfo((LIST_ENTRY *)&v100[-1].ExtendedFeatureDisableMask, 0, 1u, v97);
              }
              v114 = _InterlockedExchangeAdd64(
                       (volatile signed __int64 *)&v100[-1].ExtendedFeatureDisableMask,
                       0xFFFFFFFFFFFFFFFFuLL);
              v115 = v114 <= 1;
              v116 = v114 - 1;
              if ( v115 )
              {
                if ( *(_QWORD *)&v100[-1].PrimaryGroup )
                {
                  KeBugCheckEx(
                    0x18u,
                    ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v100[-1].CpuPartitionList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v100 - 48) >> 8)],
                    (ULONG_PTR)v100,
                    3uLL,
                    *(_QWORD *)&v100[-1].PrimaryGroup);
                }
                if ( v116 < 0 )
                {
                  KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v100, 4uLL, v116);
                }
                ObpDeferObjectDeletion((LIST_ENTRY *)&v100[-1].ExtendedFeatureDisableMask);
              }
            }
          }
        }
        v8 = v2 - 16;
      }
    }
    if ( (*(_BYTE *)(v8 + 3) & 4) != 0 )
    {
      v8 += -16LL * (unsigned __int8)*(_WORD *)v8;
      *(_BYTE *)(v8 + 3) |= 4u;
    }
    v9 = *(_BYTE *)(v8 + 3);
    v10 = 256LL;
    v11 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 )
    {
      v10 = 128LL;
    }
    v12 = v10 | 4;
    if ( (v9 & 0x20) == 0 )
    {
      v12 = v10;
    }
    v13 = v12 | 2;
    v180 = v13;
    if ( (*(_BYTE *)(v8 + 3) & 8) != 0 )
    {
      v13 |= 1uLL;
      v180 = v13;
    }
    if ( (v9 & 0xDE) != 0 )
    {
      v14 = v13 | 8;
      if ( (v9 & 4) == 0 )
      {
        v14 = v13;
      }
      v15 = v14 | 0x200;
      if ( v9 >= 0 )
      {
        v15 = v14;
      }
      v16 = v15 | 0x400;
      if ( (v9 & 0x40) == 0 )
      {
        v16 = v15;
      }
      v180 = v16;
      if ( (*(_BYTE *)(v8 + 3) & 8) == 0 )
      {
        v180 = v16;
        if ( (v9 & 0x10) != 0 )
        {
          v180 = v16 | 0x20;
        }
      }
    }
    v17 = v8 + 16;
    v18 = 16LL * (unsigned __int8)*(_WORD *)(v8 + 2);
    BugCheckParameter3 = v18;
  }
  else
  {
    v87 = 64LL;
    if ( byte_140E38B28[((v2 >> 39) & 0x1FF) - 256] == 5 )
    {
      v87 = 256LL;
    }
    v88 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v88, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&ExpLargePoolTableLock);
      v123 = ExpLargePoolTableLock & 0x7FFFFFFF;
      while ( 1 )
      {
        v124 = v123;
        v123 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v123 + 1, v123);
        if ( v124 == v123 )
        {
          break;
        }
        if ( v123 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(&ExpLargePoolTableLock, v88);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpLargePoolTableLock, v88);
    }
    v89 = 1;
    v90 = (((40543 * (v2 >> 12)) >> 32) ^ (40543 * (v2 >> 12))) & (PoolBigPageTableSize - 1);
    while ( 1 )
    {
      v91 = (char *)PoolBigPageTable + 32 * v90;
      if ( *(_QWORD *)v91 == v2 )
      {
        break;
      }
      if ( ++v90 >= (unsigned __int64)PoolBigPageTableSize )
      {
        if ( !v89 )
        {
          goto LABEL_122;
        }
        v90 = 0;
        v89 = 0;
      }
    }
    if ( !v91 )
    {
LABEL_122:
      KeBugCheckEx(0x19u, 0x22uLL, v2, v87, 0LL);
    }
    v11 = *((_DWORD *)v91 + 2);
    v180 = (*((_DWORD *)v91 + 3) >> 8) & 0xFFF;
    BugCheckParameter3 = *((_QWORD *)v91 + 2);
    if ( (*((_DWORD *)v91 + 3) & 0x100) != 0 )
    {
      v117 = v2 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v91 + 3);
    }
    else
    {
      v117 = -1LL;
    }
    _InterlockedDecrement(&ExpPoolBigEntriesInUse);
    *((_QWORD *)v91 + 3) = 0LL;
    _InterlockedIncrement64((volatile signed __int64 *)v91);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(&ExpLargePoolTableLock, 0xBFFFFFFF);
      _InterlockedDecrement(&ExpLargePoolTableLock);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpLargePoolTableLock, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v88);
    }
    __writecr8(v88);
    if ( v117 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( (PEPROCESS)v117 != PsInitialSystemProcess )
      {
        v133 = *(__int64 **)(v117 + 760);
        v134 = (v180 & 0x100) != 0;
        v186 = PspResourceFlags[8 * v134];
        v191 = v134 << 7;
        v135 = (unsigned __int64 *)&v133[16 * v134];
        _m_prefetchw(v135);
        v136 = *v135;
        v137 = v135[8];
        if ( v135[10] )
        {
          v138 = 7 * v134;
          if ( v137 > v136 )
          {
            v139 = qword_140F06808[v138];
            if ( v137 - v136 > v139 )
            {
              if ( v139 > BugCheckParameter3 )
              {
                v139 = BugCheckParameter3;
              }
              v148 = v135[8];
              if ( v148 == _InterlockedCompareExchange64((volatile signed __int64 *)v135 + 8, v137 - v139, v137)
                && _InterlockedExchangeAdd64((volatile signed __int64 *)v135 + 9, v139) + v139 > qword_140F06808[v138] )
              {
                v149 = _InterlockedExchange64((volatile __int64 *)v135 + 9, 0LL);
                if ( v149 )
                {
                  PspReturnResourceQuota(v134, (__int64)&v133[16 * v134], v149, 0);
                }
              }
            }
          }
        }
        v140 = BugCheckParameter3;
        while ( 1 )
        {
          do
          {
            v141 = v136;
            if ( v140 < v136 )
            {
              v141 = v140;
            }
            v142 = 0LL;
            if ( v140 < v136 )
            {
              v142 = v136 - v140;
            }
            v143 = _InterlockedCompareExchange64((volatile signed __int64 *)v135, v142, v136);
            v112 = v136 == v143;
            v136 = v143;
          }
          while ( !v112 );
          v140 -= v141;
          if ( !v140 )
          {
            break;
          }
          if ( v133 == &PspSystemQuotaBlock )
          {
            KeBugCheckEx(0x21u, v117, v134, BugCheckParameter3, v140);
          }
          v133 = &PspSystemQuotaBlock;
          v135 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v191);
          _m_prefetchw((char *)&PspSystemQuotaBlock + v191);
          v136 = *(__int64 *)((char *)&PspSystemQuotaBlock + v191);
        }
        if ( (v186 & 4) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v117 + 8 * v134 + 512), -(__int64)BugCheckParameter3);
        }
        v2 = (ULONG_PTR)v198;
        v6 = v199;
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo((LIST_ENTRY *)(v117 - 48), 0, 1u, v11);
      }
      v144 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v117 - 48), 0xFFFFFFFFFFFFFFFFuLL);
      v115 = v144 <= 1;
      BugCheckParameter4 = v144 - 1;
      if ( v115 )
      {
        if ( *(_QWORD *)(v117 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v117 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v117 - 48) >> 8)],
            v117,
            3uLL,
            *(_QWORD *)(v117 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v117, 4uLL, BugCheckParameter4);
        }
        ObpDeferObjectDeletion((LIST_ENTRY *)(v117 - 48));
      }
    }
    v18 = BugCheckParameter3;
    v8 = v2;
    v17 = v2;
  }
  v19 = *(_WORD *)&KeNumberProcessorsGroup0[9];
  if ( (v19 & 0x207) != 0 )
  {
    if ( (v180 & 0xC0) != 0 && (v19 & 0x200) != 0 )
    {
      ExpCheckForLookaside((_QWORD *)v8, v18);
    }
    v152 = KeNumberProcessorsGroup0[9];
    if ( (v152 & 1) != 0 )
    {
      KeCheckForTimer(v8, BugCheckParameter3);
    }
    v153 = KeNumberProcessorsGroup0[9];
    if ( (v153 & 4) != 0 )
    {
      ExpCheckForResource((__int64 *)v8, BugCheckParameter3);
    }
    v154 = KeNumberProcessorsGroup0[9];
    if ( (v154 & 2) != 0 )
    {
      ExpCheckForWorker(v8, BugCheckParameter3);
    }
  }
  v20 = KeNumberProcessorsGroup0[9];
  if ( (v20 & 0x10) != 0 )
  {
    VfPtFreePoolNotification(v8, v11, BugCheckParameter3, v2);
  }
  v189 = 0;
  LOBYTE(v199) = 0;
  v187[0] = 0;
  if ( v11 == PoolHitTag )
  {
    __debugbreak();
  }
  v21 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v21 = ExpPoolFlagsToPoolType(v180, v180 & 0x10, &v189, &v199, v187);
    if ( (int)v21 >= 0 )
    {
      v155 = v189;
      if ( (_BYTE)v199 )
      {
        v155 = v189 | 8;
        v189 |= 8u;
      }
      EtwTracePool(3618, v155, v11, v17, BugCheckParameter3);
    }
  }
  LODWORD(v21) = KeGetPcr()->Prcb.Number;
  v22 = PoolTrackTableMask;
  v23 = (__int64)*(&ExPoolTagTables + v21);
  v24 = PoolTrackTableMask & ((40543 * v11) ^ ((40543 * (unsigned __int64)v11) >> 32));
  v25 = v24;
  while ( 1 )
  {
    v26 = *(_DWORD *)(v23 + 80LL * v24);
    v27 = v23 + 80LL * v24;
    if ( v26 == v11 )
    {
      break;
    }
    if ( v26 || (v125 = *(_DWORD *)(PoolTrackTable + 80LL * v24)) == 0 )
    {
      v24 = v22 & (v24 + 1);
      if ( v24 == v25 )
      {
        LockHandle.LockQueue.Lock = &ExpTaggedPoolLock;
        LockHandle.LockQueue.Next = 0LL;
        *(_QWORD *)&LockHandle.OldIrql = 0LL;
        v28 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v28, 2);
        }
        LockHandle.OldIrql = v28;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v29 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&LockHandle);
          if ( v29 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v29);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&ExpTaggedPoolLock);
        }
        for ( k = 0; ; ++k )
        {
          if ( k >= (unsigned __int64)PoolTrackTableExpansionSize )
          {
LABEL_228:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v146 = -(__int64)BugCheckParameter3;
            v147 = (volatile signed __int64 *)((char *)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number)
                                             + 80 * (unsigned int)(PoolTrackTableSize - 1));
            if ( (v180 & 0x100) != 0 )
            {
              _InterlockedIncrement64(v147 + 6);
              _InterlockedAdd64(v147 + 4, v146);
            }
            else
            {
              _InterlockedIncrement64(v147 + 3);
              _InterlockedAdd64(v147 + 1, v146);
            }
            goto LABEL_59;
          }
          v31 = (char *)PoolTrackTableExpansion + 80 * k;
          if ( *(_DWORD *)v31 == v11 )
          {
            break;
          }
          if ( !*(_DWORD *)v31 )
          {
            goto LABEL_228;
          }
        }
        if ( (v180 & 0x100) != 0 )
        {
          v33 = 0;
          v34 = (volatile signed __int64 *)(v31 + 32);
          v35 = (volatile signed __int64 *)(v31 + 48);
        }
        else
        {
          v33 = 1;
          v34 = (volatile signed __int64 *)(v31 + 8);
          v35 = (volatile signed __int64 *)(v31 + 24);
        }
        _InterlockedIncrement64(v35);
        v36 = _InterlockedExchangeAdd64(v34, -(__int64)BugCheckParameter3);
        if ( *((_QWORD *)v31 + 9) )
        {
          v156 = &v31[8 * v33];
          if ( (v156[56] & 1) == 0 )
          {
            v157 = *((_QWORD *)v156 + 7);
            v158 = (4 * BugCheckParameter3 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
            if ( v158 == 64 )
            {
              v158 = 128LL;
            }
            while ( 1 )
            {
              v159 = v158 + v36;
              if ( v36 >= v157 || v159 >= v157 )
              {
                break;
              }
              v160 = v157;
              v157 = _InterlockedCompareExchange64((volatile signed __int64 *)v156 + 7, v159, v157);
              if ( v160 == v157 )
              {
                v162 = *((_QWORD *)v31 + 9);
                v163 = v157 - v159;
                v164 = -v163;
                if ( v163 >= 0 )
                {
                  v164 = v163;
                }
                if ( *(_QWORD *)(v162 + 24LL * v33 + 16) || *(_QWORD *)(v162 + 24LL * v33 + 24) )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v162 + 24LL * v33 + 32), -v164);
                }
                break;
              }
              v36 = *v34;
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_59;
      }
    }
    else
    {
      *(_DWORD *)v27 = v125;
      v126 = *(_QWORD *)(PoolTrackTable + 80LL * v24 + 72);
      if ( v126 )
      {
        *(_QWORD *)(v27 + 72) = v126;
      }
    }
  }
  if ( (v180 & 0x100) != 0 )
  {
    v68 = 0;
    v69 = (volatile signed __int64 *)(v27 + 32);
    v70 = (volatile signed __int64 *)(v27 + 48);
    v71 = 0LL;
  }
  else
  {
    v68 = 1;
    v69 = (volatile signed __int64 *)(v27 + 8);
    v70 = (volatile signed __int64 *)(v27 + 24);
    v71 = 24LL;
  }
  _InterlockedIncrement64(v70);
  v72 = _InterlockedExchangeAdd64(v69, -(__int64)BugCheckParameter3);
  if ( *(_QWORD *)(v27 + 72) )
  {
    v73 = v27 + 8LL * v68;
    if ( (*(_BYTE *)(v73 + 56) & 1) == 0 )
    {
      v74 = *(_QWORD *)(v73 + 56);
      v75 = (4 * BugCheckParameter3 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
      if ( v75 == 64 )
      {
        v75 = 128LL;
      }
      while ( 1 )
      {
        v76 = v75 + v72;
        if ( v72 >= v74 || v76 >= v74 )
        {
          break;
        }
        v77 = v74;
        v74 = _InterlockedCompareExchange64((volatile signed __int64 *)(v73 + 56), v76, v74);
        if ( v77 == v74 )
        {
          v165 = v74 - v76;
          v166 = -v165;
          if ( v165 >= 0 )
          {
            v166 = v165;
          }
          v167 = v71 + *(_QWORD *)(v27 + 72);
          if ( *(_QWORD *)(v167 + 16) || *(_QWORD *)(v167 + 24) )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v167 + 32), -v166);
          }
          break;
        }
        v72 = *v69;
      }
    }
  }
LABEL_59:
  if ( (v180 & 0x400) != 0 )
  {
    ViFreeTrackedPool(v2, BugCheckParameter3, BYTE1(v180) & 1, 0);
  }
  if ( byte_140FCFC68 )
  {
    if ( v8 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v8, 0LL);
    }
    if ( (v8 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v8, 8uLL);
    }
    if ( BugCheckParameter3 + v8 < v8 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v8, BugCheckParameter3);
    }
    v179 = (_BYTE *)(KasaniShadow + ((v8 + 0x800000000000LL) >> 3));
    if ( BugCheckParameter3 >> 3 )
    {
      memset_0((void *)(KasaniShadow + ((v8 + 0x800000000000LL) >> 3)), 0, BugCheckParameter3 >> 3);
      v179 += BugCheckParameter3 >> 3;
    }
    if ( (BugCheckParameter3 & 7) != 0 )
    {
      *v179 = BugCheckParameter3 & 7;
    }
  }
  v37 = *(_QWORD *)(v6 + 56);
  if ( BugCheckParameter3 - 513 > 0xD7F
    || !v37
    || ((v150 = v37
              + (((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap
                                + ((unsigned int)(BugCheckParameter3 + 15) >> 4))
                - 33
                + 1LL) << 6),
         ++*(_DWORD *)(v150 + 28),
         *(_WORD *)v150 >= *(_WORD *)(v150 + 16))
      ? (++*(_DWORD *)(v150 + 32), v151 = 0)
      : (RtlpInterlockedPushEntrySList((PSLIST_HEADER)v150, (PSLIST_ENTRY)v8), v151 = 1),
        !v151) )
  {
    if ( (_WORD)v8 )
    {
      v38 = v6 + 320;
    }
    else
    {
      v39 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * ((v8 - qword_140E68708) >> 20));
      if ( !v39 || (_DWORD)v39 == 3 )
      {
        RtlpHpLargeFree(v6, v8);
        return;
      }
      v38 = v6 + 320;
      if ( (_DWORD)v39 == 2 )
      {
        v38 = v6 + 512;
      }
    }
    v40 = *(_QWORD *)v38;
    v41 = v8 & *(_QWORD *)v38;
    if ( !(RtlpHpHeapGlobals ^ v38 ^ *(_QWORD *)(v41 + 0x10) ^ v41) )
    {
      v42 = *(_BYTE *)(v38 + 8);
      v43 = v41 + 32LL * ((unsigned int)(v8 - v41) >> v42);
      v44 = -32LL * *(unsigned __int8 *)(v43 + 26) + v43;
      v45 = *(_BYTE *)(v44 + 24);
      v46 = v41 + ((__int64)(v44 - v41) >> 5 << v42);
      if ( (v46 == v8) + v45 == 11 )
      {
        v47 = *(__int64 **)(v38 + 24);
        v48 = (unsigned __int64)*(unsigned __int16 *)(v46 + 44) << 6;
        v49 = (((unsigned int)v8
              - ((_DWORD)v46
               + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v46 + 40) ^ (unsigned int)(v46 >> 12)) >> 16)))
             * (unsigned __int64)*(unsigned int *)((char *)v47 + v48 + 72)) >> 32;
        if ( (_DWORD)v8
           - ((_DWORD)v46
            + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v46 + 40) ^ (unsigned int)(v46 >> 12)) >> 16)) != (unsigned __int16)(qword_140E28388 ^ *(_WORD *)(v46 + 40) ^ (v46 >> 12)) * ((((unsigned int)v8 - ((_DWORD)v46 + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v46 + 40) ^ (unsigned int)(v46 >> 12)) >> 16))) * (unsigned __int64)*(unsigned int *)((char *)v47 + v48 + 72)) >> 32) )
        {
          return;
        }
        v50 = (*((_DWORD *)v47 + 19) >> 13) & 0x3FFFF;
        _BitScanReverse(&v51, v50);
        v52 = (*((_DWORD *)v47 + 19) >> 4) & 0x1FF;
        v53 = 1 << v51;
        v54 = v51 - 2;
        v190[1] = v54;
        v55 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v54) + 8LL * (v50 ^ v53) + 8)
                        + 8 * v52);
        if ( !v55 )
        {
          LOWORD(v55) = RtlpHpLfhThreadDataInitializeSet((__int64)v47);
        }
        if ( (_WORD)v55 != *(_WORD *)(v46 + 46) || *(_BYTE *)(v46 + 22) == 1 )
        {
          v56 = v49;
          v57 = *(_QWORD *)(v46 + 8 * (v49 >> 6) + 64);
          if ( _bittest64(&v57, v49 & 0x3F) )
          {
            v58 = *(_QWORD *)(v46 + 16);
            do
            {
              BugCheckParameter3_4 = HIDWORD(v58);
              v181 = v58;
              if ( BYTE6(v58) == 1 )
              {
                BYTE6(v181) = 2;
              }
              if ( v8 )
              {
                v59 = v47[10];
                *(_WORD *)v8 = v58;
                LOWORD(v181) = v49 + 1;
                *(_DWORD *)(v8 + 8) = v8 ^ HIDWORD(v59) ^ __ROL4__(*(_DWORD *)v8 ^ v59, v58);
              }
              WORD1(v181) = WORD1(v58) + 1;
              v60 = (unsigned __int64)*(unsigned __int16 *)(v46 + 44) << 6;
              v61 = v58;
              v58 = _InterlockedCompareExchange64((volatile signed __int64 *)(v46 + 16), v181, v58);
            }
            while ( v61 != v58 );
            if ( !*((_BYTE *)v47 + v60 + 92) )
            {
              *((_BYTE *)v47 + v60 + 92) = 1;
              if ( !(BYTE1(**(_QWORD **)(*v47 + 56)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD **)(*v47 + 56));
              }
            }
            if ( BYTE2(BugCheckParameter3_4) == 1 )
            {
              v62 = &v47[8 * (unsigned __int16)BugCheckParameter3_4];
              _m_prefetchw(v62 + 1);
              v63 = v62[1];
              v64 = *(_QWORD *)(v46 + 24);
              *(_QWORD *)(v46 + 24) = v64 & 0xFFF | (v63 - (v63 & 0xFFF));
              v66 = v63;
              v65 = _InterlockedCompareExchange64(v62 + 1, v63 & 0xFFF | v46, v63);
              if ( v66 != v65 )
              {
                do
                {
                  v67 = v65;
                  *(_QWORD *)(v46 + 24) = v64 ^ (v65 ^ v64) & 0xFFFFFFFFFFFFF000uLL;
                  v65 = _InterlockedCompareExchange64(v62 + 1, v46 | v65 & 0xFFF, v65);
                }
                while ( v65 != v67 );
              }
            }
            return;
          }
        }
        else
        {
          v168 = *(_QWORD *)(v46 + 8 * (v49 >> 6) + 64);
          v169 = __ROL8__(-2LL, v49 & 0x3F);
          v56 = v49;
          *(_QWORD *)(v46 + 8 * (v49 >> 6) + 64) = v168 & v169;
          if ( (~v169 & v168) != 0 )
          {
            ++*(_WORD *)(v46 + 32);
            return;
          }
        }
        RtlpLogHeapFailure(17, *v47, v8, v46, v56, 0LL);
        return;
      }
      v190[0] = 0;
      v118 = (_WORD *)((v40 & v44) + ((v44 - (v40 & v44)) >> 5 << v42));
      if ( (v45 & 3) == 3 )
      {
        if ( (_WORD *)v8 == v118 )
        {
          goto LABEL_184;
        }
        if ( v45 == 15 )
        {
          if ( v8 > (unsigned __int64)v118 )
          {
            if ( (unsigned int)RtlpHpVsContextFree(*(_QWORD *)(v38 + 32), v118, v8, v190) )
            {
              v119 = *(_QWORD *)(v38 + 24);
              if ( v190[0] < *(unsigned __int16 *)(v119 + 68) )
              {
                v120 = v119
                     + 8LL
                     * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap
                                      + ((unsigned __int64)(v190[0] + 15) >> 4))
                      - 1);
                do
                {
                  v183 = *(_QWORD *)(v120 + 448);
                  v121 = v183;
                  v122 = v183;
                  if ( (v183 & 1) == 0 )
                  {
                    break;
                  }
                  if ( WORD1(v183) > 1u )
                  {
                    --WORD1(v183);
                    v122 = v183;
                  }
                }
                while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v120 + 448), v122, v121) != v121 );
              }
            }
            return;
          }
LABEL_184:
          RtlpHpSegPageRangeShrink(v38, v44, v44);
          return;
        }
      }
    }
    RtlpLogHeapFailure(9, *(_QWORD *)(v38 + 56), v8, 0LL, 0LL, 0LL);
  }
}
