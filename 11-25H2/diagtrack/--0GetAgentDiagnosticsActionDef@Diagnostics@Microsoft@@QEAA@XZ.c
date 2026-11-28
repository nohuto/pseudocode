/*
 * XREFs of ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026A524
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002CB60 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ??$_Construct_in_place@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@@Z @ 0x18018E450 (--$_Construct_in_place@VGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetA.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x18023467C (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18024ED10 (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180129B74 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 3);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(GUID *)(v1 + 144) = GUID_NULL;
  *(_OWORD *)(v1 + 160) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 7LL;
  *(_WORD *)(v1 + 160) = 0;
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 200) = 0LL;
  *(_QWORD *)(v1 + 208) = 0LL;
  result = v1;
  *(_DWORD *)(v1 + 216) = -2147483638;
  return result;
}
