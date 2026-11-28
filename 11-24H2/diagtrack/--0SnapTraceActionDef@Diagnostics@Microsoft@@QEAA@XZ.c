/*
 * XREFs of ??0SnapTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018E798
 * Callers:
 *     ??$_Construct_in_place@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSnapTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x1801991C4 (--$_Construct_in_place@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSnapTraceActio.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::SnapTraceActionDef(
        Microsoft::Diagnostics::SnapTraceActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 20);
  *(_DWORD *)(v1 + 128) = 0;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)(v1 + 144) = 0LL;
  *(_DWORD *)(v1 + 152) = 0;
  result = v1;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::SnapTraceActionDef::`vftable';
  return result;
}
