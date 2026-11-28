/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802F1C48
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x180106798 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x18016A180 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAMMMVFieldAggregationMode@12@@Z @ 0x1802EF3F0 (--$GetFieldAggregateValueSumMinMax@M@TriggerAggregator@Diagnostics@Microsoft@@CAMMMVFieldAggrega.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<float>(
        __int64 a1,
        _QWORD *a2,
        char a3)
{
  _DWORD *v4; // rdi
  _QWORD *v5; // rsi
  float *v6; // rsi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  char v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  if ( *a2 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36D,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v7);
  v4 = (_DWORD *)a2[1];
  v5 = (_QWORD *)(a1 + 136);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    (__int64 **)(a1 + 136),
    &v9,
    &v10);
  if ( v9 == *v5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x375,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v7);
  v6 = *(float **)(v9 + 40);
  if ( *(_QWORD *)(v9 + 48) - (_QWORD)v6 != 4LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x378,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v7);
  *(_DWORD *)v6 = Microsoft::Diagnostics::TriggerAggregator::GetFieldAggregateValueSumMinMax<float>(
                    *v6,
                    COERCE_DOUBLE((unsigned __int64)*v4),
                    a3).m128_u32[0];
}
