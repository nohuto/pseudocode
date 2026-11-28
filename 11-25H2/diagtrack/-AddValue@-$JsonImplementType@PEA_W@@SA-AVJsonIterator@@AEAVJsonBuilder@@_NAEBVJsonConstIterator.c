/*
 * XREFs of ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800147D4 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x180058554 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFE04 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD0F8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x1800CF724 (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x1800D18D8 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E20B0 (-SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4C8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180107710 (-SerializeToBinary@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180107B30 (-SerializeToBinary@ITriggerInst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180108230 (-SerializeToBinary@IAsimovEvent@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBV.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x180108EC0 (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010CA04 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180126C20 (-SerializeToBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x18012713C (-SerializeProviderGroupInfoToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJ.c)
 *     ??$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W_N@Z @ 0x1801279DC (--$SerializeSimpleIf@PEB_W@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180128800 (-SerializeXboxUsersToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonConstIterator@@AEBUViewingMetadata@23@@Z @ 0x1801290F8 (-SerializeViewingMetadata@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonCo.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18012DE10 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJson_ea_18012DE10.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18012E6E8 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18012F2C0 (-SerializeToBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 *     ?SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@VJsonIterator@@@Z @ 0x180130E80 (-SerializePrivacyGuardReportItemsToBinary@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuild.c)
 *     ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801321F0 (-SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180132720 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801348D0 (-SerializeToJson@ETWTriggerDef@Diagnostics@Microsoft@@UEBAJAEAVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140740 (-SerializeToBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180140B80 (-SerializeToBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBVPropertySelector@23@@Z @ 0x180140E50 (-SerializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x1801454F8 (-SerializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18015F6DC (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161230 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180168FA8 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180177D20 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJson_ea_180177D20.c)
 *     ?SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180184FB8 (-SerializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x18018C1E8 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     ??$AddField@$$BY07_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY07$$CB_W@Z @ 0x1801915B0 (--$AddField@$$BY07_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@$$BY03_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY03$$CB_W@Z @ 0x1801D334C (--$AddField@$$BY03_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@$$BY06_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY06$$CB_W@Z @ 0x18026B1BC (--$AddField@$$BY06_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA?AVJsonBuilder@@XZ @ 0x18027B6A4 (-CreateAgentMessage@DTraceManager@Diagnostics@Microsoft@@QEAA-AVJsonBuilder@@XZ.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x18027F110 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?SerializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18028B3B4 (-SerializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180291730 (-SerializeToBinary@TransitionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEB.c)
 *     ?SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x1802978EC (-SerializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029B560 (-SerializeToBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 *     ?SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029C3B0 (-SerializeToBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029D1D0 (-SerializeToBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029EEC0 (-SerializeToBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJson.c)
 *     ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A42C0 (-SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVI.c)
 *     ?SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A4400 (-SerializeToBinary@FilterFunction@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A4630 (-SerializeToBinary@FilterTransition@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A4830 (-SerializeToBinary@FilterVar@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVISc.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802D9A1C (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802DA8F0 (-SerializeToBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802DCFCC (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180317F70 (-SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031A2D0 (-SerializeToBinary@GetFileActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031C0D0 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031D1E0 (-SerializeToBinary@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@.c)
 *     ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031E5B0 (-SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031F220 (-SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031FE80 (-SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonItera.c)
 *     ?SerializeToBinary@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180320B60 (-SerializeToBinary@EnableRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180326980 (-SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIter.c)
 *     ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1803293C0 (-SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@RADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032A5C0 (-SerializeToBinary@RADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PE.c)
 *     ?SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032BA50 (-SerializeToBinary@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@SnapRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032CD80 (-SerializeToBinary@SnapRADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032E940 (-SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJso.c)
 *     ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180336B30 (-SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 *     ?SerializeToBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180339680 (-SerializeToBinary@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18033C920 (-SerializeToBinary@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?SerializeToBinary@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180342670 (-SerializeToBinary@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 */

