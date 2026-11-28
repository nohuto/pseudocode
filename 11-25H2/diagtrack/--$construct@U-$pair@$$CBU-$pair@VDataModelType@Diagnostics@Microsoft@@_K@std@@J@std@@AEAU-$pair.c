/*
 * XREFs of ??$construct@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@2@H@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@QEAU?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@1@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@$$QEAH@Z @ 0x180274328
 * Callers:
 *     ??$?0AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@PEAX@1@AEAU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@1@$$QEAH@Z @ 0x180274060 (--$-0AEAU-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@H@-$_Tree_temp_node@V-$allocator@U.c)
 *     ??$?0AEBU_GUID@@H@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBU_GUID@@$$QEAH@Z @ 0x1802BADC8 (--$-0AEBU_GUID@@H@-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,void *>>>::construct<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>,std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> &,int>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  *(_OWORD *)a2 = *a3;
  result = *a4;
  *(_DWORD *)(a2 + 16) = result;
  return result;
}
