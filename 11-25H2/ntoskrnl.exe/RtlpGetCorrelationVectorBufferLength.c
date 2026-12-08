/*
 * XREFs of RtlpGetCorrelationVectorBufferLength
 * Callers:
 *     RtlExtendCorrelationVector
 *     RtlIncrementCorrelationVector
 *     RtlpGetCorrelationVectorEndPosition
 *     RtlpGetCorrelationVectorLastDotPosition
 *     RtlpGetLastContiguosBase64Position
 *     RtlValidateCorrelationVector
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetCorrelationVectorBufferLength(PCORRELATION_VECTOR a1)
{
  __int64 result; // rax

  if ( a1->Version == 1 )
  {
    return 65LL;
  }
  result = 0xFFFFFFFFLL;
  if ( a1->Version == 2 )
  {
    return 129LL;
  }
  return result;
}
