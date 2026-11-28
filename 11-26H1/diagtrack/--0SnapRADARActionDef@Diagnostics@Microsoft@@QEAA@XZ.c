/*
 * XREFs of ??0SnapRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ED670
 * Callers:
 *     ??$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801ED604 (--$make_shared@VSnapRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapRADARA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::SnapRADARActionDef *__fastcall Microsoft::Diagnostics::SnapRADARActionDef::SnapRADARActionDef(
        Microsoft::Diagnostics::SnapRADARActionDef *this)
{
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 18);
  *(_QWORD *)this = &Microsoft::Diagnostics::SnapRADARActionDef::`vftable';
  std::wstring::wstring((_QWORD *)this + 16);
  return this;
}
