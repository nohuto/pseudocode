/*
 * XREFs of ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180051B0C
 * Callers:
 *     wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_33_::_lambda_1___ @ 0x180051030 (wil--details--lambda_call__Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18005F140 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800506DC (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-.c)
 *     ?find@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1802F4464 (-find@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uhash_compar.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(
        Microsoft::Diagnostics::TriggerAggregator *this,
        __int64 a2)
{
  int v3; // r8d
  int v4; // r9d
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::find(
    (char *)this + 104,
    &v5,
    &v6);
  if ( v5 != *((_QWORD **)this + 14) )
    Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache((__int64)this, v5, v3, v4);
}
