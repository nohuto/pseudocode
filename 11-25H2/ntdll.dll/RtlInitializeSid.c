/*
 * XREFs of RtlInitializeSid
 * Callers:
 *     RtlpCompareKnownObjectAces
 *     RtlpConvertAclToAutoInherit
 *     WerpAllocateAndInitializeSid
 * Callees:
 *     <none>
 */

NTSTATUS RtlInitializeSid(PSID Sid, PSID_IDENTIFIER_AUTHORITY IdentifierAuthority, UCHAR SubAuthorityCount)
{
  if ( SubAuthorityCount > 0xFu )
  {
    return STATUS_INVALID_PARAMETER;
  }
  *((_BYTE *)Sid + 1) = SubAuthorityCount;
  *(_BYTE *)Sid = 1;
  *(_SID_IDENTIFIER_AUTHORITY *)((char *)Sid + 2) = *IdentifierAuthority;
  return 0;
}
