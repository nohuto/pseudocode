/*
 * XREFs of ??0EnableRADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FB8D4
 * Callers:
 *     ??$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEnableRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801FB868 (--$make_shared@VEnableRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VEnableRA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::EnableRADARActionDef *__fastcall Microsoft::Diagnostics::EnableRADARActionDef::EnableRADARActionDef(
        Microsoft::Diagnostics::EnableRADARActionDef *this)
{
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 2);
  *(_QWORD *)this = &Microsoft::Diagnostics::EnableRADARActionDef::`vftable';
  std::wstring::wstring((_QWORD *)this + 16);
  return this;
}
