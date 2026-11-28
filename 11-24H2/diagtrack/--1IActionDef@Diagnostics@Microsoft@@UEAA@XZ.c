/*
 * XREFs of ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007563C
 * Callers:
 *     ??1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180016CDC (--1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180074450 (--_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180074490 (--_GSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013BE20 (--1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014405C (--1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014C4E0 (--_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18014D3E0 (--_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801503A0 (--_GStopImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015394C (--1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015BB80 (--_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18018C0D0 (--_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019788C (--1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026C1AC (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031C1B8 (--1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803287BC (--1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18032C040 (--1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1803340D0 (--_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180342270 (--1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef_::_1_::dtor$2 @ 0x180360687 (_Microsoft--Diagnostics--RunExeWithArgsActionDef--RunExeWithArgsActionDef_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::~IActionDef(Microsoft::Diagnostics::IActionDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IActionDef *)((char *)this + 88));
  std::vector<std::wstring>::_Tidy((char *)this + 64);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IActionDef *)((char *)this + 24));
}
