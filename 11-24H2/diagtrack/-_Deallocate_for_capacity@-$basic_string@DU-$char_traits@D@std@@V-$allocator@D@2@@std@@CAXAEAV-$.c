/*
 * XREFs of ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z @ 0x180177150
 * Callers:
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x180013460 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800147D4 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ?GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180016E44 (-GetDeserializedMonitoredEventMap@SqliteTable@Diagnostics@Microsoft@@AEAA-AV-$map@V-$basic_strin.c)
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x180027BDC (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18002853C (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x18002D180 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$vector@_KV?$allocator@_K@std@@@std@@_K@Z @ 0x1800363C0 (-GetAllKnownScenarioHashesForNamespaceHash@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180037574 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180074C28 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18007E70C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?RenderCustom@UtcJsonRenderer@@EEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x180080AD0 (-RenderCustom@UtcJsonRenderer@@EEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180080E98 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x18009681C (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 *     ?ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x180098F68 (-ReadLinesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800B99C4 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BA464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD118 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800D3E00 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1800F5214 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?ReceiveSetting@UifApiManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801250D0 (-ReceiveSetting@UifApiManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180130F2C (-GenerateUTF8ApiKeyHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180133580 (-Matches@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char.c)
 *     ?DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180136490 (-DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180140BD8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z @ 0x1801766BC (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKK_N@Z.c)
 *     ?UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180176C4C (-UpdateWalJournalSize@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180177084 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?_Become_small@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1801E4688 (-_Become_small@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     _dynamic_atexit_destructor_for__k_utc_Prefix__ @ 0x18037FB40 (_dynamic_atexit_destructor_for__k_utc_Prefix__.c)
 *     Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix__ @ 0x18037FBA0 (Microsoft--Diagnostics--_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix__.c)
 *     _dynamic_atexit_destructor_for__k_utcProviderControl_KeyPrefix__ @ 0x18037FC00 (_dynamic_atexit_destructor_for__k_utcProviderControl_KeyPrefix__.c)
 *     _dynamic_atexit_destructor_for__g_emptyAnsiString__ @ 0x18037FC60 (_dynamic_atexit_destructor_for__g_emptyAnsiString__.c)
 *     _dynamic_atexit_destructor_for__k_utc_KeyPrefix__ @ 0x18037FCC0 (_dynamic_atexit_destructor_for__k_utc_KeyPrefix__.c)
 *     Microsoft::Diagnostics::_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix___0 @ 0x18037FD20 (Microsoft--Diagnostics--_dynamic_atexit_destructor_for__k_utcTracing_KeyPrefix___0.c)
 *     _dynamic_atexit_destructor_for__g_emptyAnsiString___0 @ 0x18037FD80 (_dynamic_atexit_destructor_for__g_emptyAnsiString___0.c)
 *     _dynamic_atexit_destructor_for__g_emptyAnsiString___1 @ 0x180380190 (_dynamic_atexit_destructor_for__g_emptyAnsiString___1.c)
 * Callees:
 *     <none>
 */

void __fastcall std::string::_Deallocate_for_capacity(__int64 a1, char *a2, __int64 a3)
{
  std::_Deallocate<16,0>(a2, (const struct std::nothrow_t *)(a3 + 1));
}
