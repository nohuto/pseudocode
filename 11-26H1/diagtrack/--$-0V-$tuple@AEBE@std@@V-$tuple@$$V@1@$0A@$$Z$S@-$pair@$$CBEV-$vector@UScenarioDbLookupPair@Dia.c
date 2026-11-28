/*
 * XREFs of ??$?0V?$tuple@AEBE@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@AEAA@AEAV?$tuple@AEBE@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1802C6634
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A8060 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ____0V__tuple_AEBE_std__V__tuple___V_1__0A___Z_S___pair___CBEV__vector_UScenarioDbLookupPair_Diagnostics_Microsoft__V__allocator_UScenarioDbLookupPair_Diagnostics_Microsoft___std___std___std__AEAA_AEAV__tuple_AEBE_1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        __int64 a1,
        char **a2)
{
  char v2; // dl
  __int64 result; // rax

  v2 = **a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  result = a1;
  *(_BYTE *)a1 = v2;
  return result;
}
