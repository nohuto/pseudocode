/*
 * XREFs of ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@PEAU21@0@Z @ 0x18031BB00
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@PEAU21@0@Z @ 0x18031BB00 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ??4?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18031F804 (--4-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800ABBE4 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VConditionalTimer@Diagnostics@Microsoft@@U?$default_delete@VConditionalTimer@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180131FEC (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_W_ea_180131FEC.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@PEAU21@0@Z @ 0x18031BB00 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocat.c)
 *     ??1?$_Erase_tree_and_orphan_guard@V?$allocator@U?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x18031EFB0 (--1-$_Erase_tree_and_orphan_guard@V-$allocator@U-$_Tree_node@U-$pair@$$CBJV-$basic_string@_WU-$c.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_nodes<0>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _DWORD *v6; // rdi
  unsigned __int64 size_of; // rax
  _DWORD *v8; // rbx
  _QWORD *v10; // [rsp+20h] [rbp-28h] BYREF
  _DWORD *v11; // [rsp+28h] [rbp-20h]
  _DWORD *v12; // [rsp+30h] [rbp-18h]

  v6 = (_DWORD *)*a1;
  if ( !*(_BYTE *)(a2 + 25) )
  {
    v10 = a1;
    size_of = std::_Get_size_of_n<72>(1uLL);
    v8 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    v11 = v8;
    v8[8] = *(_DWORD *)(a2 + 32);
    std::wstring::wstring((__int64)(v8 + 10), (_QWORD *)(a2 + 40));
    *(_QWORD *)v8 = v6;
    *((_QWORD *)v8 + 1) = v6;
    *((_QWORD *)v8 + 2) = v6;
    *((_WORD *)v8 + 12) = 0;
    v11 = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::ConditionalTimer>>,void *>>>((__int64)&v10);
    v6 = v8;
    *((_QWORD *)v8 + 1) = a3;
    *((_BYTE *)v8 + 24) = *(_BYTE *)(a2 + 24);
    v10 = a1;
    v11 = a1;
    v12 = v8;
    *(_QWORD *)v8 = std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_nodes<0>(
                      a1,
                      *(_QWORD *)a2,
                      v8);
    *((_QWORD *)v8 + 2) = std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Copy_nodes<0>(
                            a1,
                            *(_QWORD *)(a2 + 16),
                            v8);
    v10 = 0LL;
    std::_Tree_val<std::_Tree_simple_types<std::pair<long const,std::wstring>>>::_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::pair<long const,std::wstring>,void *>>>::~_Erase_tree_and_orphan_guard<std::allocator<std::_Tree_node<std::pair<long const,std::wstring>,void *>>>(&v10);
  }
  return v6;
}
