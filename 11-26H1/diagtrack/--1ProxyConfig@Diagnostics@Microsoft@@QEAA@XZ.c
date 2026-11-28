/*
 * XREFs of ??1ProxyConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802525E4
 * Callers:
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180252614 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$9 @ 0x180376D9C (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$9.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180173810 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyConfig::~ProxyConfig(Microsoft::Diagnostics::ProxyConfig *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 120);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))this + 14);
  std::wstring::_Tidy_deallocate((__int64)this + 80);
}
