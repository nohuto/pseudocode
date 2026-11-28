/*
 * XREFs of ??1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180292868
 * Callers:
 *     ??_EDScriptConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180292990 (--_EDScriptConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18019221C (-_Tidy@-$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 */

void __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::~DScriptConfigurationDef(
        Microsoft::Diagnostics::DScriptConfigurationDef *this)
{
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy((__int64)this + 88);
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((_QWORD *)this + 7);
  *(_QWORD *)this = &Microsoft::Diagnostics::IConfigurationDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DScriptConfigurationDef *)((char *)this + 16));
}
