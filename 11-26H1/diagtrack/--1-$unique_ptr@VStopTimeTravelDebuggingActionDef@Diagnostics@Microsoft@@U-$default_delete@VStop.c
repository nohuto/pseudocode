/*
 * XREFs of ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18014F2D4
 * Callers:
 *     ?LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014EF88 (-LogMonitors@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18014F29C (--$_Destroy_range@V-$allocator@V-$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U-$def.c)
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180165588 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIActionDef@Diagnostics@Microsoft@@@.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z @ 0x180254144 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_EA_EVENT_HEADER@@@Z.c)
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802F60E4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA?AV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18032C270 (-LogMonitor@EventMonitor@Diagnostics@Microsoft@@UEAA-AV-$unique_ptr@VAsimovSyntheticEvent@Diagno.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::GenerateAggregationStats_::_1_::dtor$0 @ 0x180373DD8 (_Microsoft--Diagnostics--TriggerAggregator--GenerateAggregationStats_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventMonitorManager::LogMonitors_::_1_::dtor$3 @ 0x180373E60 (_Microsoft--Diagnostics--EventMonitorManager--LogMonitors_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$28 @ 0x180374AE7 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::LogMonitor_::_1_::dtor$1 @ 0x180377AD3 (_Microsoft--Diagnostics--SentinelMonitor--LogMonitor_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SystemStateManager::OnAcPowerStateChanged_::_1_::dtor$0 @ 0x18037FCCB (_Microsoft--Diagnostics--SystemStateManager--OnAcPowerStateChanged_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$27 @ 0x180384FB1 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$2 @ 0x180387D58 (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMonitor::LogMonitor_::_1_::dtor$1 @ 0x18038B3F2 (_Microsoft--Diagnostics--EventMonitor--LogMonitor_--_1_--dtor$1.c)
 * Callees:
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x18014F2F4 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()(a1, *a1);
  return result;
}
