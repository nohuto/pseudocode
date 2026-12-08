/*
 * XREFs of RtlpGetCorrelationVectorEndPosition
 * Callers:
 *     RtlExtendCorrelationVector
 *     RtlValidateCorrelationVector
 * Callees:
 *     RtlpGetCorrelationVectorBufferLength
 */

__int64 __fastcall RtlpGetCorrelationVectorEndPosition(_BYTE *a1)
{
  int CorrelationVectorBufferLength; // eax
  int v2; // r8d
  __int64 v3; // r10
  int v4; // r9d
  __int64 i; // rdx
  __int64 result; // rax

  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(a1);
  v4 = CorrelationVectorBufferLength;
  if ( CorrelationVectorBufferLength > 0 )
  {
    for ( i = 0LL; i < CorrelationVectorBufferLength; ++i )
    {
      if ( !*(_BYTE *)(v3 + i + 1) )
      {
        break;
      }
      ++v2;
    }
  }
  result = 0xFFFFFFFFLL;
  if ( v4 > v2 )
  {
    return (unsigned int)v2;
  }
  return result;
}
