/*
 * XREFs of ??0StopTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166544
 * Callers:
 *     ??$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801664D8 (--$make_shared@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStopTraceA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::StopTraceActionDef *__fastcall Microsoft::Diagnostics::StopTraceActionDef::StopTraceActionDef(
        Microsoft::Diagnostics::StopTraceActionDef *this)
{
  Microsoft::Diagnostics::StopTraceActionDef *result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 29);
  *(_QWORD *)this = &Microsoft::Diagnostics::StopTraceActionDef::`vftable';
  result = this;
  *((_QWORD *)this + 18) = 0LL;
  *((GUID *)this + 8) = GUID_NULL;
  return result;
}
