/*
 * XREFs of RtlpValidateSidBuffer
 * Callers:
 *     RtlEnumerateBoundaryDescriptorEntries
 * Callees:
 *     RtlLengthRequiredSid
 *     RtlSubAuthorityCountSid
 *     RtlValidSid
 */

BOOLEAN __fastcall RtlpValidateSidBuffer(PSID Sid, ULONG a2)
{
  PUCHAR v4; // rax

  if ( a2 < 8 )
  {
    return 0;
  }
  v4 = RtlSubAuthorityCountSid(Sid);
  if ( a2 < RtlLengthRequiredSid(*v4) )
  {
    return 0;
  }
  else
  {
    return RtlValidSid(Sid);
  }
}
