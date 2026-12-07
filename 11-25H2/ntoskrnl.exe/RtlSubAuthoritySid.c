/*
 * XREFs of RtlSubAuthoritySid
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     _SysCtxRegOpenCurrentUserKey
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     ExpFirmwareAccessAppContainerCheck
 *     InitializeSidLookupTable
 *     LookupSidInTable
 *     NtCreateLowBoxToken
 *     NtQueryInformationToken
 *     NtSetInformationToken
 *     NtSetUuidSeed
 *     ObpVerifyCreatorAccessCheck
 *     PiAuCheckClientInteractive
 *     PopCreateHiberFileSecurityDescriptor
 *     RtlCapabilityCheck
 *     RtlGetAppContainerParent
 *     RtlIsElevatedRid
 *     RtlIsParentOfChildAppContainer
 *     RtlpCapabilityCheckSystemCapability
 *     RtlpGetTokenNamedObjectPath
 *     RtlpNewSecurityObject
 *     SepCheckCapabilities
 *     SepCopyTokenLoggingInformation
 *     SepValidateReferencedCachedHandles
 *     SeQueryInformationToken
 *     SeQueryMandatoryLabel
 *     SeSubProcessToken
 *     SmKmStoreFileMakeSecurityDescriptor
 * Callees:
 *     <none>
 */

PULONG __stdcall RtlSubAuthoritySid(PSID Sid, ULONG SubAuthority)
{
  return (PULONG)((char *)Sid + 4 * SubAuthority + 8);
}
