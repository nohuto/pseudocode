/*
 * XREFs of ??$UpdateFieldAggregateValueSumMinMax@G@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@12@@Z @ 0x1802F1B2C
 * Callers:
 *     ?DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W4JsonType@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@VFieldAggregationMode@23@@Z @ 0x180106798 (-DoFieldAggregationSumMinMax@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@W.c)
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x18016A180 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::UpdateFieldAggregateValueSumMinMax<unsigned short>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  _QWORD *v4; // rdi
  int v5; // esi
  _WORD *v6; // r8
  __int64 result; // rax
  unsigned int v8; // edx
  bool v9; // cf
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF
  char v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = a3;
  if ( *(_QWORD *)a2 != 2LL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36D,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v10);
  v4 = (_QWORD *)(a1 + 136);
  v5 = **(unsigned __int16 **)(a2 + 8);
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    (__int64 **)(a1 + 136),
    &v12,
    &v13);
  if ( v12 == *v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x375,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v10);
  v6 = *(_WORD **)(v12 + 40);
  result = *(_QWORD *)(v12 + 48) - (_QWORD)v6;
  if ( result != 2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x378,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL,
      v10);
  v8 = (unsigned __int16)*v6;
  if ( a3 == 6 )
  {
    v9 = (unsigned __int16)v8 < (unsigned __int16)v5;
    goto LABEL_11;
  }
  if ( a3 == 5 )
  {
    v9 = (unsigned __int16)v5 < (unsigned __int16)v8;
LABEL_11:
    if ( !v9 )
      LOWORD(v5) = *v6;
    goto LABEL_18;
  }
  if ( a3 != 4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x361,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL,
      v10);
  result = v8 + v5;
  if ( (unsigned int)result >= v8 )
    LOWORD(v5) = v8 + v5;
  else
    LOWORD(v5) = -1;
LABEL_18:
  *v6 = v5;
  return result;
}
