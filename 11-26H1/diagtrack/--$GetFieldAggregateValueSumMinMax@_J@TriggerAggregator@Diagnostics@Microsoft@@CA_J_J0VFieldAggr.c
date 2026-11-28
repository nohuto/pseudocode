/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@_J@TriggerAggregator@Diagnostics@Microsoft@@CA_J_J0VFieldAggregationMode@12@@Z @ 0x180106460
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@_J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1801064E4 (--$UpdateFieldAggregateValueSumMinMax@_J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggrega.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<__int64>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rax
  bool v5; // cc
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a3 )
  {
    case 6:
      v5 = a1 < a2;
      break;
    case 5:
      v5 = a2 < a1;
      break;
    case 4:
      v3 = a2 + a1;
      if ( a2 < 0 )
      {
        a2 += a1;
        if ( v3 > a1 )
          return 0x8000000000000000uLL;
      }
      else if ( v3 < a1 )
      {
        return 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        a2 += a1;
      }
      return a2;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x361,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v6);
  }
  if ( !v5 )
    return a1;
  return a2;
}
