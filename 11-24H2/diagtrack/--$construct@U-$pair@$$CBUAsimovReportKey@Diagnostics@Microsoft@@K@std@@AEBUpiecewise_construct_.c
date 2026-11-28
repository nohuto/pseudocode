/*
 * XREFs of ??$construct@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@QEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802F7FC4
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802F6960 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@V-$tu.c)
 * Callees:
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180016158 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 */

Microsoft::Diagnostics::AsimovReportKey *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *>>>::construct<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::AsimovReportKey const &>,std::tuple<>>(
        __int64 a1,
        Microsoft::Diagnostics::AsimovReportKey *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::AsimovReportKey **a4)
{
  Microsoft::Diagnostics::AsimovReportKey *result; // rax

  result = Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(a2, *a4);
  *((_DWORD *)a2 + 10) = 0;
  return result;
}
