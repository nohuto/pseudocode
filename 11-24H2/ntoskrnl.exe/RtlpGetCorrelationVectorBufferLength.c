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

__int64 __fastcall RtlpGetCorrelationVectorBufferLength(_BYTE *a1)
{
  __int64 result; // rax

  if ( *a1 == 1 )
  {
    return 65LL;
  }
  result = 0xFFFFFFFFLL;
  if ( *a1 == 2 )
  {
    return 129LL;
  }
  return result;
}
