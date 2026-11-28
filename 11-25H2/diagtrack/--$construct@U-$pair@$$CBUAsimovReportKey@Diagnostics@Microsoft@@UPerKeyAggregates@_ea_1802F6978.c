/*
 * XREFs of ??$construct@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@1@QEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802F6978
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802F5308 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics@Micros_ea_1802F5308.c)
 * Callees:
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180016158 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180153238 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>,void *>>>::construct<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>,std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::AsimovReportKey const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::AsimovReportKey **a4)
{
  __int64 v5; // r8

  Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey((Microsoft::Diagnostics::AsimovReportKey *)a2, *a4);
  *(_OWORD *)(a2 + 40) = 0LL;
  *(_OWORD *)(a2 + 56) = 0LL;
  *(_OWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_DWORD *)(a2 + 56) = 0;
  *(_DWORD *)(a2 + 60) = 22;
  *(_DWORD *)(a2 + 64) = 1;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  return std::vector<std::pair<std::string,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
           (__int64 *)(a2 + 72),
           0LL,
           v5);
}
