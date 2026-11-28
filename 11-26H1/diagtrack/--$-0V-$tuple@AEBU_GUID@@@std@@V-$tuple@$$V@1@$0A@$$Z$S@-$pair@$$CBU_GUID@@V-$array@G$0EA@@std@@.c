/*
 * XREFs of ??$?0V?$tuple@AEBU_GUID@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@AEAA@AEAV?$tuple@AEBU_GUID@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x180331448
 * Callers:
 *     ??$?0AEBU_GUID@@$$Z$$V@?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@Z @ 0x18004CF40 (--$-0AEBU_GUID@@$$Z$$V@-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@QEAA@Upiecewise_construct_t.c)
 * Callees:
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

_OWORD *__fastcall ____0V__tuple_AEBU_GUID___std__V__tuple___V_1__0A___Z_S___pair___CBU_GUID__V__array_G_0EA__std___std__AEAA_AEAV__tuple_AEBU_GUID___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        _OWORD *a1,
        _OWORD **a2)
{
  *a1 = **a2;
  memset_0(a1 + 1, 0, 0x80uLL);
  return a1;
}
