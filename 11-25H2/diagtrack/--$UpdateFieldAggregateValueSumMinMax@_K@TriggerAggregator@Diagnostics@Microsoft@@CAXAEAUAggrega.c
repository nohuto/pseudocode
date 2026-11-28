/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18011D6E4
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18011D540 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ??$GetFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CA_K_K0VFieldAggregationMode@12@@Z @ 0x18011D7B8 (--$GetFieldAggregateValueSumMinMax@_K@TriggerAggregator@Diagnostics@Microsoft@@CA_K_K0VFieldAggr.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned __int64>(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  __int64 *v3; // rax
  __int64 *v4; // rdx
  __int64 *v5; // rcx
  __int64 v6; // r9
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *a2 != 8LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v10);
  v3 = (__int64 *)a2[1];
  v4 = *(__int64 **)(a1 + 136);
  v5 = v4;
  v6 = *v3;
  v7 = (__int64 *)v4[1];
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( *((_BYTE *)v7 + 32) < a3 )
    {
      v7 = (__int64 *)v7[2];
    }
    else
    {
      v5 = v7;
      v7 = (__int64 *)*v7;
    }
  }
  if ( *((_BYTE *)v5 + 25) || a3 < *((_BYTE *)v5 + 32) || v5 == v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x379,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v10);
  v8 = (__int64 *)v5[5];
  if ( v5[6] - (_QWORD)v8 != 8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v10);
  result = Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<unsigned __int64>(*v8, v6);
  *v8 = result;
  return result;
}
