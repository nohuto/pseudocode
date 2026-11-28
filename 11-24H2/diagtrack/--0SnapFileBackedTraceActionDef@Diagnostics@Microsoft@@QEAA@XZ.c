/*
 * XREFs of ??0SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180334080
 * Callers:
 *     ??$_Construct_in_place@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BD64 (--$_Construct_in_place@VSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSnap.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::SnapFileBackedTraceActionDef(
        Microsoft::Diagnostics::SnapFileBackedTraceActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 31);
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_DWORD *)(v1 + 136) = 0;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_DWORD *)(v1 + 168) = 0;
  result = v1;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::SnapFileBackedTraceActionDef::`vftable';
  return result;
}
