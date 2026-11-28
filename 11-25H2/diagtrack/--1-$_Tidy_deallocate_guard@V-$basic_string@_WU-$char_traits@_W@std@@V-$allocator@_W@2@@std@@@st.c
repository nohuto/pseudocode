/*
 * XREFs of ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x180218810
 * Callers:
 *     ??$_Construct_from_iter@PEBDPEBD_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXPEBDQEBD_K@Z @ 0x18022A81C (--$_Construct_from_iter@PEBDPEBD_K@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties **a1)
{
  if ( *a1 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(*a1);
}
