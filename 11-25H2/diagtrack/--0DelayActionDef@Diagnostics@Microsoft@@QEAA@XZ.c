/*
 * XREFs of ??0DelayActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180129964
 * Callers:
 *     ??$_Construct_in_place@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDelayActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A088 (--$_Construct_in_place@VDelayActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDelayActionDef@Dia.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028A844 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DelayActionDef::DelayActionDef(Microsoft::Diagnostics::DelayActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef(this, 1LL);
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_WORD *)(v1 + 152) = 0;
  result = v1;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::DelayActionDef::`vftable';
  return result;
}
