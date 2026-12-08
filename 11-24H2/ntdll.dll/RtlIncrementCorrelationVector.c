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
  int CorrelationVectorBufferLength; // ebp
  PCORRELATION_VECTOR v3; // rcx
  int v4; // ebx
  int CorrelationVectorLastDotPosition; // eax
  int v6; // esi
  CHAR *v8; // rdi
  int v9; // eax
  int v10; // [rsp+30h] [rbp-28h] BYREF
  char Buffer[16]; // [rsp+38h] [rbp-20h] BYREF

  v10 = 0;
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(CorrelationVector);
  v4 = RtlValidateCorrelationVector(v3);
  if ( v4 >= 0 )
  {
    CorrelationVectorLastDotPosition = RtlpGetCorrelationVectorLastDotPosition(CorrelationVector);
    v6 = CorrelationVectorLastDotPosition;
    if ( CorrelationVectorLastDotPosition >= 0
      && (v8 = &CorrelationVector->Vector[CorrelationVectorLastDotPosition], sscanf_s(v8 + 1, "%d", &v10) == 1)
      && (++v10, v9 = snprintf_s(Buffer, 0xCuLL, 0xCuLL, "%d", v10), v9 < CorrelationVectorBufferLength - v6 - 2) )
    {
      strcpy_s(v8 + 1, v9 + 1, Buffer);
    }
    else
    {
      return -2147483643;
    }
  }
  return v4;
}
