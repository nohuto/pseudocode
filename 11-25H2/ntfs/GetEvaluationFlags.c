/*
 * XREFs of GetEvaluationFlags @ 0x140033420
 * Callers:
 *     SrpGetEvaluationFlags @ 0x1400332B8 (SrpGetEvaluationFlags.c)
 * Callees:
 *     QueryAttributes @ 0x1400336CC (QueryAttributes.c)
 */

__int64 __fastcall GetEvaluationFlags(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r13
  int v4; // eax
  _QWORD *v5; // rbx
  int v6; // r12d
  __int64 *v7; // r14
  __int64 v8; // rbp
  __int64 v10; // rsi
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 )
    return 3221225485LL;
  *a2 = 0LL;
  P = 0LL;
  v3 = 0LL;
  v4 = QueryAttributes(a1, 8LL, &P);
  v5 = P;
  v6 = v4;
  if ( v4 < 0 )
    goto LABEL_8;
  v7 = 0LL;
  if ( P )
  {
    v8 = 0LL;
    if ( *((_DWORD *)P + 1) )
    {
      do
      {
        v10 = v5[1];
        if ( *(_DWORD *)(v10 + 40 * v8 + 24)
          && *(_QWORD *)(v10 + 40 * v8 + 32)
          && (*(_WORD *)(v10 + 40 * v8) & 0xFFFE) == 0x2A
          && RtlCompareMemory(
               *(const void **)(v10 + 40 * v8 + 8),
               L"EDP://EvaluationFlags",
               *(unsigned __int16 *)(v10 + 40 * v8)) == *(unsigned __int16 *)(v10 + 40 * v8) )
        {
          v7 = *(__int64 **)(v10 + 40 * v8 + 32);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < *((_DWORD *)v5 + 1) );
      if ( v7 )
        v3 = *v7;
    }
LABEL_8:
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
  }
  if ( v6 >= 0 )
    *a2 = v3;
  return (unsigned int)v6;
}
