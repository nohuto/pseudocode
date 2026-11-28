/*
 * XREFs of ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x180018680
 * Callers:
 *     ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180018640 (--_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     UtcSysprepGeneralize @ 0x1801CEC10 (UtcSysprepGeneralize.c)
 *     UtcSysprepGeneralize$dtor$4 @ 0x180364C33 (UtcSysprepGeneralize$dtor$4.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAXXZ @ 0x1800186BC (-_Tidy@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@_K@std@@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(Microsoft::Diagnostics::ETWForwarder *this)
{
  std::vector<std::pair<std::string,unsigned __int64>>::_Tidy((char *)this + 120);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWForwarder *)((char *)this + 88));
  *(_QWORD *)this = &Microsoft::Diagnostics::IForwarder::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWForwarder *)((char *)this + 16));
}
