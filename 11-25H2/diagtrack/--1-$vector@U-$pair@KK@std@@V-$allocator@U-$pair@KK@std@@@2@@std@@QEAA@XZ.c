/*
 * XREFs of ??1?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@XZ @ 0x18014E670
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertTagInfo_::_1_::dtor$1 @ 0x180354CCE (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertTagInfo_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioHashesForNamespaceHash_::_1_::dtor$3 @ 0x1803552FA (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioHashesForNamespac_ea_1803552FA.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ParseAggregateEventMetadataFromBinary_::_1_::dtor$18 @ 0x1803568B6 (_Microsoft--Diagnostics--ITriggerInst--ParseAggregateEventMetadataFromBinary_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata_::_1_::dtor$11 @ 0x18035A555 (_Microsoft--Diagnostics--ITriggerInst--SetAggregatedEventMetadata_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData_::_1_::dtor$0 @ 0x18035D6C5 (_Microsoft--Diagnostics--ITriggerInst--PopulatePreaggregatedMetricData_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::RuleUpdateThreadProc_::_1_::dtor$1 @ 0x18035E153 (_Microsoft--Diagnostics--ScenarioManager--RuleUpdateThreadProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::dtor$1 @ 0x18035F487 (_Microsoft--Diagnostics--TriggerListener--StartConsumerThreads_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::Build_Microsoft::Diagnostics::SevilleBandwidthMonitor__::_1_::dtor$0 @ 0x180364F7E (_Microsoft--Diagnostics--BandwidthMonitor--Build_Microsoft--Diagnostics--SevilleBandwidthMonitor.c)
 *     _Microsoft::Diagnostics::SevilleBandwidthMonitor::SevilleBandwidthMonitor_::_1_::dtor$0 @ 0x1803662E2 (_Microsoft--Diagnostics--SevilleBandwidthMonitor--SevilleBandwidthMonitor_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::BandwidthMonitor::BandwidthMonitor_::_1_::dtor$2 @ 0x18036630A (_Microsoft--Diagnostics--BandwidthMonitor--BandwidthMonitor_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$0 @ 0x18036BEF9 (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$1 @ 0x18036BF0B (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$2 @ 0x18036BF1D (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RegionMetadata::RegionMetadata_::_1_::dtor$4 @ 0x18036BF2F (_Microsoft--Diagnostics--RegionMetadata--RegionMetadata_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$11 @ 0x18036C2CD (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger_::_1_::dtor$7 @ 0x18036D300 (_Microsoft--Diagnostics--UtcApiManager--SendSyntheticTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$36 @ 0x18036F7A4 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$36.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable_::_1_::dtor$3 @ 0x18037055A (_Microsoft--Diagnostics--ScenariosSqliteTable--ScenariosSqliteTable_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$3 @ 0x180370A77 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$13 @ 0x18037877C (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::InsertTagInfoWorkItem_::_1_::dtor$2 @ 0x180378F5D (_Microsoft--Diagnostics--EventTranscriptManager--InsertTagInfoWorkItem--InsertTagIn_ea_180378F5D.c)
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor_::_1_::dtor$3 @ 0x18037AEE7 (_Microsoft--Diagnostics--TriggerBufferMonitor--TriggerBufferMonitor_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<unsigned long,unsigned long>>::~vector<std::pair<unsigned long,unsigned long>>(
        __int64 *a1)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>(a1);
}
