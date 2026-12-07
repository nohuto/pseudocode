/*
 * XREFs of RtlEqualSid
 * Callers:
 *     _SysCtxRegOpenCurrentUserKey
 *     AlpcpCheckConnectionSecurity
 *     AlpcpPortQueryConnectedSidInfo
 *     CmpBuildAdminInformation
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeyOwnerForPca
 *     LookupSidInTable
 *     NtCreateEvent
 *     NtCreateLowBoxToken
 *     NtQueryInformationToken
 *     NtSetInformationToken
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObpCreateHandle
 *     ObpVerifyAccessToBoundaryEntry
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDqSameUserHive
 *     PspLookupProcessQuotaBlock
 *     RtlFindAceBySid
 *     RtlGetAppContainerNamedObjectPath
 *     RtlpCompareKnownObjectAces
 *     RtlpGenerateInheritedAce
 *     RtlpIsDuplicateAce
 *     RtlpSysVolCheckOwnerAndSecurity
 *     SeCheckAuditPrivilege
 *     SeCompareTokens
 *     SeFastTraverseCheck
 *     SepAdjustGroups
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepApplyMandatoryAccess
 *     SepCapabilitiesHasAppSiloBaseSID
 *     SepCheckCapabilities
 *     SepCompareSidAndAttributeArrays
 *     SepCompareSidValuesBlocks
 *     SepCreateAppContainerToken
 *     SepCreateImpersonationTokenDacl
 *     SepCreateTokenEx
 *     SepFindMatchingAntiTamperEntry
 *     SepFindMatchingCachedHandlesEntry
 *     SepFindMatchingLowBoxNumberEntry
 *     SepFindSharedSidEntry
 *     SepIdAssignableAsGroup
 *     SepIsImpersonationAllowedDueToCapability
 *     SepIsSidEqual
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SepRemoveAceFromTokenDefaultDacl
 *     SePrivilegedServiceAuditAlarm
 *     SepRmReferenceFindCap
 *     SepSetProcessTrustLabelAceForToken
 *     SepSetTrustLevelForProcessToken
 *     SepValidOwnerSubjectContext
 *     SeSetTokenTamperProtection
 *     SeSinglePrivilegeCheck
 *     SeSinglePrivilegeCheckEx
 *     SeTokenCanImpersonate
 * Callees:
 *     memcmp
 */

BOOLEAN __stdcall RtlEqualSid(PSID Sid1, PSID Sid2)
{
  return *(_WORD *)Sid1 == *(_WORD *)Sid2
      && memcmp(Sid1, Sid2, 4 * ((unsigned __int64)*(unsigned __int16 *)Sid1 >> 8) + 8) == 0;
}
