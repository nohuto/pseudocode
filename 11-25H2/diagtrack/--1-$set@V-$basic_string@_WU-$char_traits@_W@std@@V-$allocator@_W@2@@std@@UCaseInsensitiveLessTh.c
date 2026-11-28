/*
 * XREFs of ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180132C30
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioDef::ParseConfigurations_::_1_::dtor$3 @ 0x180359303 (_Microsoft--Diagnostics--ScenarioDef--ParseConfigurations_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::String::SplitToSet_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::less_void____::_1_::dtor$0 @ 0x18035B540 (_Microsoft--Diagnostics--Utils--String--SplitToSet_std--basic_string_wchar_t_std--char_traits_wc.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_1_::dtor$21 @ 0x18035C608 (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$1 @ 0x180366630 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$22 @ 0x180369678 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$23 @ 0x180369691 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$5 @ 0x180373B90 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$11 @ 0x18037527A (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::PiiScrubberManager_::_1_::dtor$3 @ 0x180375A1C (_Microsoft--Diagnostics--PiiScrubberManager--PiiScrubberManager_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$3 @ 0x180377494 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$4 @ 0x1803774AA (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$2 @ 0x180377732 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$2 @ 0x180379FF9 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$1_0 @ 0x18037AC3A (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$1_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::~set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(
        void **a1)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>(a1);
}
