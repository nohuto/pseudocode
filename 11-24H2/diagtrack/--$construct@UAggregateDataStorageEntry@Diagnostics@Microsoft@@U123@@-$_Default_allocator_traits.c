/*
 * XREFs of ??$construct@UAggregateDataStorageEntry@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@QEAUAggregateDataStorageEntry@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x18017C940
 * Callers:
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x180107AA4 (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>::construct<Microsoft::Diagnostics::AggregateDataStorageEntry,Microsoft::Diagnostics::AggregateDataStorageEntry>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 result; // rax

  v3 = *a3;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)a2 = v3;
  *(_QWORD *)(a2 + 8) = a3[1];
  *(_QWORD *)(a2 + 16) = a3[2];
  a3[1] = 0LL;
  a3[2] = 0LL;
  result = *((unsigned int *)a3 + 6);
  *(_DWORD *)(a2 + 24) = result;
  return result;
}
