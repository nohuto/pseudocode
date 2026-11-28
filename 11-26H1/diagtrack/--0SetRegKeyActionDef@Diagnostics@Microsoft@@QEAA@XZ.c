/*
 * XREFs of ??0SetRegKeyActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1803433E8
 * Callers:
 *     ??$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1802C50A0 (--$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSetRegKeyA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::SetRegKeyActionDef *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::SetRegKeyActionDef(
        Microsoft::Diagnostics::SetRegKeyActionDef *this)
{
  Microsoft::Diagnostics::SetRegKeyActionDef *result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 16);
  *(_QWORD *)this = &Microsoft::Diagnostics::SetRegKeyActionDef::`vftable';
  std::wstring::wstring((_QWORD *)this + 16);
  std::wstring::wstring((_QWORD *)this + 20);
  std::wstring::wstring((_QWORD *)this + 24);
  std::wstring::wstring((_QWORD *)this + 28);
  result = this;
  *((_BYTE *)this + 256) = 0;
  return result;
}
