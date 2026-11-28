/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@AEBU_GUID@@U?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@1@AEBU_GUID@@$$QEAU?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@1@@Z @ 0x180229B14
 * Callers:
 *     ??$?0AEBU_GUID@@U?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@K$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAU?$pair@HV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@1@@Z @ 0x180229910 (--$-0AEBU_GUID@@U-$pair@HV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@std@@@-$_Tree_temp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>,void *>>>::construct<std::pair<_GUID const,std::pair<unsigned long,std::wstring const>>,_GUID const &,std::pair<int,std::wstring_view>>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        __int64 a4)
{
  *(_OWORD *)a2 = *a3;
  *(_DWORD *)(a2 + 16) = *(_DWORD *)a4;
  return std::wstring::wstring(a2 + 24, (_QWORD *)(a4 + 8));
}
