/*
 * XREFs of ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C4804
 * Callers:
 *     ?DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AEAVJsonConstIterator@@@Z @ 0x1801C47A0 (-DoFieldAggregationKeepLast@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@AE.c)
 *     ?MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0@Z @ 0x1802F312C (-MergePreaggregatedMetricField@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

char __fastcall Microsoft::Diagnostics::TriggerAggregator::DoFieldAggregationKeepLast(__int64 a1, __int64 a2)
{
  __int64 *v2; // r9
  __int64 *v4; // rcx
  __int64 *v5; // r8
  __int64 *v6; // rax
  size_t v7; // rdi
  __int64 *v8; // rsi
  char *v9; // rbp
  __int64 v10; // rdx
  char *v11; // rcx
  char *v12; // rax
  size_t v13; // rbx
  char result; // al
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(__int64 **)(a1 + 136);
  v4 = v2;
  v5 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v5 + 25) )
  {
    do
    {
      v6 = v5 + 2;
      if ( *((_BYTE *)v5 + 32) >= 2u )
      {
        v6 = v5;
        v4 = v5;
      }
      v5 = (__int64 *)*v6;
    }
    while ( !*(_BYTE *)(*v6 + 25) );
  }
  if ( *((_BYTE *)v4 + 25) || *((_BYTE *)v4 + 32) > 2u || v4 == v2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x314,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80070490LL,
      v16);
  v7 = *(_QWORD *)a2;
  v8 = v4 + 5;
  v9 = (char *)v4[6];
  v10 = v4[5];
  v11 = &v9[-v10];
  if ( *(_QWORD *)a2 >= (unsigned __int64)&v9[-v10] )
  {
    if ( *(_QWORD *)a2 <= (unsigned __int64)v11 )
      goto LABEL_15;
    if ( v7 > v8[2] - v10 )
    {
      std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(v8, *(_QWORD *)a2);
      goto LABEL_15;
    }
    v13 = v7 - (_QWORD)v11;
    memset_0(v9, 0, v7 - (_QWORD)v11);
    v12 = &v9[v13];
  }
  else
  {
    v12 = (char *)(v7 + v10);
  }
  v8[1] = (__int64)v12;
LABEL_15:
  result = (unsigned __int8)memcpy_0((void *)*v8, *(const void **)(a2 + 8), v7);
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_1804793B8, 1LL);
    if ( result )
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
               v15,
               byte_180420746);
  }
  return result;
}
