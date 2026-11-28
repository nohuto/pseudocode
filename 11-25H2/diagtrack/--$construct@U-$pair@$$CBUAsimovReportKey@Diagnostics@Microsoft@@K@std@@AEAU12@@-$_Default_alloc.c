/*
 * XREFs of ??$construct@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@AEAU12@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@@1@QEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@1@AEAU31@@Z @ 0x1802F68B0
 * Callers:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@PEAU21@0@Z @ 0x18017D670 (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU-$less@UAs.c)
 * Callees:
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180016158 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,void *>>>::construct<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>,std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long> &>(
        __int64 a1,
        Microsoft::Diagnostics::AsimovReportKey *a2,
        unsigned int *a3)
{
  __int64 result; // rax

  Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey(
    a2,
    (const struct Microsoft::Diagnostics::AsimovReportKey *)a3);
  result = a3[10];
  *((_DWORD *)a2 + 10) = result;
  return result;
}
