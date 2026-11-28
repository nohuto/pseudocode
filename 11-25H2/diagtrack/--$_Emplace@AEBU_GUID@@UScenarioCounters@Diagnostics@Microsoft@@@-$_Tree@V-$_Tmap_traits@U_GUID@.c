/*
 * XREFs of ??$_Emplace@AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x1800B7248
 * Callers:
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1800B6FE0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 * Callees:
 *     ??$_Find_lower_bound@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@@std@@PEAX@std@@@1@AEBU_GUID@@@Z @ 0x180034F3C (--$_Find_lower_bound@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@U-$pair@$$CBV-$basic_string@_WU-$c.c)
 *     ??$_Lower_bound_duplicate@U_GUID@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderGroupInfo@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@@Z @ 0x180034FC4 (--$_Lower_bound_duplicate@U_GUID@@@-$_Tree@V-$_Tmap_traits@U_GUID@@UProviderGroupInfo@Diagnostic.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@V?$array@UUserIdentityCacheEntry@Diagnostics@Microsoft@@$03@std@@$02@2@@std@@PEAX@std@@@2@QEAU32@@Z @ 0x1800D5500 (-_Insert_node@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch_ea_1800D5500.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18014E1C8 (--1-$_Alloc_construct_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KU-$pair@V-$basic_string@_WU-$.c)
 *     ??$?0AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@1@AEBU_GUID@@$$QEAUScenarioCounters@Diagnostics@Microsoft@@@Z @ 0x18027D964 (--$-0AEBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@-$_Tree_temp_node@V-$allocator@U-$_Tre.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Emplace<_GUID const &,Microsoft::Diagnostics::ScenarioCounters>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  __int64 **lower; // rax
  __int128 v9; // xmm6
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  _BYTE v15[16]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v17; // [rsp+50h] [rbp-28h]

  lower = std::_Tree<std::_Tmap_traits<_GUID,std::pair<std::wstring const,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<std::wstring const,std::wstring const>>>,0>>::_Find_lower_bound<_GUID>(
            (__int64)a1,
            (__int64 **)&v16,
            a3);
  v9 = *(_OWORD *)lower;
  v17 = lower[2];
  v10 = (__int64)v17;
  if ( std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ProviderGroupInfo,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ProviderGroupInfo>>,0>>::_Lower_bound_duplicate<_GUID>(
         v11,
         (__int64)v17,
         a3) )
  {
    *(_QWORD *)a2 = v10;
    *(_BYTE *)(a2 + 8) = 0;
  }
  else
  {
    if ( a1[1] == 0x2AAAAAAAAAAAAAALL )
      std::_Throw_tree_length_error();
    v12 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>,void *>>>(
            (unsigned int)v15,
            (_DWORD)a1,
            *a1,
            (_DWORD)a3,
            a4);
    v13 = *(_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = 0LL;
    std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::pair<std::wstring,std::vector<std::unique_ptr<Microsoft::Diagnostics::IInspector>>>>,void *>>>(v15);
    v16 = v9;
    *(_QWORD *)a2 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::array<std::array<Microsoft::Diagnostics::UserIdentityCacheEntry,4>,3>>>>::_Insert_node(
                      a1,
                      &v16,
                      v13);
    *(_BYTE *)(a2 + 8) = 1;
  }
  return a2;
}
