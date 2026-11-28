/*
 * XREFs of ??$?0V?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@AEAA@AEAV?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1802AC0CC
 * Callers:
 *     ??$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@5@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@std@@PEAX@std@@_N@1@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1800F1438 (--$_Try_emplace@PEBVITriggerDef@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@PEBVITriggerD.c)
 * Callees:
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180112C08 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 */

__int64 *__fastcall ____0V__tuple___QEAPEBVITriggerDef_Diagnostics_Microsoft___std__V__tuple___V_1__0A___Z_S___pair_QEBVITriggerDef_Diagnostics_Microsoft__V__set_U_GUID__ULessGuid__V__allocator_U_GUID___std___std___std__AEAA_AEAV__tuple___QEAPEBVITriggerDef_Diagnostics_Microsoft___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        __int64 *a1,
        __int64 **a2)
{
  __int64 v3; // rdx

  v3 = **a2;
  *a1 = v3;
  std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(a1 + 1, v3);
  return a1;
}
