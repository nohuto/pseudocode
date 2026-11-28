/*
 * XREFs of std::map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool_____::_Try_emplace__GUID_const_&_ @ 0x180435E78
 * Callers:
 *     ?ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z @ 0x18043667C (-ShouldAllowUntrustedPreviewsForHandler@@YA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Find_lower_bound__GUID_ @ 0x18020BB20 (std--_Tree_std--_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--_2_--GuidLess_.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1802AC63C (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1802AE7CC (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Lower_bound_duplicate__GUID_ @ 0x180435E40 (std--_Tree_std--_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_--__ea_180435E40.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180435F8C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@V-$basic_string@GU-$char_traits@G@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool_____::_Try_emplace__GUID_const___(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rbx
  char *v8; // rdi
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]

  std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Find_lower_bound__GUID_(
    a1,
    (__int64 **)&v11,
    a3);
  v5 = v12;
  if ( std::_Tree_std::_Tmap_traits__GUID_bool__ShouldAllowUntrustedPreviewsForHandler_::_2_::GuidLess_std::allocator_std::pair__GUID_const__bool____0___::_Lower_bound_duplicate__GUID_(
         v6,
         v12,
         a3) )
  {
    *(_QWORD *)a2 = v5;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( qword_18074ABE8 == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v7 = qword_18074ABE0;
    *(_QWORD *)&v10 = &qword_18074ABE0;
    *((_QWORD *)&v10 + 1) = 0LL;
    v8 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
    *(_OWORD *)(v8 + 28) = *a3;
    v8[44] = 0;
    *(_QWORD *)v8 = v7;
    *((_QWORD *)v8 + 1) = v7;
    *((_QWORD *)v8 + 2) = v7;
    *((_WORD *)v8 + 12) = 0;
    *((_QWORD *)&v10 + 1) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>(&v10);
    v10 = v11;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(
                      &qword_18074ABE0,
                      (__int64)&v10,
                      (__int64)v8);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
