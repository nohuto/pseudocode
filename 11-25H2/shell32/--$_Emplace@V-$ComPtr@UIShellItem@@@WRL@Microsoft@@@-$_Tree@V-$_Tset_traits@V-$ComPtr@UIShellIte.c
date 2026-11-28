/*
 * XREFs of ??$_Emplace@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18036E7A0
 * Callers:
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18036EB04 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemComp.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008715C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@2@QEAU32@@Z @ 0x1801009BC (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@st.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180140640 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1802AFF7C (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Find_lower_bound@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@1@AEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18036E9F4 (--$_Find_lower_bound@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@-$_Tree@V-$_Tset_traits@V-$ComPtr@U.c)
 *     ??$_Lower_bound_duplicate@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@1@AEBV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18036EA74 (--$_Lower_bound_duplicate@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@-$_Tree@V-$_Tset_traits@V-$Com.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18036F498 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::_Emplace<Microsoft::WRL::ComPtr<IShellItem>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rax
  __int128 v7; // xmm6
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rbp
  SIZE_T size_of; // rax
  _QWORD *v12; // rdi
  __int128 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h]

  v6 = std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::_Find_lower_bound<Microsoft::WRL::ComPtr<IShellItem>>(
         a1,
         &v14);
  v7 = *(_OWORD *)v6;
  v15 = *(_QWORD *)(v6 + 16);
  v8 = v15;
  if ( (unsigned __int8)std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::_Lower_bound_duplicate<Microsoft::WRL::ComPtr<IShellItem>>(
                          v9,
                          v15,
                          a3) )
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( a1[1] == 0x666666666666666LL )
      std::_Throw_tree_length_error();
    v10 = *a1;
    v14 = (unsigned __int64)a1;
    size_of = std::_Get_size_of_n<40>(1uLL);
    v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v12[4] = 0LL;
    if ( v12 + 4 != a3 )
    {
      v12[4] = *a3;
      *a3 = 0LL;
    }
    *v12 = v10;
    v12[1] = v10;
    v12[2] = v10;
    *((_WORD *)v12 + 12) = 0;
    *((_QWORD *)&v14 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<Microsoft::WRL::ComPtr<IShellItem>,void *>>>(&v14);
    v14 = v7;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<Microsoft::WRL::ComPtr<IShellItem>>>::_Insert_node(
                      a1,
                      (__int64)&v14,
                      (__int64)v12);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
