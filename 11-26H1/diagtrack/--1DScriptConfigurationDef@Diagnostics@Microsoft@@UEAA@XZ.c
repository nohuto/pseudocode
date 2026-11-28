/*
 * XREFs of ??1DScriptConfigurationDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802CC550
 * Callers:
 *     ??_EDScriptConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802CC680 (--_EDScriptConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801F86E0 (-_Tidy@-$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocator@.c)
 */

void __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::~DScriptConfigurationDef(
        Microsoft::Diagnostics::DScriptConfigurationDef *this)
{
  std::vector<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>::_Tidy((__int64)this + 88);
  std::string::_Tidy_deallocate((_QWORD *)this + 7);
  *(_QWORD *)this = &Microsoft::Diagnostics::IConfigurationDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
