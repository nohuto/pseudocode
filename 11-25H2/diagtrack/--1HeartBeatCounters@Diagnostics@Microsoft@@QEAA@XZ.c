/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F41A4
 * Callers:
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F415C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1802F445C (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$2 @ 0x180377F76 (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(
        Microsoft::Diagnostics::HeartBeatCounters *this)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)this + 256);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::HeartBeatCounters *)((char *)this + 208));
}
