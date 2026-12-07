/*
 * XREFs of RtlCopySid
 * Callers:
 *     RtlAddAccessFilterAce
 *     RtlAddCompoundAce
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlAddProcessTrustLabelAce
 *     RtlAddResourceAttributeAce
 *     RtlAddScopedPolicyIDAce
 *     RtlCopySidAndAttributesArray
 *     RtlCreateAndSetSD
 *     RtlpAddKnownObjectAce
 *     RtlpGetDefaultTrustSubjectContext
 * Callees:
 *     memmove
 */

NTSTATUS RtlCopySid(ULONG DestinationSidLength, PSID DestinationSid, PSID SourceSid)
{
  ULONG v3; // eax

  v3 = 4 * *((unsigned __int8 *)SourceSid + 1) + 8;
  if ( v3 > DestinationSidLength )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  memmove(DestinationSid, SourceSid, v3);
  return 0;
}
