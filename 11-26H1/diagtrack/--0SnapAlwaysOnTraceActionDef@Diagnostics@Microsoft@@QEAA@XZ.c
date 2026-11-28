/*
 * XREFs of ??0SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166200
 * Callers:
 *     ??$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166194 (--$make_shared@VSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSn.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *__fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::SnapAlwaysOnTraceActionDef(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this)
{
  Microsoft::Diagnostics::IActionDef::IActionDef(this, 17LL);
  *(_QWORD *)this = &Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::`vftable';
  *((_QWORD *)this + 16) = 0LL;
  *((_WORD *)this + 68) = 0;
  *((_BYTE *)this + 138) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  return this;
}
