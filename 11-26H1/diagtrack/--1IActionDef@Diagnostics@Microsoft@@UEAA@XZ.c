/*
 * XREFs of ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003173C
 * Callers:
 *     ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18017F2C8 (--1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180186800 (--_GSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018B520 (--1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180191D30 (--_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801948A0 (--1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180198C60 (--_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019A0A0 (--_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019EC40 (--_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A0800 (--1GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GStopImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A1790 (--_GStopImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801A4F20 (--_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FB304 (--1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AB970 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180334184 (--1StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18033FDC0 (--1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18034348C (--1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180349780 (--_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180356E40 (--1NotifyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef_::_1_::dtor$0 @ 0x180374AC3 (_Microsoft--Diagnostics--RunExeHelperDef--RunExeHelperDef_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::~IActionDef(Microsoft::Diagnostics::IActionDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate((char *)this + 88);
  std::vector<std::wstring>::_Tidy((char *)this + 64);
  std::wstring::_Tidy_deallocate((char *)this + 24);
}
