/*
 * XREFs of ??0StopTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191D48
 * Callers:
 *     ??$_Construct_in_place@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStopTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BDE0 (--$_Construct_in_place@VStopTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStopTraceActio.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028C424 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x18012A7B4 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::StopTraceActionDef(
        Microsoft::Diagnostics::StopTraceActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 29);
  result = v1;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::StopTraceActionDef::`vftable';
  *(_QWORD *)(v1 + 144) = 0LL;
  *(GUID *)(v1 + 128) = GUID_NULL;
  return result;
}
