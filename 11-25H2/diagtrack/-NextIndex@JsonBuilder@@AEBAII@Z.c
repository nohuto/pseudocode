/*
 * XREFs of ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x180012800 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026870 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026B5C (-DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator.c)
 *     ?DeserializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180027464 (-DeserializeStringVector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCon.c)
 *     ??$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180027E14 (--$DeserializeSimpleVector@E@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18005D8FC (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ??$DeserializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@6@@Z @ 0x18005EA54 (--$DeserializeSimpleVector@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilde.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18006080C (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF590 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA?AVJsonConstIterator@@V4@AEBVPropertySelector@23@@Z @ 0x1800C157C (-GetPropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@AEBA-AVJsonConstIterator@@V4@AEBVPr.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800C18C0 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C39D0 (-ParseFromBinary@TransitionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7D4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012E130 (-ParseFromBinary@FilterTransition@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18012FF30 (-ParseFromBinary@FilterFunction@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@7@@Z @ 0x180135850 (-DeserializeStringVectorA@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCo.c)
 *     ??$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x180140FB0 (--$DeserializeSimpleVector@K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ??$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$vector@_KV?$allocator@_K@std@@@6@@Z @ 0x18014240C (--$DeserializeSimpleVector@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJs.c)
 *     ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015C0F8 (-DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJ.c)
 *     ?DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015C62C (-DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18015CBE8 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180168FA8 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802098B0 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025D01C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802718C0 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z @ 0x18027CCF0 (-ParseAgentMessage@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180286E28 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18028BF00 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?DeserializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@@7@@Z @ 0x180295044 (-DeserializeTypedStringMap@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonC.c)
 *     ?ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180297BA0 (-ParseFromBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?StartAgentTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802A6BF4 (-StartAgentTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$map@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@@std@@@Z @ 0x1802B9B98 (-ParseAggregateFieldValues@ITriggerInst@Diagnostics@Microsoft@@CAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802BA678 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 *     ?ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@VJsonIterator@@@Z @ 0x1802D0B7C (-ParseAggregatedEventJsonDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEAV-$EventBuil.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802D48D4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1802D51A4 (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1803282A0 (-ParseFromBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::NextIndex(JsonBuilder *this, unsigned int a2)
{
  unsigned int *v2; // rax
  __int64 v3; // rdx

  v2 = (unsigned int *)(*(_QWORD *)this + 4LL * a2);
  do
  {
    v3 = *v2;
    v2 = (unsigned int *)(*(_QWORD *)this + 4 * v3);
  }
  while ( *((_BYTE *)v2 + 7) == 0xFD );
  return (unsigned int)v3;
}
