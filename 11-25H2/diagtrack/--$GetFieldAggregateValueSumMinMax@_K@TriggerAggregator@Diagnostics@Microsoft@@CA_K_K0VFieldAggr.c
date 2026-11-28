/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CA_K_K0VFieldAggregationMode@12@@Z @ 0x18011D7B8
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18011D6E4 (--$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggrega.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<unsigned __int64>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        char a3)
{
  bool v4; // cf
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a3 )
  {
    case 6:
      v4 = a1 < a2;
      break;
    case 5:
      v4 = a2 < a1;
      break;
    case 4:
      a2 += a1;
      if ( a2 < a1 )
        return -1LL;
      return a2;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x365,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v5);
  }
  if ( !v4 )
    return a1;
  return a2;
}
