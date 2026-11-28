/*
 * XREFs of ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012B388
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180115558 (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?OnBeginScenarioParsing@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180198A54 (-OnBeginScenarioParsing@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18012B3D8 (--$_Free_non_head@V-$allocator@U-$_List_node@UCacheListEntry@ScenarioObjectCache@Diagnostics@Mic.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@QEAAXXZ @ 0x18019935C (-clear@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapVa.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::Clear(Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  __int64 v2; // rcx

  std::_Mutex_base::lock(this);
  std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::clear((char *)this + 48);
  std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::ScenarioObjectCache::CacheListEntry,void *>>>(
    v2,
    *((_QWORD *)this + 4));
  **((_QWORD **)this + 4) = *((_QWORD *)this + 4);
  *(_QWORD *)(*((_QWORD *)this + 4) + 8LL) = *((_QWORD *)this + 4);
  *((_QWORD *)this + 5) = 0LL;
  _Mtx_unlock(this);
}
