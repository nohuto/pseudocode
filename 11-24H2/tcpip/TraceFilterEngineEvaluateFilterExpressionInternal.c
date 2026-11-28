/*
 * XREFs of TraceFilterEngineEvaluateFilterExpressionInternal @ 0x140144270
 * Callers:
 *     TcpipEvaluateNlFilter @ 0x14009AE04 (TcpipEvaluateNlFilter.c)
 *     TcpipEvaluateTlFilter @ 0x1400A7990 (TcpipEvaluateTlFilter.c)
 * Callees:
 *     TraceFilterEngineAllowedByRuleEx2Internal @ 0x14014420C (TraceFilterEngineAllowedByRuleEx2Internal.c)
 */

__int64 __fastcall TraceFilterEngineEvaluateFilterExpressionInternal(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        char *a5)
{
  char *v5; // r14
  unsigned int v6; // ebx
  unsigned int v8; // eax
  unsigned int i; // r15d
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // ecx
  char v15; // r13
  char v16; // al
  int v19; // [rsp+98h] [rbp+20h] BYREF

  v19 = a4;
  v5 = a5;
  v6 = 0;
  LOBYTE(v19) = 0;
  v8 = a2;
  if ( a5 && a1 && a3 && a2 <= 0x22 )
  {
    *a5 = 1;
    for ( i = 0; ; ++i )
    {
      if ( i >= v8 )
        return v6;
      v11 = 32LL * i;
      v12 = *(unsigned __int8 *)(v11 + a1);
      if ( (unsigned __int8)v12 >= 0x22u )
        return (unsigned int)-1073741811;
      _mm_lfence();
      v13 = *(_QWORD *)(a3 + 8 * v12);
      if ( v13 )
      {
        if ( *(_BYTE *)(v13 + 1) )
          break;
      }
LABEL_20:
      v8 = a2;
    }
    if ( (unsigned __int8)v12 > 0x16u || (v14 = 4231680, !_bittest(&v14, v12)) )
    {
      *v5 = TraceFilterEngineAllowedByRuleEx2Internal(
              *(_BYTE *)(v11 + a1),
              *(_QWORD *)(v11 + a1 + 8),
              *(unsigned int *)(v11 + a1 + 4),
              0LL,
              a3);
      goto LABEL_19;
    }
    v15 = TraceFilterEngineAllowedByRuleEx2Internal(
            *(_BYTE *)(v11 + a1),
            *(_QWORD *)(v11 + a1 + 8),
            *(unsigned int *)(v11 + a1 + 4),
            &v19,
            a3);
    v16 = TraceFilterEngineAllowedByRuleEx2Internal(
            v12,
            *(_QWORD *)(v11 + a1 + 24),
            *(unsigned int *)(v11 + a1 + 16),
            0LL,
            a3);
    if ( (_BYTE)v19 )
    {
      if ( !v15 )
        goto LABEL_17;
    }
    else if ( v15 )
    {
      goto LABEL_19;
    }
    if ( v16 )
    {
LABEL_19:
      if ( !*v5 )
        return v6;
      goto LABEL_20;
    }
LABEL_17:
    *v5 = 0;
    goto LABEL_19;
  }
  return 3221225485LL;
}
