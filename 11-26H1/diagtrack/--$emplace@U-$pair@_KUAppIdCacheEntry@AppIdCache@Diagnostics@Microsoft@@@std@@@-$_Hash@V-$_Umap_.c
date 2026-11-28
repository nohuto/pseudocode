/*
 * XREFs of ??$emplace@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800597B0
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18005997C (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x1800E0B44 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x1800E1788 (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsof.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x180191BA4 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??R?$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z @ 0x1801DE2E0 (--R-$_Conditionally_enabled_hash@_K$00@std@@SA_KAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rdi
  __int64 v7; // r13
  __int64 v8; // rbp
  __int64 v9; // rdx
  float v10; // xmm0_4
  __int64 v11; // rcx
  float v12; // xmm1_4
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // r8
  __int64 v17; // rax
  __int64 v18; // rax

  v6 = (_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == 0x199999999999999LL )
    std::_Xlength_error("unordered_map/set too long");
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(160LL);
  *(_QWORD *)(v7 + 16) = *a3;
  Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry(v7 + 24, a3 + 1);
  v8 = std::_Conditionally_enabled_hash<unsigned __int64,1>::operator()((unsigned __int8 *)(v7 + 16));
  v9 = *(_QWORD *)(a1 + 16) + 1LL;
  if ( v9 < 0 )
    v10 = (float)(v9 & 1 | (unsigned int)((unsigned __int64)v9 >> 1))
        + (float)(v9 & 1 | (unsigned int)((unsigned __int64)v9 >> 1));
  else
    v10 = (float)(int)v9;
  v11 = *(_QWORD *)(a1 + 56);
  if ( v11 < 0 )
  {
    v17 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v11 >> 1);
    v12 = (float)(int)v17 + (float)(int)v17;
  }
  else
  {
    v12 = (float)(int)v11;
  }
  if ( (float)(v10 / v12) > *(float *)a1 )
  {
    v18 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(a1);
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::_Forced_rehash(
      a1,
      v18);
  }
  v13 = *(_QWORD *)(a1 + 24);
  v14 = *(_QWORD **)(v13 + 16 * (v8 & *(_QWORD *)(a1 + 48)) + 8);
  v15 = (_QWORD *)*v6;
  if ( v14 != (_QWORD *)*v6 )
  {
    while ( *(_QWORD *)(v7 + 16) != v14[2] )
    {
      if ( v14 == *(_QWORD **)(v13 + 16 * (v8 & *(_QWORD *)(a1 + 48))) )
      {
        v15 = v14;
        goto LABEL_9;
      }
      v14 = (_QWORD *)v14[1];
    }
    v15 = (_QWORD *)*v14;
  }
LABEL_9:
  *a2 = std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::_Insert_new_node_before(
          a1,
          v8,
          v15,
          v7,
          v6,
          v7);
  return a2;
}
