/*
 * XREFs of ??$?0V?$tuple@AEBK@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@AEAA@AEAV?$tuple@AEBK@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1801F88C0
 * Callers:
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@PEAX@std@@_N@1@AEBK@Z @ 0x18023C2EC (--$_Try_emplace@AEBK$$V@-$map@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@U-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ____0V__tuple_AEBK_std__V__tuple___V_1__0A___Z_S___pair___CBKV__basic_string_DU__char_traits_D_std__V__allocator_D_2__std___std__AEAA_AEAV__tuple_AEBK_1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        __int64 a1,
        _DWORD **a2)
{
  __int64 result; // rax

  result = a1;
  *(_DWORD *)a1 = **a2;
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 15LL;
  *(_BYTE *)(a1 + 8) = 0;
  return result;
}
