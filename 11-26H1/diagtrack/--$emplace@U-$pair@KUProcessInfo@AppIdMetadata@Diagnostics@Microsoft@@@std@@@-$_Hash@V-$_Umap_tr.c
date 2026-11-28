/*
 * XREFs of ??$emplace@U?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18005778C
 * Callers:
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180059B88 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 * Callees:
 *     ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x180057920 (-_Insert_new_node_before@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microso.c)
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180057AE0 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioStateMapEntry@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEBA_K_K@Z @ 0x1800E0B44 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioStateMapEntry@Diagnostics@M.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x18018439C (-_Forced_rehash@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_U.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??R?$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z @ 0x1801DE218 (--R-$_Conditionally_enabled_hash@K$00@std@@SA_KAEBK@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::emplace<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 **v6; // rdi
  __int64 v7; // r13
  __int64 v8; // rbp
  __int64 v9; // rdx
  float v10; // xmm0_4
  __int64 v11; // rcx
  float v12; // xmm1_4
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int64 *v15; // r8
  __int64 v17; // rax
  __int64 v18; // rax

  v6 = (__int64 **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 16) == 0x1E1E1E1E1E1E1E1LL )
    std::_Xlength_error("unordered_map/set too long");
  v7 = std::_Allocate<16,std::_Default_allocate_traits>(136LL);
  *(_DWORD *)(v7 + 16) = *a3;
  Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo(v7 + 24, a3 + 2);
  v8 = std::_Conditionally_enabled_hash<unsigned long,1>::operator()((unsigned __int8 *)(v7 + 16));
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
    std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Forced_rehash(
      a1,
      v18);
  }
  v13 = *(_QWORD *)(a1 + 24);
  v14 = *(__int64 **)(v13 + 16 * (v8 & *(_QWORD *)(a1 + 48)) + 8);
  v15 = *v6;
  if ( v14 != *v6 )
  {
    while ( *(_DWORD *)(v7 + 16) != *((_DWORD *)v14 + 4) )
    {
      if ( v14 == *(__int64 **)(v13 + 16 * (v8 & *(_QWORD *)(a1 + 48))) )
      {
        v15 = v14;
        goto LABEL_9;
      }
      v14 = (__int64 *)v14[1];
    }
    v15 = (__int64 *)*v14;
  }
LABEL_9:
  *a2 = std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_Insert_new_node_before(
          a1,
          v8,
          v15,
          v7,
          v6);
  return a2;
}
