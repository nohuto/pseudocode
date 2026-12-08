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
  int CorrelationVectorBufferLength; // eax
  __int64 v3; // r8
  DWORD v4; // r11d

  if ( (int)RtlpGetCorrelationVectorEndPosition(CorrelationVector) < 0 )
  {
    return -2147483643;
  }
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(CorrelationVector);
  if ( (int)v3 >= CorrelationVectorBufferLength - 3 )
  {
    return -2147483643;
  }
  *(_WORD *)&CorrelationVector->Vector[v3] = 12334;
  CorrelationVector->Vector[v3 + 2] = v4;
  return v4;
}
