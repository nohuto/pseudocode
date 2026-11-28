/*
 * XREFs of ?clear@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18017F060
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017EE24 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??4?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180301EA4 (--4-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@PEAX@1@@Z @ 0x18017F374 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBJV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::clear(
        _QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)*a1;
  result = std::_Tree_val<std::_Tree_simple_types<std::pair<long const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<long const,std::wstring>,void *>>>(
             a1,
             a1,
             *(_QWORD *)(*a1 + 8LL));
  v1[1] = v1;
  *v1 = v1;
  v1[2] = v1;
  a1[1] = 0LL;
  return result;
}
