/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@QEAA@XZ @ 0x18014E060
 * Callers:
 *     _std::_Default_allocator_traits_std::allocator_std::_Tree_node_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__void_______::construct_std::pair_Microsoft::Diagnostics::AsimovReportKey_const__Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates__std::piecewise_construct_t_const_&_std::tuple_Microsoft::Diagnostics::AsimovReportKey_const_&__std::tuple_____::_1_::dtor$4 @ 0x180379824 (_std--_Default_allocator_traits_std--allocator_std--_Tree_node_std--pair_Microsoft-_ea_180379824.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw_::_1_::dtor$9 @ 0x180379A73 (_Microsoft--Diagnostics--UsageAnalyzer--LogAsimovReportToEtw_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<std::string,unsigned long>>::~vector<std::pair<std::string,unsigned long>>(
        char **a1)
{
  std::vector<std::pair<std::string,unsigned long>>::_Tidy(a1);
}
