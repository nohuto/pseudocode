/*
 * XREFs of ??1InlineMetricEventSettings@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802B91FC
 * Callers:
 *     ??_EInlineMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B9370 (--_EInlineMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800D7368 (-_Tidy@-$vector@V-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 */

void __fastcall Microsoft::Diagnostics::InlineMetricEventSettings::~InlineMetricEventSettings(char **this)
{
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 4);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>>::_Tidy(this + 1);
  *this = (char *)&Microsoft::Diagnostics::IMetricEventSettings::`vftable';
}
