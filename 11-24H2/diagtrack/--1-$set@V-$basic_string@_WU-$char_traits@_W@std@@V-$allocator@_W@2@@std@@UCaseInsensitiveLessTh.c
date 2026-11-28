/*
 * XREFs of ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180133870
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseConfigurations_::_1_::dtor$3 @ 0x18035A9E3 (_Microsoft--Diagnostics--ScenarioDef--ParseConfigurations_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::String::SplitToSet_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::less_void____::_1_::dtor$0 @ 0x18035CC20 (_Microsoft--Diagnostics--Utils--String--SplitToSet_std--basic_string_wchar_t_std--char_traits_wc.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_1_::dtor$21 @ 0x18035DCE8 (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$1 @ 0x180367D5E (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$22 @ 0x18036ADA8 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$23 @ 0x18036ADC1 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$5 @ 0x18037529E (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$11 @ 0x180376988 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::PiiScrubberManager_::_1_::dtor$3 @ 0x18037712A (_Microsoft--Diagnostics--PiiScrubberManager--PiiScrubberManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$3 @ 0x180378BA2 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$4 @ 0x180378BB8 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$2 @ 0x180378E40 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$2 @ 0x18037B707 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$1_0 @ 0x18037C348 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$1_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::~set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(
        void **a1)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>(a1);
}
