/*
 * XREFs of ??$GetFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAMMMVFieldAggregationMode@12@@Z @ 0x1802EF3F0
 * Callers:
 *     ??$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802F1C48 (--$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<float>(
        float a1,
        double a2,
        char a3)
{
  __int128 v3; // xmm2
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( a3 )
  {
    case 6:
      *(float *)&a2 = fmaxf(*(float *)&a2, a1);
      break;
    case 5:
      *(float *)&a2 = fminf(*(float *)&a2, a1);
      break;
    case 4:
      v3 = *(_OWORD *)&a2;
      *(float *)&v3 = *(float *)&a2 + a1;
      if ( *(float *)&a2 < 0.0 || a1 <= *(float *)&v3 )
      {
        if ( *(float *)&a2 >= 0.0 || *(float *)&v3 <= a1 )
          *(_OWORD *)&a2 = v3;
        else
          *(_OWORD *)&a2 = LODWORD(FLOAT_1_1754944eN38);
      }
      else
      {
        *(_OWORD *)&a2 = LODWORD(FLOAT_3_4028235e38);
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
