/*
 * XREFs of ??$_Emplace@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x1800B12A8
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800B04E0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x1800B13FC (--$-0UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@-$_List_node_emplace_op2@V-$alloca.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::list<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Emplace<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 8) == 0x666666666666666LL )
    std::_Xlength_error("list too long");
  std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>(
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
    if ( *(_QWORD *)(v9 + 24) )
    {
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(v9 + 24));
      v6 = v9;
    }
    if ( v6 )
      std::_Deallocate<16>(v6, 40LL);
  }
  return v5;
}
