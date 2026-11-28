/*
 * XREFs of ??$?0V?$tuple@AEBQEAX@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAA@AEAV?$tuple@AEBQEAX@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1802694F0
 * Callers:
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEBQEAX@Z @ 0x180269AEC (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ____0V__tuple_AEBQEAX_std__V__tuple___V_1__0A___Z_S___pair_QEAXV__shared_ptr_VRegistryBasedMetadata_Diagnostics_Microsoft___std___std__AEAA_AEAV__tuple_AEBQEAX_1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        _QWORD *a1,
        _QWORD **a2)
{
  _QWORD *result; // rax

  result = a1;
  *a1 = **a2;
  a1[1] = 0LL;
  a1[2] = 0LL;
  return result;
}
