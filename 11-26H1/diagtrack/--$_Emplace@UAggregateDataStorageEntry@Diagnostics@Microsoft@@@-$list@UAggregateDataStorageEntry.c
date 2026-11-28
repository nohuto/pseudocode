/*
 * XREFs of ??$_Emplace@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUAggregateDataStorageEntry@Diagnostics@Microsoft@@@Z @ 0x180155AD4
 * Callers:
 *     ?AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@@Z @ 0x1801558AC (-AddAggregateDataToCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@UAggrega.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0UAggregateDataStorageEntry@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UAggregateDataStorageEntry@Diagnostics@Microsoft@@PEAX@std@@@1@$$QEAUAggregateDataStorageEntry@Diagnostics@Microsoft@@@Z @ 0x180155B8C (--$-0UAggregateDataStorageEntry@Diagnostics@Microsoft@@@-$_List_node_emplace_op2@V-$allocator@U-.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::list<Microsoft::Diagnostics::AggregateDataStorageEntry>::_Emplace<Microsoft::Diagnostics::AggregateDataStorageEntry>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x555555555555555LL )
    std::_Xlength_error("list too long");
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::AggregateDataStorageEntry,void *>>>(
    v8,
    a1);
  ++*(_QWORD *)(a1 + 8);
  v4 = *(_QWORD **)(a2 + 8);
  *(_QWORD *)v9 = a2;
  *(_QWORD *)(v9 + 8) = v4;
  v5 = v9;
  v9 = 0LL;
  *(_QWORD *)(a2 + 8) = v5;
  *v4 = v5;
  v6 = v9;
  if ( v9 )
  {
    if ( *(_QWORD *)(v9 + 32) )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(v9 + 32));
      v6 = v9;
    }
    if ( v6 )
      std::_Deallocate<16>(v6, 48LL);
  }
  return v5;
}
