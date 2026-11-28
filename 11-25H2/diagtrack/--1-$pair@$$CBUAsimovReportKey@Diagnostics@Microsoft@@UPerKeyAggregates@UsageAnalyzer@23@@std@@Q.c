/*
 * XREFs of ??1?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@QEAA@XZ @ 0x1802F774C
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1802F5D18 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPer.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1802F7674 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBUAsimovReportKey@Diagno_ea_1802F7674.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x180018820 (-_Tidy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@V-$.c)
 */

void __fastcall std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::~pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>(
        char **a1)
{
  std::vector<std::pair<std::string,unsigned long>>::_Tidy(a1 + 9);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(a1);
}
