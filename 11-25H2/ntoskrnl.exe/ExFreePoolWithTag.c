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
 *     sub_1404C0D34
 *     sub_1404D96C8
 *     sub_14065D08C
 *     sub_140705E40
 *     sub_140706210
 *     sub_140907940
 *     sub_1409085F0
 *     sub_140976CA4
 *     sub_140977F60
 *     sub_1409B351C
 *     sub_140A087B8
 *     sub_140A08BE4
 *     sub_140A0929C
 *     sub_140A124C0
 *     sub_140A3E96C
 *     sub_140AD48C8
 *     sub_140AD69E0
 *     sub_140AD7010
 *     sub_140ADADF0
 *     sub_140ADB3D4
 *     sub_140ADD054
 *     sub_140ADE2F4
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
  __int64 v19; // rax
  int v20; // r9d
  __int64 v21; // r11
  unsigned int v22; // edx
  unsigned int v23; // r10d
  int v24; // eax
  __int64 v25; // r8
  unsigned __int8 v26; // di
  _QWORD *v27; // rdx
  unsigned int k; // edx
  char *v29; // r8
  __int64 *i; // rax
  int v31; // r9d
  volatile signed __int64 *v32; // rdx
  volatile signed __int64 *v33; // rax
  signed __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // r9
  ULONG_PTR v39; // rdx
  char v40; // r10
  ULONG_PTR v41; // r8
  __int64 v42; // r8
  char v43; // r11
  unsigned __int64 v44; // rdi
  __int64 *v45; // rsi
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rbx
  unsigned int v48; // eax
  unsigned int v49; // ecx
  __int64 v50; // r8
  int v51; // r9d
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // r9
  __int64 v55; // rax
  signed __int64 v56; // rax
  __int64 v57; // r8
  unsigned __int64 v58; // rdx
  signed __int64 v59; // rtt
  __int64 *v60; // r9
  signed __int64 v61; // rax
  __int64 v62; // r10
  signed __int64 v63; // rax
  signed __int64 v64; // rtt
  signed __int64 v65; // r8
  unsigned int v66; // r9d
  volatile signed __int64 *v67; // rdx
  volatile signed __int64 *v68; // rax
  __int64 v69; // r10
  signed __int64 v70; // rcx
  __int64 v71; // r11
  signed __int64 v72; // rax
  unsigned __int64 v73; // r9
  signed __int64 v74; // rbx
  signed __int64 v75; // rtt
  __int64 v76; // rsi
  __int16 v77; // di
  int v78; // r8d
  __int64 v79; // r11
  unsigned int v80; // edx
  unsigned int v81; // r10d
  int v82; // eax
  __int64 v83; // r9
  unsigned int v84; // r8d
  ULONG_PTR v85; // rsi
  unsigned __int8 v86; // r14
  int v87; // r10d
  unsigned int v88; // edx
  char *v89; // rcx
  ULONG_PTR v90; // rcx
  __int64 v91; // rcx
  __int16 v92; // si
  ULONG_PTR v93; // rdx
  __int16 v94; // ax
  unsigned int v95; // r14d
  ULONG_PTR v96; // rbx
  ULONG_PTR v97; // rdi
  struct _KPROCESS *v98; // rdi
  __int64 v99; // rsi
  ULONG_PTR v100; // r15
  char v101; // r13
  unsigned __int64 *v102; // r12
  unsigned __int64 v103; // rsi
  unsigned __int64 v104; // rax
  unsigned __int64 *v105; // r8
  unsigned __int64 v106; // rdx
  ULONG_PTR v107; // r8
  unsigned __int64 v108; // r9
  signed __int64 v109; // rdx
  bool v110; // zf
  signed __int64 v111; // rax
  signed __int64 v112; // rsi
  bool v113; // cc
  signed __int64 v114; // rsi
  ULONG_PTR v115; // rdi
  _WORD *v116; // rdx
  __int64 v117; // r8
  __int64 v118; // r9
  signed __int64 v119; // rcx
  signed __int64 v120; // rdx
  signed __int32 v121; // eax
  signed __int32 v122; // ett
  int v123; // eax
  __int64 v124; // rax
  int v126; // eax
  __int64 v127; // rax
  __int64 v128; // rax
  unsigned __int64 v129; // rtt
  __int64 v130; // r8
  __int64 *v131; // r13
  ULONG_PTR v132; // r12
  unsigned __int64 *v133; // r14
  unsigned __int64 v134; // r15
  unsigned __int64 v135; // rax
  __int64 v136; // r8
  unsigned __int64 v137; // rdx
  ULONG_PTR v138; // r8
  unsigned __int64 v139; // r9
  signed __int64 v140; // rdx
  signed __int64 v141; // rax
  signed __int64 v142; // rsi
  signed __int64 BugCheckParameter4; // rsi
  unsigned __int64 v144; // rax
  volatile signed __int64 *v145; // rcx
  unsigned __int64 v146; // rtt
  __int64 v147; // r8
  __int64 v148; // rcx
  int v149; // eax
  __int16 v150; // dx
  char *v151; // r11
  signed __int64 v152; // rax
  unsigned __int64 v153; // r10
  signed __int64 v154; // rbx
  signed __int64 v155; // rtt
  __int16 v156; // dx
  __int64 v157; // rdx
  __int64 v158; // rax
  __int64 v159; // r10
  __int64 v160; // rax
  __int64 v161; // rcx
  __int64 v162; // rdx
  __int64 v163; // rdx
  __int64 v164; // r8
  _BYTE *v165; // r8
  int v166; // ecx
  _BYTE *j; // r8
  __int64 v168; // rdi
  _WORD *v169; // rbx
  ULONG_PTR v170; // rsi
  unsigned __int8 CurrentIrql; // cl
  ULONG_PTR v172; // rdx
  unsigned __int64 v173; // r14
  _BYTE *v174; // rbx
  __int64 v175; // [rsp+38h] [rbp-69h]
  signed __int64 v176; // [rsp+38h] [rbp-69h]
  __int64 *SchedulingGroup; // [rsp+38h] [rbp-69h]
  signed __int64 v178; // [rsp+38h] [rbp-69h]
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-61h]
  int BugCheckParameter3_4; // [rsp+44h] [rbp-5Dh]
  char v181; // [rsp+48h] [rbp-59h]
  char v182[3]; // [rsp+49h] [rbp-58h] BYREF
  int v183; // [rsp+4Ch] [rbp-55h] BYREF
  int v184; // [rsp+50h] [rbp-51h] BYREF
  unsigned int v185[3]; // [rsp+54h] [rbp-4Dh] BYREF
  ULONG_PTR v186; // [rsp+60h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-39h] BYREF
  _DWORD v188[4]; // [rsp+80h] [rbp-21h]
  __int128 v189; // [rsp+90h] [rbp-11h]
  __int128 v190; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v191; // [rsp+B0h] [rbp+Fh]
  __int64 retaddr; // [rsp+100h] [rbp+5Fh]
  PVOID v193; // [rsp+108h] [rbp+67h] BYREF
  __int64 v194; // [rsp+118h] [rbp+77h] BYREF
  char v195; // [rsp+120h] [rbp+7Fh] BYREF

  v193 = P;
  v2 = (ULONG_PTR)P;
  if ( (unsigned __int64)P < 0xFFFF800000000000uLL || ((unsigned __int8)P & 0xF) != 0 )
  {
    KeBugCheckEx(0xC2u, 0x99uLL, (ULONG_PTR)P, 0LL, 0LL);
  }
  v189 = 0LL;
  v3 = 0;
  LOWORD(v189) = 259;
  BYTE2(v189) = 0;
  if ( (_WORD)P )
  {
    v4 = 0;
LABEL_5:
    v188[0] = 0x100000;
    v188[1] = 0x1000000;
    v5 = (unsigned int)v188[v4];
    v6 = (RtlpHpHeapGlobals ^ *(_QWORD *)((v2 & ~(v5 - 1)) + 0x10) ^ v2 & ~(v5 - 1)) - 192LL * v4 - 320;
    goto LABEL_6;
  }
  v128 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68790, 2 * (((unsigned __int64)P - qword_140E68788) >> 20));
  if ( v128 )
  {
    v4 = v128 - 1;
    if ( v4 != 2 )
    {
      goto LABEL_5;
    }
  }
  v190 = 0LL;
  v191 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)dword_140E687D8, v2, (__int64)&v190);
  v6 = *(_QWORD *)v191;
