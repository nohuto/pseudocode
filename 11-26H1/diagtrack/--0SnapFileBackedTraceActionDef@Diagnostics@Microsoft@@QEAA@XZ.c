/*
 * XREFs of ??0SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180349730
 * Callers:
 *     ??$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C510C (--$make_shared@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@V.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::SnapFileBackedTraceActionDef *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SnapFileBackedTraceActionDef(
        Microsoft::Diagnostics::SnapFileBackedTraceActionDef *this)
{
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 31);
  *(_QWORD *)this = &Microsoft::Diagnostics::SnapFileBackedTraceActionDef::`vftable';
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 42) = 0;
  return this;
}
