/*
 * XREFs of _Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1_::operator() @ 0x180091DC8
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1___ @ 0x180091EBC (wil--details--lambda_call__Microsoft--Diagnostics--ITriggerInst--PopulateAggregationKeyFields_--.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180169128 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180001654 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x180090D00 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC32C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields_::_2_::_lambda_1_::operator()(
        _QWORD *a1)
{
  __int64 v2; // r8
  __int64 result; // rax
  _QWORD *v4; // rax
  int v5; // ebx
  __int64 *FullyQualifiedName; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int16 v10; // [rsp+48h] [rbp-28h]
  _BYTE v11[16]; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int64 v13; // [rsp+80h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+88h] [rbp+18h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  SpookyHash::Final((SpookyHash *)a1[1], &v13, &v14);
  v2 = *a1;
  result = v13;
  **(_QWORD **)(*a1 + 832LL) = v13;
  if ( (unsigned int)dword_180466348 > 5 && (qword_180466358 & 1) != 0 )
  {
    result = qword_180466360 & 1;
    if ( result == qword_180466360 )
    {
      v4 = (_QWORD *)a1[2];
      v13 = **(_QWORD **)(v2 + 832);
      v14 = (__int64)(v4[1] - *v4) >> 5;
      v5 = 2 * *(_DWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v2, v11) + 8);
      FullyQualifiedName = (__int64 *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a1, v12);
      v10 = v5;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
               *FullyQualifiedName,
               (__int64)&unk_18040AA26,
               v7,
               v8,
               &v9,
               (__int64)&v14,
               (__int64)&v13);
    }
  }
  return result;
}
