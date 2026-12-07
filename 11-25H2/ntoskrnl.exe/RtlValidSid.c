/*
 * XREFs of RtlValidSid
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     _PnpGetPropertiesSecurityDescriptor
 *     AdtpPackageParameters
 *     DrvDbGetSecurityDescriptor
 *     ExpInitFullProcessSecurityInfo
 *     IoCheckQuotaBufferValidity
 *     IopCheckGetQuotaBufferValidity
 *     LocalGetAclForString
 *     NtManageHotPatch
 *     NtQueryQuotaInformationFile
 *     PiAuCheckClientInteractive
 *     PiAuCreateStandardSecurityObject
 *     PiAuCreateUserSids
 *     RtlAddAccessAllowedAceEx
 *     RtlAddAccessFilterAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlConvertSidToUnicodeString
 *     RtlEnumerateBoundaryDescriptorEntries
 *     RtlFormatCurrentUserKeyPath
 *     RtlLengthSidAsUnicodeString
 *     RtlpAddKnownObjectAce
 *     RtlpValidateSidBuffer
 *     RtlValidSecurityDescriptor
 *     SddlAddAccessFilterAce
 *     SddlAddMandatoryAce
 *     SddlAddProcessTrustLabelAce
 *     SddlAddScopedPolicyIDAce
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepReadSingleCap
 *     SepValidateCAPID
 *     SeSetTokenTamperProtection
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall RtlValidSid(PSID Sid)
{
  return (unsigned __int64)Sid > 0x7FFFFFFF0000LL && (*(_BYTE *)Sid & 0xF) == 1 && *((_BYTE *)Sid + 1) <= 0xFu;
}
