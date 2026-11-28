/*
 * XREFs of _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1_::operator() @ 0x180097B98
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1___ @ 0x180097038 (wil--details--lambda_call__Microsoft--Diagnostics--ITriggerInst--PopulateAggregationKeyFields_--.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180097058 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180001B60 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1_::operator()(
        _QWORD *a1)
{
  SpookyHash *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 *FullyQualifiedName; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  __int16 v11; // [rsp+48h] [rbp-28h]
  _BYTE v12[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp+18h] BYREF

  v14 = 0LL;
  v2 = (SpookyHash *)a1[1];
  v15 = 0LL;
  SpookyHash::Final(v2, &v14, &v15);
  result = v14;
  **(_QWORD **)(*a1 + 832LL) = v14;
  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 1) != 0 )
  {
    result = qword_1804793D0 & 1;
    if ( result == qword_1804793D0 )
    {
      v4 = *a1;
      v5 = (_QWORD *)a1[2];
      v14 = **(_QWORD **)(*a1 + 832LL);
      v15 = (__int64)(v5[1] - *v5) >> 5;
      v6 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v4, v12) + 8);
      FullyQualifiedName = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a1, v13);
      v11 = 2 * v6;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
               *FullyQualifiedName,
               (__int64)&unk_18041D52D,
               v8,
               v9,
               &v10,
               (__int64)&v15,
               (__int64)&v14);
    }
  }
  return result;
}
