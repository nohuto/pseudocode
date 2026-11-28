/*
 * XREFs of ??$_Emplace@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tset_traits@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x1802B53C4
 * Callers:
 *     ?GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIScenarioDef@23@@Z @ 0x1802B59CC (-GetInflightScenarioLowerBoundMemorySizeEstimate@MatchEngine@Diagnostics@Microsoft@@AEBA_KAEBVIS.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800A9048 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800A9A98 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@_KV-$allocator@_K@std@@@.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180167010 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802B5894 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$shared_ptr@VITriggerInst@Diagnostics@Microsof.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tset_traits<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,0>>::_Emplace<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst> const &>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 *a3)
{
  __int64 *v6; // r15
  __int64 *v7; // rax
  __int64 *v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 size_of; // rax
  _QWORD *v11; // rbx
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]

  v6 = (__int64 *)*a1;
  v7 = *(__int64 **)(*a1 + 8LL);
  v14 = (unsigned __int64)v7;
  v8 = v6;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v9 = *a3;
    do
    {
      *(_QWORD *)&v14 = v7;
      if ( v7[4] >= v9 )
      {
        DWORD2(v14) = 1;
        v8 = v7;
      }
      else
      {
        DWORD2(v14) = 0;
        v7 += 2;
      }
      v7 = (__int64 *)*v7;
    }
    while ( !*((_BYTE *)v7 + 25) );
  }
  if ( *((_BYTE *)v8 + 25) || *a3 < v8[4] )
  {
    if ( a1[1] == 0x555555555555555LL )
      std::_Throw_tree_length_error();
    *(_QWORD *)&v13 = a1;
    size_of = std::_Get_size_of_n<48>(1uLL);
    v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v11 + 4,
      a3);
    *v11 = v6;
    v11[1] = v6;
    v11[2] = v6;
    *((_WORD *)v11 + 12) = 0;
    *((_QWORD *)&v13 + 1) = 0LL;
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,void *>>>(&v13);
    v13 = v14;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>>::_Insert_node(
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
