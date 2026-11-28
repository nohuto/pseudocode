/*
 * XREFs of ??$?0V?$tuple@AEBK@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@AEAA@AEAV?$tuple@AEBK@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x18023413C
 * Callers:
 *     ??$?0AEBK$$Z$$V@?$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBK@1@V?$tuple@$$V@1@@Z @ 0x180166FD4 (--$-0AEBK$$Z$$V@-$pair@$$CBKPEAVITriggerInst@Diagnostics@Microsoft@@@std@@QEAA@Upiecewise_constr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ____0V__tuple_AEBK_std__V__tuple___V_1__0A___Z_S___pair___CBKPEAVITriggerInst_Diagnostics_Microsoft___std__AEAA_AEAV__tuple_AEBK_1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
        __int64 a1,
        _DWORD **a2)
{
  __int64 result; // rax

  result = a1;
  *(_DWORD *)a1 = **a2;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
