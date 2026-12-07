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
  PCORRELATION_VECTOR v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  int CorrelationVectorLastDotPosition; // eax
  int v9; // esi
  CHAR *v11; // rdi
  int v12; // eax
  int v13; // [rsp+30h] [rbp-28h] BYREF
  char Buffer[16]; // [rsp+38h] [rbp-20h] BYREF

  v13 = 0;
  CorrelationVectorBufferLength = RtlpGetCorrelationVectorBufferLength(CorrelationVector, v1, v2);
  v7 = RtlValidateCorrelationVector(v5);
  if ( v7 >= 0 )
  {
    CorrelationVectorLastDotPosition = RtlpGetCorrelationVectorLastDotPosition(CorrelationVector, v6);
    v9 = CorrelationVectorLastDotPosition;
    if ( CorrelationVectorLastDotPosition >= 0
      && (v11 = &CorrelationVector->Vector[CorrelationVectorLastDotPosition], sscanf_s(v11 + 1, "%d", &v13) == 1)
      && (++v13, v12 = snprintf_s(Buffer, 0xCuLL, 0xCuLL, "%d", v13), v12 < CorrelationVectorBufferLength - v9 - 2) )
    {
      strcpy_s(v11 + 1, v12 + 1, Buffer);
    }
    else
    {
      return -2147483643;
    }
  }
  return v7;
}
