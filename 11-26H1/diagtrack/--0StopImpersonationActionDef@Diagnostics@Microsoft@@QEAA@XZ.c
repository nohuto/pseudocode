/*
 * XREFs of ??0StopImpersonationActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180165220
 * Callers:
 *     ??$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801651B4 (--$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSt.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::StopImpersonationActionDef *__fastcall Microsoft::Diagnostics::StopImpersonationActionDef::StopImpersonationActionDef(
        Microsoft::Diagnostics::StopImpersonationActionDef *this)
{
  Microsoft::Diagnostics::IActionDef::IActionDef(this, 26LL);
  *(_QWORD *)this = &Microsoft::Diagnostics::StopImpersonationActionDef::`vftable';
  return this;
}