_OWORD *__fastcall JsonImplementType<wchar_t *>::AddValue(
        _OWORD *a1,
        size_t a2,
        char a3,
        __int64 a4,
        char **a5,
        char *Src)
{
  char *v6; // r12
  __int64 v7; // rbp
  DWORD *v8; // r13
  __int64 v10; // rbp
  char *v11; // rdi
  unsigned int NewCapacity; // eax
  unsigned __int64 v13; // r15
  unsigned int v14; // r14d
  DWORD v15; // esi
  HANDLE ProcessHeap; // rax
  LPVOID v17; // rax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  size_t v20; // r8
  unsigned int v21; // ecx
  _DWORD *v22; // r13
  int v23; // eax
  char *v24; // rsi
  char *v25; // rdx
  _DWORD *v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // eax
  _DWORD *v29; // rdx
  __int64 v30; // rcx
  _OWORD *result; // rax
  HANDLE v32; // rax
  DWORD v33; // edx
  void *v34; // rcx
  LPVOID i; // rax
  unsigned int v36; // [rsp+20h] [rbp-78h]
  __int64 dwBytes; // [rsp+28h] [rbp-70h]
  size_t Size; // [rsp+30h] [rbp-68h]
  unsigned int v39; // [rsp+38h] [rbp-60h]
  size_t v40[2]; // [rsp+40h] [rbp-58h]
  int dwFlags; // [rsp+A8h] [rbp+10h]
  __int64 v44; // [rsp+B8h] [rbp+20h]

  v44 = a4;
  v6 = Src;
  v7 = -1LL;
  v8 = 0LL;
  do
    ++v7;
  while ( *(_WORD *)&Src[2 * v7] );
  v10 = (unsigned int)(2 * v7);
  if ( *(_QWORD *)a4 != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
  {
    if ( *(_DWORD *)(a2 + 12) < 5u )
    {
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u);
      v13 = *(_QWORD *)a2;
      v11 = (char *)(4LL * NewCapacity);
      v14 = NewCapacity;
      v15 = *(_BYTE *)(a2 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v13 )
        v17 = HeapReAlloc(ProcessHeap, v15, (LPVOID)v13, (SIZE_T)v11);
      else
        v17 = HeapAlloc(ProcessHeap, v15, (SIZE_T)v11);
      if ( !v17 )
        goto LABEL_36;
      a4 = v44;
      *(_QWORD *)a2 = v17;
      *(_DWORD *)(a2 + 12) = v14;
    }
    *(_DWORD *)(a2 + 8) = 5;
    v18 = *(_QWORD *)a2;
    *(_DWORD *)(v18 + 4) &= 0xFF000000;
    *(_BYTE *)(v18 + 7) = -1;
    *(_DWORD *)v18 = 0;
    *(_DWORD *)(v18 + 8) = 3;
    v19 = *(_QWORD *)a2;
    LODWORD(v18) = **(_DWORD **)a2;
    *(_DWORD *)(v19 + 16) &= 0xFF000000;
    *(_BYTE *)(v19 + 19) = -3;
    *(_DWORD *)(v19 + 12) = v18;
    *(_DWORD *)v19 = 3;
  }
  v11 = *(char **)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * *(unsigned int *)(a4 + 8) + 7) < 0xFEu )
    __int2c();
  if ( (unsigned __int64)a5[1] > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( (unsigned int)v10 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v13 = *(unsigned int *)(a2 + 8);
  v36 = *((_DWORD *)a5 + 2);
  v20 = 2LL * v36;
  Size = v20;
  v40[0] = (unsigned int)v10;
  v14 = v13 + ((v20 + 15) >> 2) + ((unsigned __int64)(v10 + 3) >> 2);
  v39 = v13 + ((v20 + 15) >> 2);
  if ( v14 <= (unsigned int)v13 )
    std::_Xlength_error("JsonBuilder - too much data");
  v8 = (DWORD *)(a2 + 12);
  if ( *(_DWORD *)(a2 + 12) < v14 )
  {
    v15 = 15;
    if ( v14 > 0xF )
    {
      _BitScanReverse(&v21, v14);
      v15 = (2 << v21) - 1;
      if ( !(2 << v21) )
      {
        if ( v14 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v15 = -2;
        v8 = (DWORD *)(a2 + 12);
      }
    }
    dwBytes = 4LL * v15;
    dwFlags = *(_BYTE *)(a2 + 16) != 0 ? 8 : 0;
    v32 = GetProcessHeap();
    v33 = dwFlags;
    v34 = v32;
    if ( v11 )
      goto LABEL_37;
    for ( i = HeapAlloc(v32, dwFlags, dwBytes); !i; i = HeapReAlloc(v34, v33, v11, dwBytes) )
    {
LABEL_36:
      std::_Xbad_alloc();
      __debugbreak();
LABEL_37:
      ;
    }
    v20 = Size;
    *(_QWORD *)a2 = i;
    *v8 = v15;
  }
  *(_DWORD *)(a2 + 8) = v14;
  v22 = *(_DWORD **)a2;
  v23 = *(_DWORD *)(*(_QWORD *)a2 + 4 * v13 + 4);
  v22[v13] = 0;
  v22[v13 + 1] ^= (v36 ^ v23) & 0xFFFFFF;
  HIBYTE(v22[v13 + 1]) = -11;
  v24 = *(char **)a2;
  v25 = *a5;
  if ( v11 != *(char **)a2 && v11 < v25 && v25 < &v11[4 * v13] )
    v25 += v24 - v11;
  memcpy_0(&v22[v13 + 3], v25, v20);
  v22[v13 + 2] = v10;
  if ( Src )
  {
    if ( v11 != v24 && v11 < Src && Src < &v11[4 * v13] )
      v6 = &Src[v24 - v11];
    memcpy_0((void *)(*(_QWORD *)a2 + 4LL * v39), v6, v40[0]);
  }
  v26 = *(_DWORD **)a2;
  v27 = *(unsigned int *)(v44 + 8);
  if ( a3 )
  {
    v28 = v27 + ((2 * (v26[v27 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( v28 != v26[v27 + 2] )
      goto LABEL_32;
  }
  else
  {
    v28 = v26[v27 + 2];
  }
  v26[v27 + 2] = v13;
LABEL_32:
  v29 = *(_DWORD **)a2;
  v30 = v28;
  v40[0] = a2;
  LODWORD(v40[1]) = v13;
  v29[v13] = v29[v28];
  result = a1;
  v29[v30] = v13;
  *a1 = *(_OWORD *)v40;
  return result;
}
