/*
 * XREFs of ??0StopImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012A638
 * Callers:
 *     ??$_Construct_in_place@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStopImpersonationActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BDD4 (--$_Construct_in_place@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStopIm.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::StopImpersonationActionDef::StopImpersonationActionDef(
        Microsoft::Diagnostics::StopImpersonationActionDef *this)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef(this, 26LL);
  result = v1;
  *v1 = &Microsoft::Diagnostics::StopImpersonationActionDef::`vftable';
  return result;
}
