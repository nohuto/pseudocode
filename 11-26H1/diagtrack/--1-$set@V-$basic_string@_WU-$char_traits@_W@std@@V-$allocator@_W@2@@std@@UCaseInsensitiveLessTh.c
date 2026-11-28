/*
 * XREFs of ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18009516C
 * Callers:
 *     _Microsoft::Diagnostics::Utils::String::SplitToSet_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::less_void____::_1_::dtor$0 @ 0x180365128 (_Microsoft--Diagnostics--Utils--String--SplitToSet_std--basic_string_wchar_t_std--char_traits_wc.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState_::_1_::dtor$2 @ 0x18036D013 (_Microsoft--Diagnostics--SettingsManager--PublishParseSettingsState_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_1_::dtor$21 @ 0x18036E26B (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseConfigurations_::_1_::dtor$3 @ 0x18036EF6D (_Microsoft--Diagnostics--ScenarioDef--ParseConfigurations_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$16 @ 0x180378DCA (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$17 @ 0x180378DE3 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::PiiScrubberManager::PiiScrubberManager_::_1_::dtor$2 @ 0x18037A1F7 (_Microsoft--Diagnostics--PiiScrubberManager--PiiScrubberManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$1 @ 0x18037DFBE (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$5 @ 0x180386F85 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$11 @ 0x180387B80 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$3 @ 0x1803897D7 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$4 @ 0x1803897F0 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$2 @ 0x180389A24 (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$2 @ 0x18038B0AB (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$1_0 @ 0x18038B579 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$1_0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::~set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(
        __int64 a1)
{
  return std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>(a1);
}
