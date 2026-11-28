/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CANNNVFieldAggregationMode@12@@Z @ 0x1802EF474
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802F1D20 (--$UpdateFieldAggregateValueSumMinMax@N@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<double>(
        double a1,
        double a2,
        char a3)
{
  __int128 v3; // xmm2
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a3 )
  {
    case 6:
      a2 = fmax(a2, a1);
      break;
    case 5:
      a2 = fmin(a2, a1);
      break;
    case 4:
      *((double *)&v3 + 1) = *(&a2 + 1);
      *(double *)&v3 = a2 + a1;
      if ( a2 < 0.0 || a1 <= *(double *)&v3 )
      {
        if ( a2 >= 0.0 || *(double *)&v3 <= a1 )
          *(_OWORD *)&a2 = v3;
        else
          *(_OWORD *)&a2 = *(unsigned __int64 *)&DOUBLE_2_225073858507201eN308;
      }
      else
      {
        *(_OWORD *)&a2 = *(unsigned __int64 *)&DOUBLE_1_797693134862316e308;
      }
      break;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x361,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v5);
  }
  return *(__m128 *)&a2;
}
