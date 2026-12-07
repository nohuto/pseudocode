/*
 * XREFs of RtlSubAuthorityCountSid
 * Callers:
 *     LookupSidInTable
 *     NtCreateLowBoxToken
 *     NtQueryInformationToken
 *     NtSetInformationToken
 *     RtlEnumerateBoundaryDescriptorEntries
 *     RtlGetAppContainerSidType
 *     RtlIsElevatedRid
 *     RtlpValidateSidBuffer
 *     RtlReplaceSidInSd
 *     SepCheckCapabilities
 *     SepCopyTokenLoggingInformation
 *     SeQueryInformationToken
 *     SeQueryMandatoryLabel
 *     SeSubProcessToken
 * Callees:
 *     <none>
 */

PUCHAR __stdcall RtlSubAuthorityCountSid(PSID Sid)
{
  return (PUCHAR)Sid + 1;
}
