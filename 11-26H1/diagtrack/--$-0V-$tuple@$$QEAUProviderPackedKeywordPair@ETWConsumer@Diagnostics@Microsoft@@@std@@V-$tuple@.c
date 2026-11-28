/*
 * XREFs of ??$?0V?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@AEAA@AEAV?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1802E7C60
 * Callers:
 *     ??$?0$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$Z$$V@?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@Z @ 0x18004DBB4 (--$-0$$QEAUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@$$Z$$V@-$pair@$$CBUProvi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ____0V__tuple___QEAUProviderPackedKeywordPair_ETWConsumer_Diagnostics_Microsoft___std__V__tuple___V_1__0A___Z_S___pair___CBUProviderPackedKeywordPair_ETWConsumer_Diagnostics_Microsoft__K_std__AEAA_AEAV__tuple___QEAUProviderPackedKeywordPair_ETWConsumer_Diagnostics_Microsoft___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        __int64 a1,
        _OWORD **a2)
{
  _OWORD *v2; // rax
  __int64 result; // rax

  v2 = *a2;
  *(_OWORD *)a1 = **a2;
  *(_DWORD *)(a1 + 16) = *((_DWORD *)v2 + 4);
  result = a1;
  *(_DWORD *)(a1 + 20) = 0;
  return result;
}
