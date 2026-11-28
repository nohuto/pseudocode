/*
 * XREFs of ??$_Emplace@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@Z @ 0x18012E8C8
 * Callers:
 *     ?PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23@AEAUScenarioObjectMapValue@123@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18012E628 (-PerformCacheManagement@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXUScenarioDbLookupPair@23.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::_Emplace<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // rdx
  __int64 *v7; // rax

  if ( *(_QWORD *)(a1 + 8) == 0x492492492492492LL )
    std::_Xlength_error("list too long");
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(56LL);
  *(_OWORD *)(v6 + 16) = *(_OWORD *)a3;
  *(_QWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 40) = 0LL;
  *(_QWORD *)(v6 + 32) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(v6 + 40) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(v6 + 48) = *(_QWORD *)(a3 + 32);
  ++*(_QWORD *)(a1 + 8);
  v7 = *(__int64 **)(a2 + 8);
  *(_QWORD *)v6 = a2;
  *(_QWORD *)(v6 + 8) = v7;
  *(_QWORD *)(a2 + 8) = v6;
  *v7 = v6;
  return v6;
}
