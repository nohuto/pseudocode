/*
 * XREFs of ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802D0AE8
 * Callers:
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@@Z @ 0x1802D0A90 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AE.c)
 *     ?MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0@Z @ 0x1802D1C94 (-MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801174F0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@std@@@2@AEBVFieldAggregationMode@Diagnostics@Microsoft@@@Z @ 0x180128C64 (-find@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V-$vector@EV-$allocat.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 v4; // r8
  size_t v5; // rdi
  __int64 v6; // rsi
  char *v7; // rbp
  __int64 v8; // rdx
  char *v9; // rcx
  char *v10; // rax
  size_t v11; // rbx
  char result; // al
  __int64 v13; // rcx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v16; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v17; // [rsp+50h] [rbp+18h] BYREF

  v2 = (_QWORD *)(a1 + 136);
  v16 = 2;
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::find(
    (__int64 **)(a1 + 136),
    &v17,
    &v16);
  if ( v17 == (_QWORD *)*v2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      791LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v14);
  v5 = *(_QWORD *)a2;
  v6 = (__int64)(v17 + 5);
  v7 = (char *)v17[6];
  v8 = v17[5];
  v9 = &v7[-v8];
  if ( *(_QWORD *)a2 >= (unsigned __int64)&v7[-v8] )
  {
    if ( *(_QWORD *)a2 <= (unsigned __int64)v9 )
      goto LABEL_10;
    if ( v5 > v17[7] - v8 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(v6, *(_QWORD *)a2, v4);
      goto LABEL_10;
    }
    v11 = v5 - (_QWORD)v9;
    memset_0(v7, 0, v5 - (_QWORD)v9);
    v10 = &v7[v11];
  }
  else
  {
    v10 = (char *)(v8 + v5);
  }
  *(_QWORD *)(v6 + 8) = v10;
LABEL_10:
  result = (unsigned __int8)memcpy_0(*(void **)v6, *(const void **)(a2 + 8), v5);
  if ( (unsigned int)dword_180466348 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_180466348, 1LL);
    if ( result )
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
               v13,
               byte_18040DAE5);
  }
  return result;
}
