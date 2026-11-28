/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x18002E23C
 * Callers:
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18002D77C (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180316124 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$1 @ 0x180389FC1 (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18002F634 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(
        Microsoft::Diagnostics::HeartBeatCounters *this)
{
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((char *)this + 256);
  std::wstring::_Tidy_deallocate((char *)this + 208);
}
