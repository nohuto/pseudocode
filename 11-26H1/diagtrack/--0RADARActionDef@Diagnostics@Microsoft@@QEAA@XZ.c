/*
 * XREFs of ??0RADARActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180342540
 * Callers:
 *     ??$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRADARActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C5034 (--$make_shared@VRADARActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRADARActionDef.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::RADARActionDef *__fastcall Microsoft::Diagnostics::RADARActionDef::RADARActionDef(
        Microsoft::Diagnostics::RADARActionDef *this)
{
  Microsoft::Diagnostics::RADARActionDef *result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 14);
  *(_QWORD *)this = &Microsoft::Diagnostics::RADARActionDef::`vftable';
  std::wstring::wstring((_QWORD *)this + 16);
  result = this;
  *((_QWORD *)this + 20) = 0LL;
  *((_BYTE *)this + 168) = 0;
  return result;
}
