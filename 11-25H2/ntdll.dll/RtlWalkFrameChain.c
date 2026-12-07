/*
 * XREFs of RtlWalkFrameChain
 * Callers:
 *     EtwpWriteToPrivateBuffers
 *     RtlCaptureStackBackTrace
 * Callees:
 *     RtlpWalkFrameChain
 */

ULONG RtlWalkFrameChain(PVOID *Callers, ULONG Count, ULONG Flags)
{
  __int64 v3; // r8
  int v4; // ecx
  ULONG result; // eax

  if ( (Flags & 0xFFFF00FF) != 0 )
  {
    return 0;
  }
  v3 = Flags >> 8;
  if ( (unsigned int)v3 > 0xFE || Count == -1 )
  {
    return 0;
  }
  v4 = RtlpWalkFrameChain((__int64)Callers, Count + 1, v3, (int)v3 + 1);
  result = v4 - 1;
  if ( !v4 )
  {
    return 0;
  }
  return result;
}
