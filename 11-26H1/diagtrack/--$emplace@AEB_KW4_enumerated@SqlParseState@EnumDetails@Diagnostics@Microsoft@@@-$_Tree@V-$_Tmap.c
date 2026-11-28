/*
 * XREFs of ??$emplace@AEB_KW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEB_K$$QEAW4_enumerated@SqlParseState@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180025668
 * Callers:
 *     ?ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUProcessManifestCallbacks@23@_N@Z @ 0x180024910 (-ProcessScenarios@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::emplace<unsigned __int64 const &,enum Microsoft::Diagnostics::EnumDetails::SqlParseState::_enumerated>(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        _BYTE *a4)
{
  __int64 v8; // rbp
  __int64 v9; // rax
  char v10; // bl
  __int64 inserted; // r10
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  __int128 v16; // [rsp+30h] [rbp-38h]

  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v16 = (unsigned __int64)v9;
  v10 = 0;
  inserted = v8;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    v12 = *a3;
    do
    {
      *(_QWORD *)&v16 = v9;
      if ( *(_QWORD *)(v9 + 32) >= v12 )
      {
        DWORD2(v16) = 1;
        inserted = v9;
      }
      else
      {
        DWORD2(v16) = 0;
        v9 += 16LL;
      }
      v9 = *(_QWORD *)v9;
    }
    while ( !*(_BYTE *)(v9 + 25) );
  }
  if ( *(_BYTE *)(inserted + 25) || *a3 < *(_QWORD *)(inserted + 32) )
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    v15 = (unsigned __int64)a1;
    v13 = std::_Allocate<16,std::_Default_allocate_traits>(48LL);
    *(_QWORD *)(v13 + 32) = *a3;
    *(_BYTE *)(v13 + 40) = *a4;
    *(_QWORD *)v13 = v8;
    *(_QWORD *)(v13 + 8) = v8;
    *(_QWORD *)(v13 + 16) = v8;
    *(_WORD *)(v13 + 24) = 0;
    v15 = v16;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                 a1,
                 &v15,
                 v13);
    v10 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v10;
  return a2;
}
