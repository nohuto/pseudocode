/*
 * XREFs of ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015B8A0
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RefreshAndCopyActiveForwarders_::_1_::dtor$0 @ 0x18035AA2E (_Microsoft--Diagnostics--RemoteAggregatorManager--RefreshAndCopyActiveForwarders_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ForwarderMap::DeepCopy_::_1_::dtor$0 @ 0x18035AA70 (_Microsoft--Diagnostics--ForwarderMap--DeepCopy_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$3 @ 0x18035FB13 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$4 @ 0x18035FB25 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$10 @ 0x18035FB6D (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AggregatedEventManager::GetEtwForwarders_::_1_::dtor$1 @ 0x180360003 (_Microsoft--Diagnostics--AggregatedEventManager--GetEtwForwarders_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$7 @ 0x18036BF7D (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::ControlGroup_::_1_::dtor$1 @ 0x18036CC01 (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroup--ControlGroup_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$27 @ 0x18036CEA3 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$28 @ 0x18036CEBC (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$30 @ 0x18036CEEE (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$30.c)
 *     __Microsoft::Diagnostics::RemoteAggregatorManager::DeserializeControlGroupsFromRegistry_::_2_::_lambda_1_::operator()_::_1_::dtor$2 @ 0x18036CF44 (__Microsoft--Diagnostics--RemoteAggregatorManager--DeserializeControlGroupsFromRegi_ea_18036CF44.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupUpdate_::_1_::dtor$2 @ 0x18036CFA6 (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroupUpdate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Exporter::GetEtwForwarders_::_1_::dtor$2 @ 0x18036CFCA (_Microsoft--Diagnostics--Exporter--GetEtwForwarders_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$19 @ 0x180370D19 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$20 @ 0x180370D32 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$21 @ 0x180370D4B (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::ExporterManager::GetEtwForwarders_::_1_::dtor$0 @ 0x180375A5C (_Microsoft--Diagnostics--ExporterManager--GetEtwForwarders_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$14 @ 0x1803769D3 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$1 @ 0x180376CAC (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ForwarderMap::~ForwarderMap(char **this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
    this,
    (__int64)this);
}
