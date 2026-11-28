/*
 * XREFs of ??$?0V?$tuple@AEBU_GUID@@@std@@V?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@1@$0A@$$Z$0A@@?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@AEAA@AEAV?$tuple@AEBU_GUID@@@1@AEAV?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@1@U?$integer_sequence@_K$0A@@1@2@Z @ 0x18027D718
 * Callers:
 *     ??$?0AEBU_GUID@@$$Z$$QEAU?$pair@U_GUID@@J@std@@@?$pair@$$CBU_GUID@@U?$pair@U_GUID@@J@std@@@std@@QEAA@Upiecewise_construct_t@1@V?$tuple@AEBU_GUID@@@1@V?$tuple@$$QEAU?$pair@U_GUID@@J@std@@@1@@Z @ 0x18027D6C4 (--$-0AEBU_GUID@@$$Z$$QEAU-$pair@U_GUID@@J@std@@@-$pair@$$CBU_GUID@@U-$pair@U_GUID@@J@std@@@std@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ____0V__tuple_AEBU_GUID___std__V__tuple___QEAU__pair_U_GUID__J_std___1__0A___Z_0A____pair___CBU_GUID__U__pair_U_GUID__J_std___std__AEAA_AEAV__tuple_AEBU_GUID___1_AEAV__tuple___QEAU__pair_U_GUID__J_std___1_U__integer_sequence__K_0A__1_2_Z(
        __int64 a1,
        _OWORD **a2,
        _OWORD **a3)
{
  _OWORD *v3; // rax

  *(_OWORD *)a1 = **a2;
  v3 = *a3;
  *(_OWORD *)(a1 + 16) = **a3;
  *(_DWORD *)(a1 + 32) = *((_DWORD *)v3 + 4);
  return a1;
}
