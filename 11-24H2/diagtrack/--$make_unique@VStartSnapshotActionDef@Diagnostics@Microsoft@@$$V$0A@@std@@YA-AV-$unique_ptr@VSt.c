/*
 * XREFs of ??$make_unique@VStartSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStartSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStartSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18028C0C4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StartSnapshotActionDef,,0>(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rcx
  _QWORD *result; // rax

  v2 = operator new(0xD8uLL);
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)v2, 23);
  *(_QWORD *)v3 = &Microsoft::Diagnostics::StartSnapshotActionDef::`vftable';
  *(_BYTE *)(v3 + 132) = 0;
  *(_OWORD *)(v3 + 136) = 0LL;
  *(_QWORD *)(v3 + 160) = 7LL;
  *(_QWORD *)(v3 + 152) = 0LL;
  *(_WORD *)(v3 + 136) = 0;
  *(_OWORD *)(v3 + 168) = 0LL;
  *(_QWORD *)(v3 + 192) = 7LL;
  result = a1;
  *(_QWORD *)(v3 + 184) = 0LL;
  *(_WORD *)(v3 + 168) = 0;
  *(_QWORD *)(v3 + 200) = 0LL;
  *(_WORD *)(v3 + 208) = 0;
  *a1 = v3;
  return result;
}
