/*
 * XREFs of RtlLengthSid
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     BiCreateKeySecurityDescriptor
 *     CmpBuildAdminInformation
 *     DbgkpCreateNotificationEvent
 *     DrvDbGetSecurityDescriptor
 *     EtwpTiFillTokenIdentity
 *     EtwpTiSerializeTokenGroups
 *     ExpInitFullProcessSecurityInfo
 *     ExpWnfResolveScopeInstance
 *     ExWnfHiveUnloaded
 *     GetOperandValue
 *     IoCheckQuotaBufferValidity
 *     IopCheckGetQuotaBufferValidity
 *     LocalGetAceCondition
 *     LocalGetAclForString
 *     LocalGetRelativeAttributeForString
 *     LookupSidInTable
 *     MiCompareUserSidHotPatchNodes
 *     MiCreateMemoryEventSD
 *     MiCreatePagingFile
 *     MiFindUserSidHotPatchContext
 *     MiLoadHotPatchForUserSid
 *     NtSetUuidSeed
 *     ObCreateKernelObjectsSD
 *     ObpCaptureBoundaryDescriptor
 *     ObpCreateDefaultObjectTypeSD
 *     ObpGetDosDevicesProtection
 *     ObpGetSilosRootDirectory
 *     PfpCreateEventInternal
 *     PiAuCheckTokenMembership
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiUEventInitClientRegistrationContext
 *     PspRemoveQuotaBlock
 *     PspSessionObjectCreate
 *     RtlpCopyEffectiveAce
 *     RtlpCreateServerAcl
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlReplaceSidInSd
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SeCaptureSidAndAttributesArray
 *     SepAppendAceToTokenObjectAcl
 *     SmKmStoreFileMakeSecurityDescriptor
 *     sub_14097B2F0
 *     ViInitializeLocalSystemDescriptor
 *     WdipSemSqmInit
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlLengthSid(PSID Sid)
{
  return 4 * *((unsigned __int8 *)Sid + 1) + 8;
}
