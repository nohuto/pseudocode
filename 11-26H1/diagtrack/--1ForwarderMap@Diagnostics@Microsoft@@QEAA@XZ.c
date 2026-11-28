/*
 * XREFs of ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019D1DC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$3 @ 0x1803659ED (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$4 @ 0x1803659FF (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$10 @ 0x180365A62 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders_::_1_::dtor$0 @ 0x18036EFF6 (_Microsoft--Diagnostics--RemoteAggregatorManager--RefreshAndCopyActiveForwarders_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ForwarderMap::DeepCopy_::_1_::dtor$0 @ 0x18036F023 (_Microsoft--Diagnostics--ForwarderMap--DeepCopy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders_::_1_::dtor$1 @ 0x18036F074 (_Microsoft--Diagnostics--AggregatedEventManager--GetEtwForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$20 @ 0x180379408 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$21 @ 0x180379421 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$23 @ 0x180379453 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$7 @ 0x180379829 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$18 @ 0x18037A4A6 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$19 @ 0x18037A4BF (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$20 @ 0x18037A4D8 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$20.c)
 *     _std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup_::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____const__Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup__std::basic_string_char_std::char_traits_char__std::allocator_char____&_Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup_0__::_1_::dtor$3 @ 0x180381011 (_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_char____const__Microsoft.c)
 *     __Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry_::_2_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x1803810BB (__Microsoft--Diagnostics--RemoteAggregatorManager--DeserializeControlGroupsFromRegi_ea_1803810BB.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState_::_1_::dtor$2 @ 0x1803810F9 (_Microsoft--Diagnostics--RemoteAggregatorManager--GetChildProcessToReadyState_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Exporter::GetEtwForwarders_::_1_::dtor$2 @ 0x18038111D (_Microsoft--Diagnostics--Exporter--GetEtwForwarders_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ExporterManager::GetEtwForwarders_::_1_::dtor$0 @ 0x180387303 (_Microsoft--Diagnostics--ExporterManager--GetEtwForwarders_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$13 @ 0x180387BB2 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$1 @ 0x180387E9D (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ForwarderMap::~ForwarderMap(Microsoft::Diagnostics::ForwarderMap *this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
    this,
    this);
}
