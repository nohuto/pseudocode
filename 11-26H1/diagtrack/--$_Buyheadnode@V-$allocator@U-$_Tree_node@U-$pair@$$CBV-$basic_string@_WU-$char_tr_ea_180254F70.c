/*
 * XREFs of ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@@1@@Z @ 0x180254F70
 * Callers:
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z @ 0x1801EE08C (--0SettingsManager@Diagnostics@Microsoft@@QEAA@AEAUSettingsManagerConfig@12@@Z.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801F4360 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800ABBE4 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

_QWORD *std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned __int64>,void *>>>()
{
  unsigned __int64 size_of; // rax
  _QWORD *result; // rax

  size_of = std::_Get_size_of_n<72>(1uLL);
  result = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}
