/*
 * XREFs of RtlExtendCorrelationVector
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlpGetCorrelationVectorEndPosition
 */

DWORD RtlExtendCorrelationVector(PCORRELATION_VECTOR CorrelationVector)
{
  CORRELATION_VECTOR *v1; // rcx
  int CorrelationVectorBufferLength; // eax
  __int64 v3; // rcx
  DWORD v4; // r10d
  __int64 v5; // r11

  if ( (int)RtlpGetCorrelationVectorEndPosition(CorrelationVector) < 0 )
  {
    return -2147483643;
  }
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(v1);
  if ( (int)v5 >= CorrelationVectorBufferLength - 3 )
  {
    return -2147483643;
  }
  *(_WORD *)(v5 + v3 + 1) = 12334;
  *(_BYTE *)(v5 + v3 + 3) = v4;
  return v4;
}
