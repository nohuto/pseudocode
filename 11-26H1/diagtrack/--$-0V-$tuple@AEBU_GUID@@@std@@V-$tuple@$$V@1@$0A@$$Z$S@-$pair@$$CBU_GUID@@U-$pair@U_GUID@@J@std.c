/*
 * XREFs of ??$?0V?$tuple@AEBU_GUID@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@AEAA@AEAV?$tuple@AEBU_GUID@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x18027D740
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@U?$pair@U_GUID@@J@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x18027DE78 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@U-$pair@U_GUID@@J@std@@ULessGuid@@V-$allocator@U-$p.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ____0V__tuple_AEBU_GUID___std__V__tuple___V_1__0A___Z_S___pair___CBU_GUID__U__pair_U_GUID__J_std___std__AEAA_AEAV__tuple_AEBU_GUID___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        __int64 a1,
        _OWORD **a2)
{
  __int64 result; // rax

  result = a1;
  *(_OWORD *)a1 = **a2;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  return result;
}
