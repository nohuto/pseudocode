/*
 * XREFs of ??0StartTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801299AC
 * Callers:
 *     ??$_Construct_in_place@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStartTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18028A1E8 (--$_Construct_in_place@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStartTraceAct.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028A844 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::StartTraceActionDef(
        Microsoft::Diagnostics::StartTraceActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef(this, 24LL);
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::StartTraceActionDef::`vftable';
  *(_WORD *)(v1 + 144) = 0;
  *(_BYTE *)(v1 + 146) = 0;
  *(_DWORD *)(v1 + 148) = 0;
  return v1;
}
