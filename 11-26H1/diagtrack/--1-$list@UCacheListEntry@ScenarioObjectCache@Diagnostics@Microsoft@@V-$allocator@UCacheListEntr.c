/*
 * XREFs of ??1?$list@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802418DC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectCache_::_1_::dtor$0 @ 0x1803794A9 (_Microsoft--Diagnostics--ScenarioObjectCache--ScenarioObjectCache_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18015E808 (--$_Free_non_head@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Mic.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>::~list<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry>(
        __int64 *a1)
{
  std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16>((void *)*a1, (struct std::nothrow_t *)0x38);
}
