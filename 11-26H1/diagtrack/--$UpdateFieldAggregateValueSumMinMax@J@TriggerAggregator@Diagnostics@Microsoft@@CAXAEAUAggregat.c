/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1801A7D0C
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x180106798 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAJJJVFieldAggregationMode@12@@Z @ 0x1801F555C (--$GetFieldAggregateValueSumMinMax@J@TriggerAggregator@Diagnostics@Microsoft@@CAJJJVFieldAggrega.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<long>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx
  unsigned int v5; // r10d
  __int64 i; // rdx
  __int64 *v7; // rax
  _DWORD *v8; // rbx
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)a2 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v10);
  v3 = *(_QWORD *)(a1 + 136);
  v4 = v3;
  v5 = **(_DWORD **)(a2 + 8);
  for ( i = *(_QWORD *)(v3 + 8); !*(_BYTE *)(i + 25); i = *v7 )
  {
    v7 = (__int64 *)(i + 16);
    if ( *(_BYTE *)(i + 32) >= a3 )
    {
      v7 = (__int64 *)i;
      v4 = i;
    }
  }
  if ( *(_BYTE *)(v4 + 25) || a3 < *(_BYTE *)(v4 + 32) || v4 == v3 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x375,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v10);
  v8 = *(_DWORD **)(v4 + 40);
  if ( *(_QWORD *)(v4 + 48) - (_QWORD)v8 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x378,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v10);
  result = Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<long>((unsigned int)*v8, v5);
  *v8 = result;
  return result;
}
