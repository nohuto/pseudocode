/*
 * XREFs of ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F583C
 * Callers:
 *     ??1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC4D0 (--1HeartbeatManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E59E8 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E6658 (--1SevilleTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E7258 (--1AriaTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::HeartbeatManager::HeartbeatManager_::_1_::dtor$0 @ 0x18036BDE9 (_Microsoft--Diagnostics--HeartbeatManager--HeartbeatManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$7 @ 0x180378C00 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SevilleTenant::SevilleTenant_::_1_::dtor$2 @ 0x180378CEF (_Microsoft--Diagnostics--SevilleTenant--SevilleTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$1 @ 0x180378E2A (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$1.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FB384 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801276D8 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UTra.c)
 *     ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F5884 (--1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::~HeartBeat(char **this)
{
  Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry((Microsoft::Diagnostics::HeartBeat *)this);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>(this + 52);
  Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters((Microsoft::Diagnostics::HeartBeatCounters *)(this + 11));
  _Mtx_destroy_in_situ((_Mtx_t)(this + 7));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)this);
}
