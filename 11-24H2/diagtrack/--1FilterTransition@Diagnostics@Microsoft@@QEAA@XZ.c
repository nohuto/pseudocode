/*
 * XREFs of ??1FilterTransition@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C3978
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180150E90 (-_Destroy@-$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::~FilterTransition(
        Microsoft::Diagnostics::FilterTransition *this)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)this + 88);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::FilterTransition *)((char *)this + 48));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy((char *)this + 16);
}
