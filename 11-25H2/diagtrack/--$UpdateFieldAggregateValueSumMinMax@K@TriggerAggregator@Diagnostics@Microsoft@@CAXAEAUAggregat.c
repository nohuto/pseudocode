/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@K@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x18011D81C
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18011D540 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned long>(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  unsigned int *v3; // rax
  __int64 *v4; // rdx
  __int64 *v5; // rcx
  unsigned int v6; // r9d
  __int64 *v7; // rax
  unsigned int *v8; // rdx
  __int64 result; // rax
  unsigned int v10; // ecx
  bool v11; // cf
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *a2 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v12);
  v3 = (unsigned int *)a2[1];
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
      v12);
  v8 = (unsigned int *)v5[5];
  result = v5[6] - (_QWORD)v8;
  if ( result != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v12);
  v10 = *v8;
  switch ( a3 )
  {
    case 6u:
      v11 = v10 < v6;
      break;
    case 5u:
      v11 = v6 < v10;
      break;
    case 4u:
      result = v10 + v6;
      if ( (unsigned int)result < v10 )
        result = 0xFFFFFFFFLL;
      v10 = result;
      goto LABEL_19;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x365,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v12);
  }
  if ( v11 )
    v10 = v6;
LABEL_19:
  *v8 = v10;
  return result;
}
