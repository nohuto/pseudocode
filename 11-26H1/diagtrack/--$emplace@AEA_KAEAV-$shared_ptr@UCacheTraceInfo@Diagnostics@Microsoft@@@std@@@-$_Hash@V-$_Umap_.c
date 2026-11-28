/*
 * XREFs of ??$emplace@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1800DC020
 * Callers:
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800DBCE0 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x1800DC50C (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ??$_Find_last@_K@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEB_K_K@Z @ 0x1800DC564 (--$_Find_last@_K@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x1800E0B44 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??R?$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z @ 0x1801DE2E0 (--R-$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1802DCB54 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::emplace<unsigned __int64 &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // rdx
  float v11; // xmm0_4
  __int64 v12; // rcx
  float v13; // xmm1_4
  __int64 v15; // rax
  __int64 v16; // rax
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(_QWORD *)(a1 + 16) == 0x666666666666666LL )
    std::_Xlength_error("unordered_map/set too long");
  v17[0] = a1 + 8;
  v8 = std::_Allocate<16,std::_Default_allocate_traits>(40LL);
  v17[1] = v8;
  *(_QWORD *)(v8 + 16) = *a3;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(v8 + 24),
    a4);
  v9 = std::_Conditionally_enabled_hash<unsigned __int64,1>::operator()((unsigned __int8 *)(v8 + 16));
  v10 = *(_QWORD *)(a1 + 16) + 1LL;
  if ( v10 < 0 )
    v11 = (float)(v10 & 1 | (unsigned int)((unsigned __int64)v10 >> 1))
        + (float)(v10 & 1 | (unsigned int)((unsigned __int64)v10 >> 1));
  else
    v11 = (float)(int)v10;
  v12 = *(_QWORD *)(a1 + 56);
  if ( v12 < 0 )
  {
    v15 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v12 >> 1);
    v13 = (float)(int)v15 + (float)(int)v15;
  }
  else
  {
    v13 = (float)(int)v12;
  }
  if ( (float)(v11 / v13) > *(float *)a1 )
  {
    v16 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(a1);
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Forced_rehash(
      a1,
      v16);
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Find_last<unsigned __int64>(
    a1,
    v17,
    v8 + 16,
    v9);
  *a2 = std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Insert_new_node_before(
          a1,
          v9,
          v17[0],
          v8);
  return a2;
}
