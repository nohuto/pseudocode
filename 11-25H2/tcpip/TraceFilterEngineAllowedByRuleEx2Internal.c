/*
 * XREFs of TraceFilterEngineAllowedByRuleEx2Internal @ 0x14014439C
 * Callers:
 *     TraceFilterEngineEvaluateFilterExpressionInternal @ 0x140144400 (TraceFilterEngineEvaluateFilterExpressionInternal.c)
 * Callees:
 *     TraceFilterEnginepEvaluateBinaryRuleEx @ 0x1401447FC (TraceFilterEnginepEvaluateBinaryRuleEx.c)
 */

char __fastcall TraceFilterEngineAllowedByRuleEx2Internal(
        unsigned __int8 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        __int64 a5)
{
  _BYTE *v5; // rdi
  __int64 v6; // rbx

  v5 = a4;
  LOBYTE(a4) = 1;
  if ( v5 )
    *v5 = 0;
  if ( a1 < 0x22u )
  {
    _mm_lfence();
    v6 = *(_QWORD *)(a5 + 8LL * a1);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 1) )
      {
        LOBYTE(a4) = TraceFilterEnginepEvaluateBinaryRuleEx(*(_QWORD *)(a5 + 8LL * a1), a2, a3, a4);
        if ( v5 )
          *v5 = *(_BYTE *)(v6 + 1) >> 7;
      }
    }
  }
  return (char)a4;
}
