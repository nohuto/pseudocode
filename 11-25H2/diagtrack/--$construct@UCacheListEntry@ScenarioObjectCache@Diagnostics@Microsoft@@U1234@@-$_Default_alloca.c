/*
 * XREFs of ??$construct@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@1@QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x180282110
 * Callers:
 *     ??$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@Z @ 0x180282064 (--$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@-$list@UCacheListEntry@S.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>>>::construct<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  result = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a2 + 32) = result;
  return result;
}
