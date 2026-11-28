/*
 * XREFs of ??$emplace@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@AEA_KAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x1802A8268
 * Callers:
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800CA978 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 * Callees:
 *     ??$?R_K@?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x180071010 (--$-R_K@-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18010EE38 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x180126ECC (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x18012C000 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ??$_Find_last@_K@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEB_K_K@Z @ 0x180143A60 (--$_Find_last@_K@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180152D58 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceIn.c)
 *     ??$construct@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU_OVERLAPPED@@AEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@1@$$QEAPEAU_OVERLAPPED@@AEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@1@@Z @ 0x18018559C (--$construct@U-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAU_OVERLA.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAAX_K@Z @ 0x1802A9F00 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::emplace<unsigned __int64 &,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> &>(
        float *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  size_t size_of; // rax
  _QWORD *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdx
  float v13; // xmm0_4
  __int64 v14; // rcx
  float v15; // xmm1_4
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *v19; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v20; // [rsp+28h] [rbp-30h]
  __int64 v21[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)a1 + 2) == 0x666666666666666LL )
    std::_Xlength_error("unordered_map/set too long");
  v19 = a1 + 2;
  size_of = std::_Get_size_of_n<40>(1uLL);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v20 = v9;
  std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *>>>::construct<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,_OVERLAPPED *,std::shared_ptr<Microsoft::Diagnostics::IoRequest> const &>(
    v10,
    v9 + 2,
    a3,
    a4);
  v11 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()<unsigned __int64>(
          (__int64)a1,
          (__int64)(v9 + 2));
  v12 = *((_QWORD *)a1 + 2) + 1LL;
  if ( v12 < 0 )
    v13 = (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1))
        + (float)(v12 & 1 | (unsigned int)((unsigned __int64)v12 >> 1));
  else
    v13 = (float)(int)v12;
  v14 = *((_QWORD *)a1 + 7);
  if ( v14 < 0 )
  {
    v16 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v14 >> 1);
    v15 = (float)(int)v16 + (float)(int)v16;
  }
  else
  {
    v15 = (float)(int)v14;
  }
  if ( (float)(v13 / v15) > *a1 )
  {
    v17 = std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioStateMapEntry,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioStateMapEntry>>,0>>::_Desired_grow_bucket_count(
            (__int64)a1,
            v12);
    std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Forced_rehash(
      a1,
      v17);
  }
  std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Find_last<unsigned __int64>(
    a1,
    v21,
    v9 + 2,
    v11);
  v20 = 0LL;
  *a2 = std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_Insert_new_node_before(
          a1,
          v11,
          v21[0],
          v9);
  std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,void *>>>((__int64)&v19);
  return a2;
}
