/*
 * XREFs of ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801D4FBC
 * Callers:
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801307AC (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 * Callees:
 *     ??$?M_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x1800250C0 (--$-M_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800D5500 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800D5500.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x18011220C (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180199478 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_180199478.c)
 *     ??$construct@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@AEBUpiecewise_construct_t@2@V?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$weak_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@2@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801D51E4 (--$construct@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$wea.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<std::wstring,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>::_Try_emplace<std::wstring,>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v5; // r15
  __int64 *v6; // rbx
  __int64 *v7; // rsi
  size_t size_of; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+80h] [rbp+20h] BYREF

  v5 = (__int64 *)*a1;
  v6 = *(__int64 **)(*a1 + 8LL);
  v14 = (unsigned __int64)v6;
  v7 = v5;
  while ( !*((_BYTE *)v6 + 25) )
  {
    *(_QWORD *)&v14 = v6;
    if ( (unsigned __int8)std::operator<<wchar_t>((__int64)(v6 + 4), a3) )
    {
      DWORD2(v14) = 0;
      v6 = (__int64 *)v6[2];
    }
    else
    {
      DWORD2(v14) = 1;
      v7 = v6;
      v6 = (__int64 *)*v6;
    }
  }
  if ( *((_BYTE *)v7 + 25) || (unsigned __int8)std::operator<<wchar_t>(a3, (__int64)(v7 + 4)) )
  {
    if ( a1[1] == 0x333333333333333LL )
      std::_Throw_tree_length_error();
    v15 = a3;
    *(_QWORD *)&v13 = a1;
    size_of = std::_Get_size_of_n<80>(1uLL);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>,void *>>>::construct<std::pair<std::wstring const,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>,std::piecewise_construct_t const &,std::tuple<std::wstring &&>,std::tuple<>>(
      v10,
      v9 + 4,
      v11,
      &v15);
    *v9 = v5;
    v9[1] = v5;
    v9[2] = v5;
    *((_WORD *)v9 + 12) = 0;
    *((_QWORD *)&v13 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::weak_ptr<Microsoft::Diagnostics::AsimovHttpClient>>,void *>>>((__int64)&v13);
    v13 = v14;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v13,
                      (__int64)v9);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v7;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
