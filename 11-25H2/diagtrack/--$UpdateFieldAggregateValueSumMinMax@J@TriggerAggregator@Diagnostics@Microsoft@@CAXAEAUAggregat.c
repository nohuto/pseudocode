/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1801772D0
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x18011D540 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<long>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  __int64 *v3; // r9
  __int64 *v4; // rcx
  int v5; // edx
  __int64 *v6; // rax
  _DWORD *v7; // r9
  __int64 result; // rax
  bool v9; // cc
  int v10; // ecx
  int v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)a2 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x371,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v11);
  v3 = *(__int64 **)(a1 + 136);
  v4 = v3;
  v5 = **(_DWORD **)(a2 + 8);
  v6 = (__int64 *)v3[1];
  while ( !*((_BYTE *)v6 + 25) )
  {
    if ( *((_BYTE *)v6 + 32) >= a3 )
    {
      v4 = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
    }
  }
  if ( *((_BYTE *)v4 + 25) || a3 < *((_BYTE *)v4 + 32) || v4 == v3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x379,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v11);
  v7 = (_DWORD *)v4[5];
  if ( v4[6] - (_QWORD)v7 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x37C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v11);
  result = (unsigned int)*v7;
  switch ( a3 )
  {
    case 6u:
      v9 = (int)result < v5;
      break;
    case 5u:
      v9 = v5 < (int)result;
      break;
    case 4u:
      v10 = v5 + result;
      if ( v5 < 0 )
      {
        v9 = v10 <= (int)result;
        result = 0x80000000LL;
        if ( !v9 )
          goto LABEL_26;
      }
      else if ( v10 < (int)result )
      {
        result = 0x7FFFFFFFLL;
        goto LABEL_26;
      }
      result = (unsigned int)v10;
      goto LABEL_26;
    default:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x365,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL,
        v11);
  }
  if ( v9 )
    result = (unsigned int)v5;
LABEL_26:
  *v7 = result;
  return result;
}
