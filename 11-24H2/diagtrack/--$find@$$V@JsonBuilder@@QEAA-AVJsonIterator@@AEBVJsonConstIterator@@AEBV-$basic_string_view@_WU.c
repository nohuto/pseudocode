/*
 * XREFs of ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530
 * Callers:
 *     ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x180012800 (-GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIte.c)
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x180012A68 (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180012FF4 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x180013D20 (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180013F6C (-UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800140E0 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RepopulateJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800142E0 (-RepopulateJsonState@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800147D4 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x180058554 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005F210 (-ParseFromBinary@ITriggerInst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE110 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x1800AF550 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFDC4 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800ED4E8 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800FE7F4 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x1801600A8 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161E70 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180169128 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180169AF0 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x18018C348 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x1801DBF24 (--$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ??$AddValueIfNotPresent@H@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBH@Z @ 0x1801DBFD4 (--$AddValueIfNotPresent@H@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ??$AddValueIfNotPresent@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801DC084 (--$AddValueIfNotPresent@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagno.c)
 *     ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x1801DC120 (--$MoveJsonElement@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DC7CC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DCEF0 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DCFB8 (-NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV-$basic_string_view@.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801DD264 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD4A0 (-UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x180225234 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x180232380 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18025E81C (-RelogEvent@TraceLoggingDynamicRelogger@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z.c)
 *     ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x180279840 (-SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180288A08 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?SetFullyQualifiedName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B96C0 (-SetFullyQualifiedName@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV-$basic_string_view@_WU.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BB924 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1802D82B4 (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802DAA90 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802DAEDC (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802DE48C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802E4CA0 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-_ea_1802E4CA0.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802E5058 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_W_ea_1802E5058.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall JsonBuilder::find<>(__int64 *a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r10
  unsigned int v7; // ebp
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rax
  bool i; // zf
  unsigned int v12; // r9d
  __int64 v13; // r10
  _WORD *v14; // rdx
  _OWORD *result; // rax
  __int128 v16; // [rsp+0h] [rbp-18h]

  if ( *(__int64 **)a3 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a3 + 8);
  v7 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v8 = *a1;
    if ( *(_BYTE *)(*a1 + 4 * v6 + 7) >= 0xFEu )
    {
      v9 = *(_DWORD *)(v8 + 4 * v6 + 8);
      v10 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v8 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
      for ( i = (_DWORD)v10 == v9; !i; i = v12 == v9 )
      {
        v12 = *(_DWORD *)(v8 + 4 * v10);
        v10 = v12;
        if ( *(_BYTE *)(v8 + 4LL * v12 + 7) != 0xFD )
        {
          v13 = *(_QWORD *)(a4 + 8);
          if ( (*(_DWORD *)(v8 + 4LL * v12 + 4) & 0xFFFFFF) == v13 )
          {
            v14 = *(_WORD **)a4;
            while ( v13 )
            {
              if ( *(_WORD *)((char *)v14 + v8 + 12 + 4LL * v12 - *(_QWORD *)a4) != *v14 )
                goto LABEL_12;
              --v13;
              ++v14;
            }
            v7 = v12;
            break;
          }
        }
LABEL_12:
        ;
      }
    }
  }
  result = a2;
  *(_QWORD *)&v16 = a1;
  DWORD2(v16) = v7;
  *a2 = v16;
  return result;
}
