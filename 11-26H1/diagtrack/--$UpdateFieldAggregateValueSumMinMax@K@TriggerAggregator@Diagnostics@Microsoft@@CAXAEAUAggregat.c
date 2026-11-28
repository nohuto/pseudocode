/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x180106348
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x180106798 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned long>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  __int64 *v3; // r9
  __int64 *v4; // rcx
  unsigned int v5; // edx
  __int64 *i; // rax
  unsigned int *v7; // r9
  __int64 result; // rax
  unsigned int v9; // ecx
  bool v10; // cf
  int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)a2 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v11);
  v3 = *(__int64 **)(a1 + 136);
  v4 = v3;
  v5 = **(_DWORD **)(a2 + 8);
  for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    if ( *((_BYTE *)i + 32) < a3 )
      i += 2;
    else
      v4 = i;
  }
  if ( *((_BYTE *)v4 + 25) || a3 < *((_BYTE *)v4 + 32) || v4 == v3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x375,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v11);
  v7 = (unsigned int *)v4[5];
  result = v4[6] - (_QWORD)v7;
  if ( result != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x378,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v11);
  v9 = *v7;
  switch ( a3 )
  {
    case 6u:
      v10 = v9 < v5;
      break;
    case 5u:
      v10 = v5 < v9;
      break;
    case 4u:
      result = v9 + v5;
      if ( (unsigned int)result < v9 )
        result = 0xFFFFFFFFLL;
      v9 = result;
      goto LABEL_19;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x361,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v11);
  }
  if ( v10 )
    v9 = v5;
LABEL_19:
  *v7 = v9;
  return result;
}
