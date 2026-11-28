/*
 * XREFs of ??$?0V?$tuple@AEBU_GUID@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU_GUID@@_K@std@@AEAA@AEAV?$tuple@AEBU_GUID@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1802AC0F8
 * Callers:
 *     ??$?0AEBU_GUID@@$$Z$$V@?$pair@$$CBU_GUID@@_K@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$V@1@@Z @ 0x1802ABFF4 (--$-0AEBU_GUID@@$$Z$$V@-$pair@$$CBU_GUID@@_K@std@@QEAA@Upiecewise_construct_t@1@V-$tuple@AEBU_GU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ____0V__tuple_AEBU_GUID___std__V__tuple___V_1__0A___Z_S___pair___CBU_GUID___K_std__AEAA_AEAV__tuple_AEBU_GUID___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        __int64 a1,
        __int128 **a2)
{
  __int128 v2; // xmm0
  __int64 result; // rax

  v2 = **a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  result = a1;
  *(_OWORD *)a1 = v2;
  return result;
}
