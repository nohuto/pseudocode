/*
 * XREFs of ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18017DC40
 * Callers:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18017DC40 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$tuple@V-$basic_string@_WU-$char_trait.c)
 *     ??1?$_Tree@V?$_Tmap_traits@_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801F7D48 (--1-$_Tree@V-$_Tmap_traits@_KV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     ??1?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800F39AC (--1-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@VResult@Filters@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x18017DC40 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$tuple@V-$basic_string@_WU-$char_trait.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>,void *>>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *i; // rdi
  __int64 *v6; // rcx
  __int64 *v7; // rbx
  __int64 result; // rax

  for ( i = a3; !*((_BYTE *)i + 25); result = std::_Deallocate<16>(v7, 112LL) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>,void *>>>(
      a1,
      a2,
      i[2]);
    v6 = i;
    v7 = i;
    i = (__int64 *)*i;
    std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>::~tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>((__int64)(v6 + 5));
  }
  return result;
}
