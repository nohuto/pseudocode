/*
 * XREFs of RtlLengthRequiredSid
 * Callers:
 *     RtlAddSIDToBoundaryDescriptorEx
 *     RtlAllocateAndInitializeSidEx
 *     RtlNormalizeSecurityDescriptor
 *     RtlpValidateSidBuffer
 *     WerpAllocateAndInitializeSid
 *     WerpFreeSid
 * Callees:
 *     <none>
 */

ULONG RtlLengthRequiredSid(ULONG SubAuthorityCount)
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
