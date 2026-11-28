/*
 * XREFs of ??0ToggleTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180165370
 * Callers:
 *     ??$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VToggleTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180165304 (--$make_shared@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VToggleTr.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::ToggleTraceActionDef *__fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToggleTraceActionDef(
        Microsoft::Diagnostics::ToggleTraceActionDef *this)
{
  Microsoft::Diagnostics::IActionDef::IActionDef(this, 30LL);
  *(_QWORD *)this = &Microsoft::Diagnostics::ToggleTraceActionDef::`vftable';
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *(GUID *)((char *)this + 136) = GUID_NULL;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_DWORD *)this + 44) = 0;
  return this;
}
