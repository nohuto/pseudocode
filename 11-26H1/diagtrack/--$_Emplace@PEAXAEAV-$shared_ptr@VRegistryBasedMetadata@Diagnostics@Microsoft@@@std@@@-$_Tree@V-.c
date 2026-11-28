/*
 * XREFs of ??$_Emplace@PEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEAXAEAV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180269718
 * Callers:
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1_::operator() @ 0x18026A27C (_Microsoft--Diagnostics--MetadataEngine--InitializeRegistryBasedMetadata_--_6_--_lambda_1_--oper.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1800A9960 (-_Check_grow_by_1@-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@.c)
 *     ??0?$_Tree_temp_node_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@@Z @ 0x180170928 (--0-$_Tree_temp_node_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJsonConstIterator@@@std@@PE.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180174CB8 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@QEAXV-$shared_ptr@VIoRequest@Diagnostics.c)
 *     ??$_Find_lower_bound@PEAX@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEBQEAX@Z @ 0x1801A50A4 (--$_Find_lower_bound@PEAX@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagn.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Emplace<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata> &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *lower; // rax
  _QWORD *v9; // r8
  __int128 v10; // xmm6
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+28h] [rbp-38h]
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h]

  lower = std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Find_lower_bound<void *>(
            a1,
            &v18,
            a3);
  v10 = *(_OWORD *)lower;
  v19 = lower[2];
  if ( *(_BYTE *)(v19 + 25) || *v9 < *(_QWORD *)(v19 + 32) )
  {
    std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::_Check_grow_by_1((__int64)a1);
    v11 = *a1;
    std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
      &v16,
      (__int64)a1);
    v12 = v17;
    *(_QWORD *)(v17 + 32) = *a3;
    *(_QWORD *)(v12 + 40) = 0LL;
    *(_QWORD *)(v12 + 48) = 0LL;
    v13 = a4[1];
    if ( v13 )
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
    *(_QWORD *)(v12 + 40) = *a4;
    *(_QWORD *)(v12 + 48) = a4[1];
    *(_QWORD *)v17 = v11;
    *(_QWORD *)(v17 + 8) = v11;
    *(_QWORD *)(v17 + 16) = v11;
    *(_BYTE *)(v17 + 24) = 0;
    *(_BYTE *)(v17 + 25) = 0;
    v14 = v17;
    v17 = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>,void *>>>((__int64)&v16);
    v18 = v10;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v18,
                      v14);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v19;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
