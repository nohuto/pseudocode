/*
 * XREFs of ?_Check_grow_by_1@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18013D30C
 * Callers:
 *     ??$_Emplace@AEBU_GUID@@U?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@$$QEAU?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@1@@Z @ 0x180102338 (--$_Emplace@AEBU_GUID@@U-$pair@HV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@std@@@-$_Tr.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180187A98 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@K$$CBV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x1800811B4 (-_Throw_tree_length_error@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::pair<unsigned long,std::wstring const>,LessGuid,std::allocator<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>>,0>>::_Check_grow_by_1(
        __int64 a1)
{
  __int64 result; // rax

  result = 0x2E8BA2E8BA2E8BALL;
  if ( *(_QWORD *)(a1 + 8) == 0x2E8BA2E8BA2E8BALL )
    std::_Throw_tree_length_error();
  return result;
}
