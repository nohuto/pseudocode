/*
 * XREFs of ??0GetMemoryInfoActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E17B4
 * Callers:
 *     ??$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801E1748 (--$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetMem.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180166250 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

Microsoft::Diagnostics::GetMemoryInfoActionDef *__fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::GetMemoryInfoActionDef(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this)
{
  Microsoft::Diagnostics::GetMemoryInfoActionDef *result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 8);
  *(_QWORD *)this = &Microsoft::Diagnostics::GetMemoryInfoActionDef::`vftable';
  std::wstring::wstring((_QWORD *)this + 16);
  std::wstring::wstring((_QWORD *)this + 20);
  *((_BYTE *)this + 193) = 0;
  result = this;
  *((_QWORD *)this + 25) = 0LL;
  return result;
}