LABEL_6:
  v194 = v6;
  if ( !v6 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, v2, 0LL);
  }
  if ( ExpSpecialAllocations )
  {
    for ( i = qword_140EEF0C0; (__int64)i < (__int64)qword_140EEF0E0; ++i )
    {
      if ( v6 == *i )
      {
        _InterlockedDecrement(&ExpSpecialAllocations);
        v168 = MmDeterminePoolType(v2);
        v169 = (_WORD *)(v2 & 0xFFFFFFFFFFFFF000uLL);
        if ( byte_140FCFC68 )
        {
          if ( (unsigned __int64)v169 < 0xFFFF800000000000uLL )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v2 & 0xFFFFFFFFFFFFF000uLL, 0LL);
          }
          if ( v169 + 2048 < v169 )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v2 & 0xFFFFFFFFFFFFF000uLL, 0x1000uLL);
          }
          memset_0((void *)(KasaniShadow + ((unsigned __int64)(v169 + 0x400000000000LL) >> 3)), 0, 0x200uLL);
        }
        v170 = 4096 - (unsigned int)(v2 & 0xFFF);
        ExpFreePoolChecks((__int64 *)v2, *(_DWORD *)((v2 & 0xFFFFFFFFFFFFF000uLL) + 4), v170, 128, v2);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql > (unsigned __int8)(((v168 & 0x100) == 0) + 1) )
        {
          KeBugCheckEx(0xC1u, CurrentIrql, 0x100uLL, v2, 0x31uLL);
        }
        v172 = *v169 & 0x1FFF;
        v173 = (v172 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v173 != v170 )
        {
          KeBugCheckEx(0xC1u, v2, *v169 & 0x1FFF, v170, 0x21uLL);
        }
        v165 = v169 + 8;
        v166 = HIWORD(*(_DWORD *)v169);
        if ( (*(_DWORD *)v169 & 0x4000) != 0 )
        {
          v165 = v169 + 12;
        }
        while ( (unsigned __int64)v165 < v2 )
        {
          if ( *v165 != (_BYTE)v166 )
          {
            KeBugCheckEx(0xC1u, v2, (ULONG_PTR)v165, *(unsigned int *)v169, 0x23uLL);
          }
          ++v165;
        }
        for ( j = (_BYTE *)(v172 + v2); (unsigned __int64)j < ((v2 + 4095) & 0xFFFFFFFFFFFFF000uLL); ++j )
        {
          if ( *j != (_BYTE)v166 )
          {
            KeBugCheckEx(0xC1u, v2, (ULONG_PTR)j, *(unsigned int *)v169, 0x24uLL);
          }
        }
        if ( (*(_DWORD *)v169 & 0x4000) != 0 )
        {
          ViFreeTrackedPool(v2, v172, (v168 & 0x100) != 0, 1);
        }
        v76 = *(unsigned int *)((v2 & 0xFFFFFFFFFFFFF000uLL) + 4);
        v183 = 0;
        LOBYTE(v193) = 0;
        v195 = 0;
        if ( (_DWORD)v76 == PoolHitTag )
        {
          __debugbreak();
        }
        if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
          && (int)ExpPoolFlagsToPoolType(v168, v168 & 0x10, &v183, &v193, &v195) >= 0 )
        {
          v156 = v183;
          if ( (_BYTE)v193 )
          {
            v156 = v183 | 8;
            v183 |= 8u;
          }
          EtwTracePool(3618, v156, v76, v2, v173);
        }
        v77 = v168 & 0xFFFB;
        v78 = PoolTrackTableMask;
        v79 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
        v80 = PoolTrackTableMask & ((40543 * v76) ^ ((unsigned __int64)(40543 * v76) >> 32));
        v81 = v80;
        while ( 1 )
        {
          v82 = *(_DWORD *)(v79 + 80LL * v80);
          v83 = v79 + 80LL * v80;
          if ( v82 == (_DWORD)v76 )
          {
            break;
          }
          if ( v82 || (v126 = *(_DWORD *)(PoolTrackTable + 80LL * v80)) == 0 )
          {
            v80 = v78 & (v80 + 1);
            if ( v80 == v81 )
            {
              ExpRemovePoolTrackerExpansion(v76, v173, v77);
              goto LABEL_108;
            }
          }
          else
          {
            *(_DWORD *)v83 = v126;
            v127 = *(_QWORD *)(PoolTrackTable + 80LL * v80 + 72);
            if ( v127 )
            {
              *(_QWORD *)(v83 + 72) = v127;
            }
          }
        }
        ExpPoolTrackerReturnLimit((v77 & 0x100) == 0, v173, v79 + 80LL * v80);
