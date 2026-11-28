/*
 * XREFs of ??$make_unique@VStopSnapshotActionDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VStopSnapshotActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopSnapshotActionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18028C1F4
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800A8384 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StopSnapshotActionDef,,0>(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rcx
  _QWORD *result; // rax

  v2 = operator new(0xC8uLL);
  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)v2, 27);
  *(_QWORD *)v3 = &Microsoft::Diagnostics::StopSnapshotActionDef::`vftable';
  *(_OWORD *)(v3 + 128) = 0LL;
  *(_QWORD *)(v3 + 152) = 7LL;
  *(_QWORD *)(v3 + 144) = 0LL;
  *(_WORD *)(v3 + 128) = 0;
  *(_OWORD *)(v3 + 160) = 0LL;
  *(_QWORD *)(v3 + 184) = 7LL;
  result = a1;
  *(_QWORD *)(v3 + 176) = 0LL;
  *(_WORD *)(v3 + 160) = 0;
  *(_BYTE *)(v3 + 196) = 0;
  *a1 = v3;
  return result;
}
