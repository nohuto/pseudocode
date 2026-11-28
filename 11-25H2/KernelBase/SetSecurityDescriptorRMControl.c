/*
 * XREFs of SetSecurityDescriptorRMControl @ 0x180109AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall SetSecurityDescriptorRMControl(PSECURITY_DESCRIPTOR SecurityDescriptor, PUCHAR RMControl)
{
  RtlSetSecurityDescriptorRMControl(SecurityDescriptor, RMControl);
  return 0;
}