LABEL_108:
        RtlpHpFreeHeap(v6, v2 & 0xFFFFFFFFFFFFF000uLL, v84);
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
      v90 = v2 - 16;
      if ( (v7 & 4) != 0 )
      {
        v90 = v8 - 16LL * (unsigned __int8)*(_WORD *)v8;
      }
      v91 = ExpPoolQuotaCookie ^ *(_QWORD *)(v90 + 8) ^ v90;
      if ( v91 && v91 != -1 && (!ExpSpecialAllocations || !(unsigned int)ExIsSpecialPoolAddress(v2)) )
      {
        if ( byte_140E38C28[((v2 >> 39) & 0x1FF) - 256] == 5 )
        {
          v92 = 256;
        }
        else
        {
          v92 = 64;
        }
        v93 = v2 - 16;
        if ( (*(_BYTE *)(v8 + 3) & 4) != 0 )
        {
          v93 = -16LL * (unsigned __int8)*(_WORD *)v8 + v8;
        }
        v94 = *(_WORD *)(v93 + 2);
        v95 = *(_DWORD *)(v93 + 4);
        v96 = 16LL * (unsigned __int8)v94;
        if ( (v94 & 0x800) != 0 )
        {
          v97 = *(_QWORD *)(v93 + 8) ^ v93;
          *(_QWORD *)(v93 + 8) = ExpPoolQuotaCookie ^ v93;
          v98 = (struct _KPROCESS *)(ExpPoolQuotaCookie ^ v97);
          if ( v98 )
          {
            if ( v98 != (struct _KPROCESS *)-1LL )
            {
              if ( (unsigned __int64)v98 < 0xFFFF800000000000uLL || (v98->Header.Type & 0x7F) != 3 )
              {
                if ( v93 )
                {
                  v3 = v95;
                }
                KeBugCheckEx(0xC2u, 0xDuLL, v2, v3, (ULONG_PTR)v98);
              }
              v99 = v92 & 0x100;
              if ( v98 != PsInitialSystemProcess )
              {
                SchedulingGroup = (__int64 *)v98[1].SchedulingGroup;
                v100 = v99 != 0;
                v186 = v100 << 7;
                v101 = PspResourceFlags[8 * v100];
                v102 = (unsigned __int64 *)&SchedulingGroup[16 * v100];
                _m_prefetchw(v102);
                v103 = *v102;
                v104 = v102[8];
                if ( v102[10] )
                {
                  if ( v104 > v103 )
                  {
                    v105 = (unsigned __int64 *)&qword_140F06888[7 * v100];
                    v106 = *v105;
                    if ( v104 - v103 > *v105 )
                    {
                      if ( v106 > v96 )
                      {
                        v106 = v96;
                      }
                      v129 = v102[8];
                      if ( v129 == _InterlockedCompareExchange64((volatile signed __int64 *)v102 + 8, v104 - v106, v104)
                        && _InterlockedExchangeAdd64((volatile signed __int64 *)v102 + 9, v106) + v106 > *v105 )
                      {
                        v130 = _InterlockedExchange64((volatile __int64 *)v102 + 9, 0LL);
                        if ( v130 )
                        {
                          PspReturnResourceQuota(v100, (__int64)v102, v130, 0);
                        }
                      }
                    }
                  }
                }
                v107 = v96;
                while ( 1 )
                {
                  do
                  {
                    v108 = v103;
                    if ( v96 < v103 )
                    {
                      v108 = v96;
                    }
                    v109 = 0LL;
                    if ( v96 < v103 )
                    {
                      v109 = v103 - v96;
                    }
                    v111 = _InterlockedCompareExchange64((volatile signed __int64 *)v102, v109, v103);
                    v110 = v103 == v111;
                    v103 = v111;
                  }
                  while ( !v110 );
                  v96 -= v108;
                  if ( !v96 )
                  {
                    break;
                  }
                  if ( SchedulingGroup == &PspSystemQuotaBlock )
                  {
                    KeBugCheckEx(0x21u, (ULONG_PTR)v98, v100, v107, v96);
                  }
                  SchedulingGroup = &PspSystemQuotaBlock;
                  v102 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v186);
                  _m_prefetchw((char *)&PspSystemQuotaBlock + v186);
                  v103 = *(__int64 *)((char *)&PspSystemQuotaBlock + v186);
                }
                if ( (v101 & 4) != 0 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)&v98[1].ThreadListHead.Blink + v100, -(__int64)v107);
                }
                v2 = (ULONG_PTR)v193;
                v6 = v194;
              }
              if ( ObpTraceFlags )
              {
                ObpPushStackInfo((__int64)&v98[-1].ExtendedFeatureDisableMask, 0, 1u, v95);
              }
              v112 = _InterlockedExchangeAdd64(
                       (volatile signed __int64 *)&v98[-1].ExtendedFeatureDisableMask,
                       0xFFFFFFFFFFFFFFFFuLL);
              v113 = v112 <= 1;
              v114 = v112 - 1;
              if ( v113 )
              {
                if ( *(_QWORD *)&v98[-1].PrimaryGroup )
                {
                  KeBugCheckEx(
                    0x18u,
                    ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v98[-1].CpuPartitionList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v98 - 48) >> 8)],
                    (ULONG_PTR)v98,
                    3uLL,
                    *(_QWORD *)&v98[-1].PrimaryGroup);
                }
                if ( v114 < 0 )
                {
                  KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v98, 4uLL, v114);
                }
                ObpDeferObjectDeletion((signed __int64)&v98[-1].ExtendedFeatureDisableMask);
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
    v175 = v13;
    if ( (*(_BYTE *)(v8 + 3) & 8) != 0 )
    {
      v13 |= 1uLL;
      v175 = v13;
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
      v175 = v16;
      if ( (*(_BYTE *)(v8 + 3) & 8) == 0 )
      {
        v175 = v16;
        if ( (v9 & 0x10) != 0 )
        {
          v175 = v16 | 0x20;
        }
      }
    }
    v17 = v8 + 16;
    v18 = 16LL * (unsigned __int8)*(_WORD *)(v8 + 2);
    BugCheckParameter3 = v18;
  }
  else
  {
    v85 = 64LL;
    if ( byte_140E38C28[((v2 >> 39) & 0x1FF) - 256] == 5 )
    {
      v85 = 256LL;
    }
    v86 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v86, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&ExpLargePoolTableLock);
      v121 = ExpLargePoolTableLock & 0x7FFFFFFF;
      while ( 1 )
      {
        v122 = v121;
        v121 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v121 + 1, v121);
        if ( v122 == v121 )
        {
          break;
        }
        if ( v121 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(&ExpLargePoolTableLock, v86);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpLargePoolTableLock, v86);
    }
    v87 = 1;
    v88 = (((40543 * (v2 >> 12)) >> 32) ^ (40543 * (v2 >> 12))) & (PoolBigPageTableSize - 1);
    while ( 1 )
    {
      v89 = (char *)PoolBigPageTable + 32 * v88;
      if ( *(_QWORD *)v89 == v2 )
      {
        break;
      }
      if ( ++v88 >= (unsigned __int64)PoolBigPageTableSize )
      {
        if ( !v87 )
        {
          goto LABEL_122;
        }
        v88 = 0;
        v87 = 0;
      }
    }
    if ( !v89 )
    {
LABEL_122:
      KeBugCheckEx(0x19u, 0x22uLL, v2, v85, 0LL);
    }
    v11 = *((_DWORD *)v89 + 2);
    v175 = (*((_DWORD *)v89 + 3) >> 8) & 0xFFF;
    BugCheckParameter3 = *((_QWORD *)v89 + 2);
    if ( (*((_DWORD *)v89 + 3) & 0x100) != 0 )
    {
      v115 = v2 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v89 + 3);
    }
    else
    {
      v115 = -1LL;
    }
    _InterlockedDecrement(&ExpPoolBigEntriesInUse);
    *((_QWORD *)v89 + 3) = 0LL;
    _InterlockedIncrement64((volatile signed __int64 *)v89);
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v86);
    }
    __writecr8(v86);
    if ( v115 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( (PEPROCESS)v115 != PsInitialSystemProcess )
      {
        v131 = *(__int64 **)(v115 + 760);
        v132 = (v175 & 0x100) != 0;
        v181 = PspResourceFlags[8 * v132];
        v186 = v132 << 7;
        v133 = (unsigned __int64 *)&v131[16 * v132];
        _m_prefetchw(v133);
        v134 = *v133;
        v135 = v133[8];
        if ( v133[10] )
        {
          v136 = 7 * v132;
          if ( v135 > v134 )
          {
            v137 = qword_140F06888[v136];
            if ( v135 - v134 > v137 )
            {
              if ( v137 > BugCheckParameter3 )
              {
                v137 = BugCheckParameter3;
              }
              v146 = v133[8];
              if ( v146 == _InterlockedCompareExchange64((volatile signed __int64 *)v133 + 8, v135 - v137, v135)
                && _InterlockedExchangeAdd64((volatile signed __int64 *)v133 + 9, v137) + v137 > qword_140F06888[v136] )
              {
                v147 = _InterlockedExchange64((volatile __int64 *)v133 + 9, 0LL);
                if ( v147 )
                {
                  PspReturnResourceQuota(v132, (__int64)&v131[16 * v132], v147, 0);
                }
              }
            }
          }
        }
        v138 = BugCheckParameter3;
        while ( 1 )
        {
          do
          {
            v139 = v134;
            if ( v138 < v134 )
            {
              v139 = v138;
            }
            v140 = 0LL;
            if ( v138 < v134 )
            {
              v140 = v134 - v138;
            }
            v141 = _InterlockedCompareExchange64((volatile signed __int64 *)v133, v140, v134);
            v110 = v134 == v141;
            v134 = v141;
          }
          while ( !v110 );
          v138 -= v139;
          if ( !v138 )
          {
            break;
          }
          if ( v131 == &PspSystemQuotaBlock )
          {
            KeBugCheckEx(0x21u, v115, v132, BugCheckParameter3, v138);
          }
          v131 = &PspSystemQuotaBlock;
          v133 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v186);
          _m_prefetchw((char *)&PspSystemQuotaBlock + v186);
          v134 = *(__int64 *)((char *)&PspSystemQuotaBlock + v186);
        }
        if ( (v181 & 4) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v115 + 8 * v132 + 512), -(__int64)BugCheckParameter3);
        }
        v2 = (ULONG_PTR)v193;
        v6 = v194;
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v115 - 48, 0, 1u, v11);
      }
      v142 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v115 - 48), 0xFFFFFFFFFFFFFFFFuLL);
      v113 = v142 <= 1;
      BugCheckParameter4 = v142 - 1;
      if ( v113 )
      {
        if ( *(_QWORD *)(v115 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v115 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v115 - 48) >> 8)],
            v115,
            3uLL,
            *(_QWORD *)(v115 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v115, 4uLL, BugCheckParameter4);
        }
        ObpDeferObjectDeletion(v115 - 48);
      }
    }
    v18 = BugCheckParameter3;
    v8 = v2;
    v17 = v2;
  }
  if ( (ExpPoolFlags & 0x207) != 0 )
  {
    if ( (v175 & 0xC0) != 0 && (ExpPoolFlags & 0x200) != 0 )
    {
      ExpCheckForLookaside((_QWORD *)v8, v18);
    }
    if ( (ExpPoolFlags & 1) != 0 )
    {
      KeCheckForTimer(v8, BugCheckParameter3);
    }
    if ( (ExpPoolFlags & 4) != 0 )
    {
      ExpCheckForResource((__int64 *)v8, BugCheckParameter3);
    }
    if ( (ExpPoolFlags & 2) != 0 )
    {
      ExpCheckForWorker(v8, BugCheckParameter3);
    }
  }
  if ( (ExpPoolFlags & 0x10) != 0 )
  {
    VfPtFreePoolNotification(v8, v11, BugCheckParameter3, v2);
  }
  v184 = 0;
  LOBYTE(v194) = 0;
  v182[0] = 0;
  if ( v11 == PoolHitTag )
  {
    __debugbreak();
  }
  v19 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v19 = ExpPoolFlagsToPoolType(v175, v175 & 0x10, &v184, &v194, v182);
    if ( (int)v19 >= 0 )
    {
      v150 = v184;
      if ( (_BYTE)v194 )
      {
        v150 = v184 | 8;
        v184 |= 8u;
      }
      EtwTracePool(3618, v150, v11, v17, BugCheckParameter3);
    }
  }
  LODWORD(v19) = KeGetPcr()->Prcb.Number;
  v20 = PoolTrackTableMask;
  v21 = (__int64)*(&ExPoolTagTables + v19);
  v22 = PoolTrackTableMask & ((40543 * v11) ^ ((40543 * (unsigned __int64)v11) >> 32));
  v23 = v22;
  while ( 1 )
  {
    v24 = *(_DWORD *)(v21 + 80LL * v22);
    v25 = v21 + 80LL * v22;
    if ( v24 == v11 )
    {
      break;
    }
    if ( v24 || (v123 = *(_DWORD *)(PoolTrackTable + 80LL * v22)) == 0 )
    {
      v22 = v20 & (v22 + 1);
      if ( v22 == v23 )
      {
        LockHandle.LockQueue.Lock = &ExpTaggedPoolLock;
        LockHandle.LockQueue.Next = 0LL;
        *(_QWORD *)&LockHandle.OldIrql = 0LL;
        v26 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v26, 2);
        }
        LockHandle.OldIrql = v26;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v27 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&LockHandle);
          if ( v27 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v27);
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
            v144 = -(__int64)BugCheckParameter3;
            v145 = (volatile signed __int64 *)((char *)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number)
                                             + 80 * (unsigned int)(PoolTrackTableSize - 1));
            if ( (v175 & 0x100) != 0 )
            {
              _InterlockedIncrement64(v145 + 6);
              _InterlockedAdd64(v145 + 4, v144);
            }
            else
            {
              _InterlockedIncrement64(v145 + 3);
              _InterlockedAdd64(v145 + 1, v144);
            }
            goto LABEL_59;
          }
          v29 = (char *)PoolTrackTableExpansion + 80 * k;
          if ( *(_DWORD *)v29 == v11 )
          {
            break;
          }
          if ( !*(_DWORD *)v29 )
          {
            goto LABEL_228;
          }
        }
        if ( (v175 & 0x100) != 0 )
        {
          v31 = 0;
          v32 = (volatile signed __int64 *)(v29 + 32);
          v33 = (volatile signed __int64 *)(v29 + 48);
        }
        else
        {
          v31 = 1;
          v32 = (volatile signed __int64 *)(v29 + 8);
          v33 = (volatile signed __int64 *)(v29 + 24);
        }
        _InterlockedIncrement64(v33);
        v34 = _InterlockedExchangeAdd64(v32, -(__int64)BugCheckParameter3);
        if ( *((_QWORD *)v29 + 9) )
        {
          v151 = &v29[8 * v31];
          if ( (v151[56] & 1) == 0 )
          {
            v152 = *((_QWORD *)v151 + 7);
            v153 = (4 * BugCheckParameter3 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
            if ( v153 == 64 )
            {
              v153 = 128LL;
            }
            while ( 1 )
            {
              v154 = v153 + v34;
              if ( v34 >= v152 || v154 >= v152 )
              {
                break;
              }
              v155 = v152;
              v152 = _InterlockedCompareExchange64((volatile signed __int64 *)v151 + 7, v154, v152);
              if ( v155 == v152 )
              {
                v157 = *((_QWORD *)v29 + 9);
                v158 = v152 - v154;
                v159 = -v158;
                if ( v158 >= 0 )
                {
                  v159 = v158;
                }
                if ( *(_QWORD *)(v157 + 24LL * v31 + 16) || *(_QWORD *)(v157 + 24LL * v31 + 24) )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v157 + 24LL * v31 + 32), -v159);
                }
                break;
              }
              v34 = *v32;
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_59;
      }
    }
    else
    {
      *(_DWORD *)v25 = v123;
      v124 = *(_QWORD *)(PoolTrackTable + 80LL * v22 + 72);
      if ( v124 )
      {
        *(_QWORD *)(v25 + 72) = v124;
      }
    }
  }
  if ( (v175 & 0x100) != 0 )
  {
    v66 = 0;
    v67 = (volatile signed __int64 *)(v25 + 32);
    v68 = (volatile signed __int64 *)(v25 + 48);
    v69 = 0LL;
  }
  else
  {
    v66 = 1;
    v67 = (volatile signed __int64 *)(v25 + 8);
    v68 = (volatile signed __int64 *)(v25 + 24);
    v69 = 24LL;
  }
  _InterlockedIncrement64(v68);
  v70 = _InterlockedExchangeAdd64(v67, -(__int64)BugCheckParameter3);
  if ( *(_QWORD *)(v25 + 72) )
  {
    v71 = v25 + 8LL * v66;
    if ( (*(_BYTE *)(v71 + 56) & 1) == 0 )
    {
      v72 = *(_QWORD *)(v71 + 56);
      v73 = (4 * BugCheckParameter3 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
      if ( v73 == 64 )
      {
        v73 = 128LL;
      }
      while ( 1 )
      {
        v74 = v73 + v70;
        if ( v70 >= v72 || v74 >= v72 )
        {
          break;
        }
        v75 = v72;
        v72 = _InterlockedCompareExchange64((volatile signed __int64 *)(v71 + 56), v74, v72);
        if ( v75 == v72 )
        {
          v160 = v72 - v74;
          v161 = -v160;
          if ( v160 >= 0 )
          {
            v161 = v160;
          }
          v162 = v69 + *(_QWORD *)(v25 + 72);
          if ( *(_QWORD *)(v162 + 16) || *(_QWORD *)(v162 + 24) )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v162 + 32), -v161);
          }
          break;
        }
        v70 = *v67;
      }
    }
  }
