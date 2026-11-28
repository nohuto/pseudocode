/*
 * XREFs of ??$_Emplace@U?$pair@U_GUID@@J@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@JULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@J@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@std@@_N@1@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x1802FBBD4
 * Callers:
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1803011BC (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x18003F79C (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessG.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800D5500 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800D5500.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800EC9EC (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x1801006CC (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180122874 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$construct@U?$pair@$$CBU_GUID@@J@std@@U?$pair@U_GUID@@J@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@J@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@J@1@$$QEAU?$pair@U_GUID@@J@1@@Z @ 0x1802FDBD0 (--$construct@U-$pair@$$CBU_GUID@@J@std@@U-$pair@U_GUID@@J@2@@-$_Default_allocator_traits@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,long,LessGuid,std::allocator<std::pair<_GUID const,long>>,0>>::_Emplace<std::pair<_GUID,long>>(
        __int64 *a1,
        __int64 a2,
        const void *a3)
{
  __int64 **lower; // rax
  __int128 v7; // xmm6
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdi
  size_t size_of; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-28h]

  lower = std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Find_lower_bound<_GUID>(
            (__int64)a1,
            (__int64 **)&v15,
            a3);
  v7 = *(_OWORD *)lower;
  v16 = lower[2];
  v8 = (__int64)v16;
  if ( std::_Tree<std::_Tmap_traits<_GUID,std::pair<_GUID,long>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<_GUID,long>>>,0>>::_Lower_bound_duplicate<_GUID>(
         v9,
         (__int64)v16,
         a3) )
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v10 = *a1;
    v15 = (unsigned __int64)a1;
    size_of = std::_Get_size_of_n<48>(1uLL);
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,long>,void *>>>::construct<std::pair<_GUID const,long>,std::pair<_GUID,long>>(
      v13,
      (char *)v12 + 28,
      a3);
    *v12 = v10;
    v12[1] = v10;
    v12[2] = v10;
    *((_WORD *)v12 + 12) = 0;
    *((_QWORD *)&v15 + 1) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>((__int64)&v15);
    v15 = v7;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v15,
                      (__int64)v12);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
