/*
 * XREFs of RtlAbsoluteToSelfRelativeSD
 * Callers:
 *     <none>
 * Callees:
 *     RtlMakeSelfRelativeSD
 */

NTSTATUS RtlAbsoluteToSelfRelativeSD(
        PSECURITY_DESCRIPTOR AbsoluteSecurityDescriptor,
        PSECURITY_DESCRIPTOR SelfRelativeSecurityDescriptor,
        PULONG BufferLength)
{
  if ( *((__int16 *)AbsoluteSecurityDescriptor + 1) >= 0 )
  {
    return RtlMakeSelfRelativeSD(AbsoluteSecurityDescriptor, SelfRelativeSecurityDescriptor, BufferLength);
  }
  else
  {
    return STATUS_BAD_DESCRIPTOR_FORMAT;
  }
}
