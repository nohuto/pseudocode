/*
 * XREFs of ??0ToggleTraceActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180189618
 * Callers:
 *     ??$_Construct_in_place@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVToggleTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x180198FFC (--$_Construct_in_place@VToggleTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVToggleTraceA.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x18028A844 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToggleTraceActionDef(
        Microsoft::Diagnostics::ToggleTraceActionDef *this)
{
  __int64 v1; // rcx

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 30);
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)v1 = &Microsoft::Diagnostics::ToggleTraceActionDef::`vftable';
  *(_QWORD *)(v1 + 152) = 0LL;
  *(GUID *)(v1 + 136) = GUID_NULL;
  *(_DWORD *)(v1 + 160) = 0;
  *(_QWORD *)(v1 + 168) = 0LL;
  *(_DWORD *)(v1 + 176) = 0;
  return v1;
}
