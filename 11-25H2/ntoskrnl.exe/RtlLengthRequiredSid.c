/*
 * XREFs of RtlLengthRequiredSid
 * Callers:
 *     CMFCreateSecurityDescriptor
 *     CmpAdminSystemSecurityDescriptor
 *     CmpHiveRootSecurityDescriptor
 *     CmpInitializeTrustedInstallerSid
 *     DrvDbGetSecurityDescriptor
 *     EtwpApplyPayloadFilterInternal
 *     IopCreateUmdfDirectory
 *     NtQueryQuotaInformationFile
 *     NtSetUuidSeed
 *     PiAuAllocateAndInitializeSid
 *     PiAuCheckClientInteractive
 *     PopCreateHiberFileSecurityDescriptor
 *     PopCreateTimebrokerServiceSid
 *     PopNetInitialize
 *     PspInitializeCpuPartitionsDefaultSd
 *     RtlAllocateAndInitializeSidEx
 *     RtlEnumerateBoundaryDescriptorEntries
 *     RtlGetAppContainerParent
 *     RtlNormalizeSecurityDescriptor
 *     RtlpValidateSidBuffer
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepAllocateInstanceSid
 *     SepAppIdentityFromHash
 *     SepAppSuiteFromHash
 *     SepCreateTokenEx
 *     SepVariableInitialization
 *     SmKmStoreFileMakeSecurityDescriptor
 *     WdipAccessCheck
 * Callees:
 *     <none>
 */

ULONG __stdcall RtlLengthRequiredSid(ULONG SubAuthorityCount)
{
  if ( SubAuthorityCount > 0x3FFFFFF7 )
  {
    return -1;
  }
  else
  {
    return 4 * SubAuthorityCount + 8;
  }
}
