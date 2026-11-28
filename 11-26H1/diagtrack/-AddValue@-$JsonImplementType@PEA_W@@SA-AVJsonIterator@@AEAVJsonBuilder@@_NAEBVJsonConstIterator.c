/*
 * XREFs of ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800404D4 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180041140 (-SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180041B1C (-SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJ.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x180041D10 (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180041D64 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800424E0 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180043730 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800467EC (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180052B54 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18006B4C8 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180097058 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800EB1E0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800F4CEC (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012BA38 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18016E218 (-SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x18016EB68 (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ?SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180174074 (-SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuild.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1801753E4 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017CD10 (-SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D260 (-SerializeToBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D350 (-SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18017D860 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x18017EA5C (-SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18017FAA0 (-SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182620 (-SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180182AB0 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180182CD8 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180182E90 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180187D00 (-SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x18018AC64 (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180190354 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180195D98 (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1V-$basic_string_view@DU-$char_tr.c)
 *     ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18019C970 (-SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A2D7C (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJson_ea_1801A2D7C.c)
 *     ??$AddField@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1801A357C (--$AddField@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@AsimovSyntheticEvent@.c)
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x1801ACE78 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801B0960 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801C0B40 (-SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801D975C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801E7090 (-SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ??$AddField@$$BY07_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY07$$CB_W@Z @ 0x1801F7D9C (--$AddField@$$BY07_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@$$BY03_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY03$$CB_W@Z @ 0x180234168 (--$AddField@$$BY03_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180291B70 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ??$AddField@$$BY06_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY06$$CB_W@Z @ 0x1802AC4B8 (--$AddField@$$BY06_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B77F0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x1802BC860 (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1802C33C4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 *     ?SerializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x1802C5F44 (-SerializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x1802D10F0 (-SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D3290 (-SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 *     ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D3440 (-SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D41E0 (-SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D4E00 (-SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D8530 (-SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D8680 (-SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D88D0 (-SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D8AF0 (-SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVISc.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802F9FF8 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802FAEC0 (-SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802FD03C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180335730 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180336810 (-SerializeToBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@.c)
 *     ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180337B50 (-SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180338790 (-SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803393D0 (-SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180339F00 (-SerializeToBinary@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18033F5C0 (-SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180341F50 (-SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@RADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180343130 (-SerializeToBinary@RADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180344590 (-SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@SnapRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180345710 (-SerializeToBinary@SnapRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180346C50 (-SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJso.c)
 *     ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18034D650 (-SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180352DC0 (-SerializeToBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803588D0 (-SerializeToBinary@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

_OWORD *__fastcall JsonImplementType<wchar_t *>::AddValue(
        _OWORD *a1,
        char **a2,
        char a3,
        __int64 a4,
        char **a5,
        char *Src)
{
  char *v6; // rbp
  __int64 v7; // rax
  int v9; // edx
  unsigned int v10; // r13d
  char *v11; // rdi
  __int64 v12; // r15
  size_t v13; // r8
  unsigned int v14; // r14d
  char *v15; // r12
  int v16; // eax
  char *v17; // rsi
  char *v18; // rdx
  char *v19; // rdx
  __int64 v20; // rcx
  int v21; // r8d
  char *v22; // rdx
  _OWORD *result; // rax
  unsigned int v24; // esi
  unsigned int v25; // ecx
  char *v26; // rax
  char *v27; // rcx
  DWORD v28; // r13d
  HANDLE ProcessHeap; // rax
  char *v30; // rax
  __int128 v31; // [rsp+30h] [rbp-58h]
  __int64 v32; // [rsp+30h] [rbp-58h]
  unsigned int v34; // [rsp+98h] [rbp+10h]
  __int64 v36; // [rsp+A8h] [rbp+20h]

  v36 = a4;
  v6 = Src;
  v7 = -1LL;
  v9 = 0;
  do
    ++v7;
  while ( *(_WORD *)&Src[2 * v7] );
  v10 = 2 * v7;
  v34 = 2 * v7;
  if ( *(char ***)a4 != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
  {
    if ( *((_DWORD *)a2 + 3) < 5u )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(a2, 5LL);
      a4 = v36;
    }
    *((_DWORD *)a2 + 2) = 5;
    v26 = *a2;
    *((_DWORD *)v26 + 1) &= 0xFF000000;
    *(_DWORD *)v26 = 0;
    *((_DWORD *)v26 + 2) = 3;
    v26[7] = -1;
    v27 = *a2;
    LODWORD(v26) = *(_DWORD *)*a2;
    *((_DWORD *)v27 + 4) &= 0xFF000000;
    v27[19] = -3;
    *((_DWORD *)v27 + 3) = (_DWORD)v26;
    *(_DWORD *)v27 = 3;
    v9 = 0;
  }
  v11 = *a2;
  if ( (unsigned __int8)(*a2)[4 * *(unsigned int *)(a4 + 8) + 7] < 0xFEu )
    __int2c();
  if ( (unsigned __int64)a5[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v10 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v12 = *((unsigned int *)a2 + 2);
  v32 = *((unsigned int *)a5 + 2);
  v13 = 2 * v32;
  v14 = v12 + ((unsigned __int64)(2 * v32 + 15) >> 2) + (((unsigned __int64)v10 + 3) >> 2);
  if ( v14 <= (unsigned int)v12 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)a2 + 3) < v14 )
  {
    v24 = 15;
    if ( v14 > 0xF )
    {
      _BitScanReverse(&v25, v14);
      v24 = (2 << v25) - 1;
      if ( !(2 << v25) )
      {
        if ( v14 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v24 = -2;
      }
    }
    v28 = *((_BYTE *)a2 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v11 )
      v30 = (char *)HeapReAlloc(ProcessHeap, v28, v11, 4LL * v24);
    else
      v30 = (char *)HeapAlloc(ProcessHeap, v28, 4LL * v24);
    v9 = 0;
    if ( !v30 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    v10 = v34;
    v13 = 2 * v32;
    *a2 = v30;
    *((_DWORD *)a2 + 3) = v24;
  }
  *((_DWORD *)a2 + 2) = v14;
  v15 = *a2;
  v16 = v32 ^ *(_DWORD *)&(*a2)[4 * v12 + 4];
  *(_DWORD *)&v15[4 * v12] = v9;
  *(_DWORD *)&v15[4 * v12 + 4] ^= v16 & 0xFFFFFF;
  v15[4 * v12 + 7] = -11;
  v17 = *a2;
  v18 = *a5;
  if ( v11 != *a2 && v11 < v18 && v18 < &v11[4 * v12] )
    v18 += v17 - v11;
  memcpy_0(&v15[4 * v12 + 12], v18, v13);
  *(_DWORD *)&v15[4 * v12 + 8] = v10;
  if ( Src )
  {
    if ( v11 != v17 && v11 < Src && Src < &v11[4 * v12] )
      v6 = &Src[v17 - v11];
    memcpy_0(&(*a2)[4 * (unsigned int)v12 + 4 * (unsigned int)((unsigned __int64)(2 * v32 + 15) >> 2)], v6, v10);
  }
  v19 = *a2;
  v20 = *(unsigned int *)(v36 + 8);
  if ( a3 )
  {
    v21 = v20 + ((2 * (*(_DWORD *)&v19[4 * v20 + 4] & 0xFFFFFFu) + 15) >> 2);
    if ( v21 != *(_DWORD *)&v19[4 * v20 + 8] )
      goto LABEL_19;
  }
  else
  {
    v21 = *(_DWORD *)&v19[4 * v20 + 8];
  }
  *(_DWORD *)&v19[4 * v20 + 8] = v12;
LABEL_19:
  v22 = *a2;
  *(_QWORD *)&v31 = a2;
  DWORD2(v31) = v12;
  *(_DWORD *)&v22[4 * v12] = *(_DWORD *)&v22[4 * v21];
  result = a1;
  *(_DWORD *)&v22[4 * v21] = v12;
  *a1 = v31;
  return result;
}
