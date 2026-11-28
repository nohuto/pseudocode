/*
 * XREFs of ??$?0UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@std@@@1@$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x1800B13FC
 * Callers:
 *     ??$_Emplace@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x1800B12A8 (--$_Emplace@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@-$list@UCacheListEntry@Scen.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry,void *>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax

  *a1 = a2;
  a1[1] = 0LL;
  v5 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(40LL);
  a1[1] = v5;
  v5[2] = 0LL;
  v5[3] = 0LL;
  v5[2] = *a3;
  v5[3] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v5[4] = a3[2];
  return a1;
}