LABEL_59:
  if ( (v175 & 0x400) != 0 )
  {
    ViFreeTrackedPool(v2, BugCheckParameter3, BYTE1(v175) & 1, 0);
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
    v174 = (_BYTE *)(KasaniShadow + ((v8 + 0x800000000000LL) >> 3));
    if ( BugCheckParameter3 >> 3 )
    {
      memset_0((void *)(KasaniShadow + ((v8 + 0x800000000000LL) >> 3)), 0, BugCheckParameter3 >> 3);
      v174 += BugCheckParameter3 >> 3;
    }
    if ( (BugCheckParameter3 & 7) != 0 )
    {
      *v174 = BugCheckParameter3 & 7;
    }
  }
  v35 = *(_QWORD *)(v6 + 56);
  if ( BugCheckParameter3 - 513 > 0xD7F
    || !v35
    || ((v148 = v35
              + (((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap
                                + ((unsigned int)(BugCheckParameter3 + 15) >> 4))
                - 33
                + 1LL) << 6),
         ++*(_DWORD *)(v148 + 28),
         *(_WORD *)v148 >= *(_WORD *)(v148 + 16))
      ? (++*(_DWORD *)(v148 + 32), v149 = 0)
      : (RtlpInterlockedPushEntrySList((PSLIST_HEADER)v148, (PSLIST_ENTRY)v8), v149 = 1),
        !v149) )
  {
    if ( (_WORD)v8 )
    {
      v36 = v6 + 320;
    }
    else
    {
      v37 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68790, 2 * ((v8 - qword_140E68788) >> 20));
      if ( !v37 || (_DWORD)v37 == 3 )
      {
        RtlpHpLargeFree(v6, v8);
        return;
      }
      v36 = v6 + 320;
      if ( (_DWORD)v37 == 2 )
      {
        v36 = v6 + 512;
      }
    }
    v38 = *(_QWORD *)v36;
    v39 = v8 & *(_QWORD *)v36;
    if ( !(RtlpHpHeapGlobals ^ v36 ^ *(_QWORD *)(v39 + 0x10) ^ v39) )
    {
      v40 = *(_BYTE *)(v36 + 8);
      v41 = v39 + 32LL * ((unsigned int)(v8 - v39) >> v40);
      v42 = -32LL * *(unsigned __int8 *)(v41 + 26) + v41;
      v43 = *(_BYTE *)(v42 + 24);
      v44 = v39 + ((__int64)(v42 - v39) >> 5 << v40);
      if ( (v44 == v8) + v43 == 11 )
      {
        v45 = *(__int64 **)(v36 + 24);
        v46 = (unsigned __int64)*(unsigned __int16 *)(v44 + 44) << 6;
        v47 = (((unsigned int)v8
              - ((_DWORD)v44
               + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v44 + 40) ^ (unsigned int)(v44 >> 12)) >> 16)))
             * (unsigned __int64)*(unsigned int *)((char *)v45 + v46 + 72)) >> 32;
        if ( (_DWORD)v8
           - ((_DWORD)v44
            + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v44 + 40) ^ (unsigned int)(v44 >> 12)) >> 16)) != (unsigned __int16)(qword_140E28488 ^ *(_WORD *)(v44 + 40) ^ (v44 >> 12)) * ((((unsigned int)v8 - ((_DWORD)v44 + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v44 + 40) ^ (unsigned int)(v44 >> 12)) >> 16))) * (unsigned __int64)*(unsigned int *)((char *)v45 + v46 + 72)) >> 32) )
        {
          return;
        }
        v48 = (*((_DWORD *)v45 + 19) >> 13) & 0x3FFFF;
        _BitScanReverse(&v49, v48);
        v50 = (*((_DWORD *)v45 + 19) >> 4) & 0x1FF;
        v51 = 1 << v49;
        v52 = v49 - 2;
        v185[1] = v52;
        v53 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v52) + 8LL * (v48 ^ v51) + 8)
                        + 8 * v50);
        if ( !v53 )
        {
          LOWORD(v53) = RtlpHpLfhThreadDataInitializeSet((__int64)v45);
        }
        if ( (_WORD)v53 != *(_WORD *)(v44 + 46) || *(_BYTE *)(v44 + 22) == 1 )
        {
          v54 = v47;
          v55 = *(_QWORD *)(v44 + 8 * (v47 >> 6) + 64);
          if ( _bittest64(&v55, v47 & 0x3F) )
          {
            v56 = *(_QWORD *)(v44 + 16);
            do
            {
              BugCheckParameter3_4 = HIDWORD(v56);
              v176 = v56;
              if ( BYTE6(v56) == 1 )
              {
                BYTE6(v176) = 2;
              }
              if ( v8 )
              {
                v57 = v45[10];
                *(_WORD *)v8 = v56;
                LOWORD(v176) = v47 + 1;
                *(_DWORD *)(v8 + 8) = v8 ^ HIDWORD(v57) ^ __ROL4__(*(_DWORD *)v8 ^ v57, v56);
              }
              WORD1(v176) = WORD1(v56) + 1;
              v58 = (unsigned __int64)*(unsigned __int16 *)(v44 + 44) << 6;
              v59 = v56;
              v56 = _InterlockedCompareExchange64((volatile signed __int64 *)(v44 + 16), v176, v56);
            }
            while ( v59 != v56 );
            if ( !*((_BYTE *)v45 + v58 + 92) )
            {
              *((_BYTE *)v45 + v58 + 92) = 1;
              if ( !(BYTE1(**(_QWORD **)(*v45 + 56)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD **)(*v45 + 56));
              }
            }
            if ( BYTE2(BugCheckParameter3_4) == 1 )
            {
              v60 = &v45[8 * (unsigned __int16)BugCheckParameter3_4];
              _m_prefetchw(v60 + 1);
              v61 = v60[1];
              v62 = *(_QWORD *)(v44 + 24);
              *(_QWORD *)(v44 + 24) = v62 & 0xFFF | (v61 - (v61 & 0xFFF));
              v64 = v61;
              v63 = _InterlockedCompareExchange64(v60 + 1, v61 & 0xFFF | v44, v61);
              if ( v64 != v63 )
              {
                do
                {
                  v65 = v63;
                  *(_QWORD *)(v44 + 24) = v62 ^ (v63 ^ v62) & 0xFFFFFFFFFFFFF000uLL;
                  v63 = _InterlockedCompareExchange64(v60 + 1, v44 | v63 & 0xFFF, v63);
                }
                while ( v63 != v65 );
              }
            }
            return;
          }
        }
        else
        {
          v163 = *(_QWORD *)(v44 + 8 * (v47 >> 6) + 64);
          v164 = __ROL8__(-2LL, v47 & 0x3F);
          v54 = v47;
          *(_QWORD *)(v44 + 8 * (v47 >> 6) + 64) = v163 & v164;
          if ( (~v164 & v163) != 0 )
          {
            ++*(_WORD *)(v44 + 32);
            return;
          }
        }
        RtlpLogHeapFailure(17, *v45, v8, v44, v54, 0LL);
        return;
      }
      v185[0] = 0;
      v116 = (_WORD *)((v38 & v42) + ((v42 - (v38 & v42)) >> 5 << v40));
      if ( (v43 & 3) == 3 )
      {
        if ( (_WORD *)v8 == v116 )
        {
          goto LABEL_184;
        }
        if ( v43 == 15 )
        {
          if ( v8 > (unsigned __int64)v116 )
          {
            if ( (unsigned int)RtlpHpVsContextFree(*(_QWORD *)(v36 + 32), v116, v8, v185) )
            {
              v117 = *(_QWORD *)(v36 + 24);
              if ( v185[0] < *(unsigned __int16 *)(v117 + 68) )
              {
                v118 = v117
                     + 8LL
                     * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap
                                      + ((unsigned __int64)(v185[0] + 15) >> 4))
                      - 1);
                do
                {
                  v178 = *(_QWORD *)(v118 + 448);
                  v119 = v178;
                  v120 = v178;
                  if ( (v178 & 1) == 0 )
                  {
                    break;
                  }
                  if ( WORD1(v178) > 1u )
                  {
                    --WORD1(v178);
                    v120 = v178;
                  }
                }
                while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v118 + 448), v120, v119) != v119 );
              }
            }
            return;
          }
LABEL_184:
          RtlpHpSegPageRangeShrink(v36, v42, v42);
          return;
        }
      }
    }
    RtlpLogHeapFailure(9, *(_QWORD *)(v36 + 56), v8, 0LL, 0LL, 0LL);
  }
}
