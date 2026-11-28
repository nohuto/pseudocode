/*
 * XREFs of ??1?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@XZ @ 0x1800AAD60
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::dtor$1 @ 0x1803656FB (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$2 @ 0x180365DA3 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$3 @ 0x180365DB5 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$3 @ 0x1803688EC (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespac_ea_1803688EC.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces_::_1_::dtor$3 @ 0x18036CD19 (_Microsoft--Diagnostics--UtcApiManager--SnapAgentTraces_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$0 @ 0x180373469 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$18 @ 0x18037442F (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$11 @ 0x180374D53 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor$1 @ 0x180375FFE (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$1 @ 0x180377D17 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$3 @ 0x18037898F (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$12 @ 0x18037998D (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$6 @ 0x18037A1A4 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$34 @ 0x18037A636 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$34.c)
 *     _Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor_::_1_::dtor$0 @ 0x18037DE1B (_Microsoft--Diagnostics--SevilleBandwidthMonitor--SevilleBandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor_::_1_::dtor$2 @ 0x18037DE43 (_Microsoft--Diagnostics--BandwidthMonitor--BandwidthMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$0 @ 0x18038168B (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$1 @ 0x18038169D (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$3 @ 0x1803816AF (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger_::_1_::dtor$7 @ 0x1803828EF (_Microsoft--Diagnostics--UtcApiManager--SendSyntheticTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem_::_1_::dtor$2 @ 0x18038A27B (_Microsoft--Diagnostics--EventTranscriptManager--InsertTagInfoWorkItem--InsertTagIn_ea_18038A27B.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$2 @ 0x18038B79C (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::~vector<std::pair<unsigned long,unsigned long>>(
        __int64 *a1)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>(a1);
}
