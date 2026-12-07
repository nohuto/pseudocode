/*
 * XREFs of RtlpValidateSidBuffer
 * Callers:
 *     RtlEnumerateBoundaryDescriptorEntries
 * Callees:
 *     RtlLengthRequiredSid
 *     RtlValidSid
 */

BOOLEAN __fastcall RtlpValidateSidBuffer(unsigned __int8 *Sid, ULONG a2)
{
  if ( a2 < 8 || a2 < RtlLengthRequiredSid(Sid[1]) )
  {
    return 0;
  }
  else
  {
    return RtlValidSid(Sid);
  }
}
