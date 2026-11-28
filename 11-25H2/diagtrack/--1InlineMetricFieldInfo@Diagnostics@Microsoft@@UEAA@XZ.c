/*
 * XREFs of ??1InlineMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B9230
 * Callers:
 *     ??_GInlineMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B93B0 (--_GInlineMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18001899C (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::~InlineMetricFieldInfo(char **this)
{
  std::vector<std::string>::_Tidy(this + 8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 3));
  *this = (char *)&Microsoft::Diagnostics::IConsumer::`vftable';
}
