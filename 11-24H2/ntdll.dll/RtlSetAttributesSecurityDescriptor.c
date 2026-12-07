/*
 * XREFs of RtlSetAttributesSecurityDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetControlSecurityDescriptor
 */

NTSTATUS RtlSetAttributesSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        SECURITY_DESCRIPTOR_CONTROL Control,
        PULONG Revision)
{
  *Revision = *(unsigned __int8 *)SecurityDescriptor;
  if ( *(_BYTE *)SecurityDescriptor == 1 )
  {
    return RtlSetControlSecurityDescriptor(SecurityDescriptor, Control & 0x3FC0, Control & 0x3FC0);
  }
  else
  {
    return STATUS_UNKNOWN_REVISION;
  }
}
