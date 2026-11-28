/*
 * XREFs of ??$construct@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@1@AEAU31@@Z @ 0x1802F8278
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0@Z @ 0x1802F6EA4 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@_ea_1802F6EA4.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180016188 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *>>>::construct<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo> &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  std::string::string(a2, (_QWORD *)a3);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 32);
  result = *(unsigned int *)(a3 + 40);
  *(_DWORD *)(a2 + 40) = result;
  return result;
}
