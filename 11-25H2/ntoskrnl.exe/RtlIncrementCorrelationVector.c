/*
 * XREFs of RtlIncrementCorrelationVector
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _snprintf_s
 *     RtlpGetCorrelationVectorBufferLength
 *     RtlpGetCorrelationVectorLastDotPosition
 *     RtlValidateCorrelationVector
 *     sscanf_s
 *     strcpy_s
 */

DWORD RtlIncrementCorrelationVector(PCORRELATION_VECTOR CorrelationVector)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  int CorrelationVectorBufferLength; // ebp
  __int64 v5; // rdx
  int v6; // ebx
  int CorrelationVectorLastDotPosition; // eax
  int v8; // esi
  CHAR *v9; // rdi
  int v10; // eax
  int v12; // [rsp+30h] [rbp-28h] BYREF
  char DstBuf[16]; // [rsp+38h] [rbp-20h] BYREF

  v12 = 0;
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(CorrelationVector, v1, v2);
  v6 = RtlValidateCorrelationVector(CorrelationVector);
  if ( v6 >= 0 )
  {
    CorrelationVectorLastDotPosition = RtlpGetCorrelationVectorLastDotPosition(CorrelationVector, v5);
    v8 = CorrelationVectorLastDotPosition;
    if ( CorrelationVectorLastDotPosition >= 0
      && (v9 = &CorrelationVector->Vector[CorrelationVectorLastDotPosition], sscanf_s(v9 + 1, "%d", &v12) == 1)
      && (++v12, v10 = snprintf_s(DstBuf, 0xCuLL, 0xCuLL, "%d", v12), v10 < CorrelationVectorBufferLength - v8 - 2) )
    {
      strcpy_s(v9 + 1, v10 + 1, DstBuf);
    }
    else
    {
      return -2147483643;
    }
  }
  return v6;
}
