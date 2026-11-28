/*
 * XREFs of ??0StartTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166488
 * Callers:
 *     ??$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18016641C (--$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStartTrac.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::StartTraceActionDef *__fastcall Microsoft::Diagnostics::StartTraceActionDef::StartTraceActionDef(
        Microsoft::Diagnostics::StartTraceActionDef *this)
{
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 24);
  *(_QWORD *)this = &Microsoft::Diagnostics::StartTraceActionDef::`vftable';
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 72) = 0;
  *((_BYTE *)this + 146) = 0;
  *((_DWORD *)this + 37) = 0;
  return this;
}
