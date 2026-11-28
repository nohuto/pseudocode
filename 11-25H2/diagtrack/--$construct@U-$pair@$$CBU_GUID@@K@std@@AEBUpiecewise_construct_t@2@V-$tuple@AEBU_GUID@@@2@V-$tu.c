/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@K@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@K@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802287BC
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802286D8 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@1@V-$tuple@$$V@1@@-$_Tree__ea_1802286D8.c)
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802740D8 (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBU-$pair@VDataModelType@Diagnostics@Microsoft@@_K.c)
 * Callees:
 *     <none>
 */

__int128 *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,unsigned long>,void *>>>::construct<std::pair<_GUID const,unsigned long>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 **a4)
{
  __int128 *result; // rax
  __int128 v5; // xmm0

  result = *a4;
  v5 = **a4;
  *(_DWORD *)(a2 + 16) = 0;
  *(_OWORD *)a2 = v5;
  return result;
}
