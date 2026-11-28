/*
 * XREFs of ??$_Emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1803177E4
 * Callers:
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x180318ACC (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 * Callees:
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x180025788 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180077AC8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ??$?MDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@0@Z @ 0x180109E70 (--$-MDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA_NAEBV-$basic_string@DU-$char_traits@D@std@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180318620 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Tree<std::_Tset_traits<std::string,std::less<std::string>,std::allocator<std::string>,0>>::_Emplace<std::string const &>(
        unsigned __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  char v9; // cl
  unsigned __int64 *v10; // rax
  _QWORD *v11; // rbx
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]

  v6 = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  v14 = v7;
  v8 = v6;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    *(_QWORD *)&v14 = v7;
    v9 = std::operator<<char>((_QWORD *)(v7 + 32), a3);
    if ( v9 )
    {
      DWORD2(v14) = 0;
    }
    else
    {
      DWORD2(v14) = 1;
      v8 = v7;
    }
    v10 = (unsigned __int64 *)(v7 + 16);
    if ( !v9 )
      v10 = (unsigned __int64 *)v7;
    v7 = *v10;
  }
  if ( *(_BYTE *)(v8 + 25) || (unsigned __int8)std::operator<<char>(a3, (_QWORD *)(v8 + 32)) )
  {
    if ( a1[1] == 0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    *(_QWORD *)&v13 = a1;
    v11 = std::_Allocate<16,std::_Default_allocate_traits>(0x40uLL);
    std::string::string((__int64)(v11 + 4), a3);
    *v11 = v6;
    v11[1] = v6;
    v11[2] = v6;
    *((_WORD *)v11 + 12) = 0;
    *((_QWORD *)&v13 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::string,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::string,void *>>>(&v13);
    v13 = v14;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      (__int64)&v13,
                      (__int64)v11);
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v8;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
