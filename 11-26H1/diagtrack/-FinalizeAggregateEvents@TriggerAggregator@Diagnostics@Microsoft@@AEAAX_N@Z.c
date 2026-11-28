/*
 * XREFs of ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019A690 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x18028B790 (-FlushMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F3DD8 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001C98 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180003648 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@53@Z @ 0x18000C760 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U3@.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x180023448 (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180027A58 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180033218 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037CAC (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x18003CCDC (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180051084 (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180051B0C (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180055E00 (-IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18005E8F4 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x18005EE5C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800600D8 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x18007B2B8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x18007E47C (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 *     ?UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18007EA78 (-UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18007FF20 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180082F3C (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800D4D20 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180124840 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180133034 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KUAggregationTableEntry@Diagnostics@Mic.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180133320 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microso.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x180144240 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18014C318 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180163398 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@s.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x180174B90 (--$_Emplace_reallocate@V-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$sha.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x18018D044 (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D5744 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1801D61FC (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KV?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1801E2370 (--1-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_KV-.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsights@@@details@wil@@QEAA_NXZ @ 0x18024DA64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsig_ea_18024DA64.c)
 *     ??$?0_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV01@AEAV01@@?$_Ref_count_obj2@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@QEAA@$$QEA_K$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV21@2@Z @ 0x1802EEDA8 (--$-0_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV01@AEAV01@@-$_Ref_co.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1802F1DF8 (--$_Emplace_reallocate@AEBV-$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@-$v.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KV?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802F20AC (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$_Hash@.c)
 *     ?UpdateMetricApiWnf@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KUCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@@Z @ 0x1802F3E64 (-UpdateMetricApiWnf@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1802F4040 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_v_ea_1802F4040.c)
 *     ?find@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1802F4464 (-find@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uhash_compar.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18 #try_helpers=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(
        Microsoft::Diagnostics::TriggerAggregator *this,
        char a2)
{
  Microsoft::Diagnostics::TriggerAggregator *v2; // r13
  _QWORD *v3; // rax
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const char *v9; // r9
  unsigned __int64 CurrentThreadCycleTime; // r14
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rdi
  char v18; // r14
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rbx
  __int64 v21; // rax
  _QWORD *v22; // rdi
  _QWORD *v23; // r14
  _DWORD *v24; // rax
  void *v25; // r8
  void *v26; // rdx
  void *v27; // rcx
  std::_Ref_count_base *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  const char *v31; // r9
  unsigned __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // r8
  const wchar_t *v35; // r9
  int v36; // r10d
  char v37; // r11
  _QWORD *v38; // r14
  _QWORD *v39; // rsi
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 *v43; // rbx
  __int64 v44; // r8
  const char *v45; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 *v49; // r15
  __int64 *v50; // r9
  __int64 v51; // rcx
  __int64 v52; // r9
  __int64 *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rdx
  Microsoft::Diagnostics::ITriggerInst **v57; // rax
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  unsigned __int128 v61; // kr20_16
  const wchar_t *v62; // rax
  Microsoft::Diagnostics::ITriggerInst **v63; // r15
  unsigned __int128 v64; // kr30_16
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 *v68; // r15
  _QWORD *FullyQualifiedName; // rax
  int v70; // ebx
  __int64 v71; // rax
  _QWORD *v72; // rdx
  _FILETIME FileTimeAsULL; // rbx
  Microsoft::Diagnostics::ITriggerInst *v74; // rcx
  __int64 v75; // rbx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  const struct _GUID *v79; // rax
  int v80; // eax
  unsigned int v81; // ecx
  unsigned int v82; // ecx
  __int64 v83; // rdx
  Microsoft::Diagnostics::LifetimeManager *v84; // rcx
  __int64 v85; // r8
  const char *v86; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  _QWORD *v89; // rax
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // r8
  const char *v93; // r9
  Microsoft::Diagnostics::TelemetryAssert *v94; // rcx
  __int64 v95; // r9
  __int64 v96; // r8
  __int64 v97; // r9
  __int64 v98; // rax
  __int64 v99; // rcx
  int *v100; // rsi
  __int64 v101; // r8
  int v102; // eax
  unsigned int v103; // edx
  int v104; // eax
  int v105; // [rsp+60h] [rbp-348h]
  int v106; // [rsp+60h] [rbp-348h]
  __int128 v107; // [rsp+70h] [rbp-338h] BYREF
  char v108; // [rsp+80h] [rbp-328h] BYREF
  char v109[7]; // [rsp+81h] [rbp-327h] BYREF
  _QWORD *v110; // [rsp+88h] [rbp-320h] BYREF
  int v111; // [rsp+90h] [rbp-318h]
  void *v112[2]; // [rsp+98h] [rbp-310h] BYREF
  void *v113; // [rsp+A8h] [rbp-300h]
  const wchar_t *i; // [rsp+B0h] [rbp-2F8h] BYREF
  void *v115; // [rsp+B8h] [rbp-2F0h] BYREF
  __int64 v116; // [rsp+C0h] [rbp-2E8h]
  char v117; // [rsp+C8h] [rbp-2E0h]
  __int64 *v118; // [rsp+D0h] [rbp-2D8h] BYREF
  unsigned __int64 v119; // [rsp+D8h] [rbp-2D0h]
  _QWORD *v120; // [rsp+E0h] [rbp-2C8h] BYREF
  _QWORD *v121; // [rsp+E8h] [rbp-2C0h] BYREF
  signed __int64 v122; // [rsp+F0h] [rbp-2B8h] BYREF
  unsigned __int64 v123; // [rsp+F8h] [rbp-2B0h] BYREF
  unsigned __int64 v124; // [rsp+100h] [rbp-2A8h]
  __int64 *v125; // [rsp+108h] [rbp-2A0h] BYREF
  std::_Ref_count_base *v126; // [rsp+110h] [rbp-298h]
  __int128 v127; // [rsp+120h] [rbp-288h]
  _QWORD *v128; // [rsp+130h] [rbp-278h] BYREF
  unsigned __int128 v129; // [rsp+138h] [rbp-270h] BYREF
  __int64 v130; // [rsp+148h] [rbp-260h]
  Microsoft::Diagnostics::IAsimovEvent *v131; // [rsp+150h] [rbp-258h] BYREF
  std::_Ref_count_base *v132; // [rsp+158h] [rbp-250h]
  std::_Ref_count_base *v133[2]; // [rsp+160h] [rbp-248h] BYREF
  __int128 v134; // [rsp+170h] [rbp-238h] BYREF
  __int64 v135; // [rsp+180h] [rbp-228h] BYREF
  __int16 v136; // [rsp+188h] [rbp-220h]
  __int128 v137; // [rsp+190h] [rbp-218h] BYREF
  unsigned __int64 v138; // [rsp+1A0h] [rbp-208h]
  __int64 v139; // [rsp+1A8h] [rbp-200h] BYREF
  unsigned __int64 v140; // [rsp+1B0h] [rbp-1F8h] BYREF
  unsigned __int64 v141; // [rsp+1B8h] [rbp-1F0h]
  int v142; // [rsp+1C0h] [rbp-1E8h] BYREF
  _QWORD *v143; // [rsp+1C8h] [rbp-1E0h]
  __int64 v144; // [rsp+1D0h] [rbp-1D8h]
  __int64 v145; // [rsp+1D8h] [rbp-1D0h] BYREF
  __int128 v146; // [rsp+1E0h] [rbp-1C8h]
  __int64 v147; // [rsp+1F0h] [rbp-1B8h]
  __int64 v148; // [rsp+1F8h] [rbp-1B0h]
  __int128 v149; // [rsp+200h] [rbp-1A8h] BYREF
  _OWORD v150[2]; // [rsp+210h] [rbp-198h] BYREF
  _QWORD v151[2]; // [rsp+230h] [rbp-178h] BYREF
  __int128 v152; // [rsp+240h] [rbp-168h] BYREF
  __int64 v153; // [rsp+250h] [rbp-158h] BYREF
  int v154; // [rsp+25Ch] [rbp-14Ch]
  __int128 v155; // [rsp+260h] [rbp-148h]
  __int128 v156; // [rsp+270h] [rbp-138h]
  _QWORD v157[2]; // [rsp+280h] [rbp-128h] BYREF
  void **v158; // [rsp+290h] [rbp-118h] BYREF
  void *lpMem[2]; // [rsp+298h] [rbp-110h] BYREF
  char v160; // [rsp+2A8h] [rbp-100h]
  const char *v161; // [rsp+2B0h] [rbp-F8h]
  __int64 v162; // [rsp+2B8h] [rbp-F0h]
  int v163; // [rsp+2C0h] [rbp-E8h]
  char v164; // [rsp+2C8h] [rbp-E0h]
  _BYTE v165[16]; // [rsp+2D0h] [rbp-D8h] BYREF
  __int64 v166; // [rsp+2E0h] [rbp-C8h] BYREF
  std::_Ref_count_base *v167; // [rsp+2E8h] [rbp-C0h]
  Microsoft::Diagnostics::TriggerAggregator *v168; // [rsp+2F0h] [rbp-B8h]
  _QWORD *v169; // [rsp+2F8h] [rbp-B0h]
  char v170; // [rsp+300h] [rbp-A8h]
  __int64 v171; // [rsp+308h] [rbp-A0h] BYREF
  char v172[16]; // [rsp+318h] [rbp-90h] BYREF
  __int64 v173; // [rsp+328h] [rbp-80h] BYREF
  _QWORD v174[2]; // [rsp+338h] [rbp-70h] BYREF
  __int64 v175; // [rsp+348h] [rbp-60h]
  _BYTE v176[32]; // [rsp+358h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+0h]

  try
  {
    v2 = this;
    v122 = (signed __int64)this;
    v105 = 0;
    v111 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v165, (__int64)this + 8);
    v144 = 0LL;
    v3 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits>(56LL);
    *v3 = v3;
    v3[1] = v3;
    v143 = v3;
    v145 = 0LL;
    v146 = 0LL;
    v147 = 7LL;
    v148 = 8LL;
    v142 = 1065353216;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>>::_Assign_grow(
      &v145,
      16LL,
      v3);
    *(_OWORD *)v112 = 0LL;
    v113 = 0LL;
    v4 = 0LL;
    v119 = 0LL;
    v141 = (unsigned __int64)Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v5 = v141;
    v124 = v141;
    v138 = v141;
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
    {
      v110 = (_QWORD *)v141;
      v120 = (_QWORD *)*((_QWORD *)v2 + 106);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v6,
        (__int64)&unk_180420643,
        v7,
        v8,
        (__int64)&v120,
        (__int64)&v110);
    }
    *((_QWORD *)v2 + 106) = v5;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v123 = CurrentThreadCycleTime;
    v11 = (_QWORD *)*((_QWORD *)v2 + 11);
    v12 = (_QWORD *)*v11;
    v128 = v11;
    while ( 1 )
    {
      v110 = v12;
      if ( v12 == v11 )
        break;
      try
      {
        v100 = (int *)(v12 + 5);
        *(_QWORD *)&v107 = v12 + 5;
        if ( !*((_DWORD *)v12 + 10) )
        {
          v101 = v12[3];
          if ( v101 )
          {
            v115 = 0LL;
            v116 = 0LL;
            v117 = 0;
            *(_QWORD *)&v127 = &v115;
            DWORD2(v127) = 0;
            HIDWORD(v127) = v154;
            v137 = v127;
            Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
              (signed __int64 *)&v115,
              (__int64)&v137,
              v101);
            if ( *v100 + 4 * (int)v116 >= (unsigned int)*v100 )
              v102 = 4 * v116 + *v100;
            else
              v102 = -1;
            *v100 = v102;
            JsonInternal::PodVectorBase::Deallocate(v115);
          }
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x51F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          v9);
        v4 = 0LL;
        CurrentThreadCycleTime = v123;
        v12 = v110;
        v11 = v128;
        v105 = 0;
        v100 = (int *)v107;
        v2 = (Microsoft::Diagnostics::TriggerAggregator *)v122;
      }
      v103 = *((_DWORD *)v2 + 205);
      if ( v103 + *v100 >= v103 )
        v104 = *v100 + v103;
      else
        v104 = -1;
      *((_DWORD *)v2 + 205) = v104;
      v12 = (_QWORD *)*v12;
      v5 = v124;
    }
    v13 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v14 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v13);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)v2 + 98, v14);
    v16 = (_QWORD *)((char *)v2 + 168);
    v120 = (_QWORD *)((char *)v2 + 168);
    v17 = **((_QWORD **)v2 + 21);
    v121 = (_QWORD *)v17;
    v18 = a2;
    while ( v17 != *v16 )
    {
      v110 = (_QWORD *)(v17 + 32);
      v32 = *(_QWORD *)(v17 + 40) + 10000LL * *(unsigned int *)(v17 + 48);
      if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x400000001LL) )
      {
        v139 = *(_QWORD *)(v17 + 64);
        v108 = v18;
        v109[0] = v37;
        v140 = v5;
        *(_QWORD *)&v134 = v32;
        i = v35;
        LODWORD(v118) = v36;
        *(_QWORD *)&v107 = *v110;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v33,
          (__int64)&unk_180420549,
          v34,
          (__int64)v35,
          (__int64)&v107,
          (__int64)&v118,
          (__int64)&i,
          (__int64)&v134,
          (__int64)&v140,
          (__int64)v109,
          (__int64)&v108,
          (__int64)&v139);
      }
      if ( v141 >= v32 || v18 )
      {
        v38 = *(_QWORD **)(v17 + 56);
        v39 = (_QWORD *)*v38;
        while ( v39 != v38 )
        {
          std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::find(
            (char *)v2 + 104,
            &v128,
            v39 + 2);
          v43 = v128;
          if ( v128 == *((_QWORD **)v2 + 14) )
          {
            if ( (unsigned int)dword_1804793B8 > 2 )
            {
              *(_QWORD *)&v107 = "FinalizeAggregateEvents";
              i = (const wchar_t *)"false";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v40,
                byte_18042050E,
                v41,
                v42,
                &i,
                (const wchar_t **)&v107);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v15,
                                  v44,
                                  v45);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
            if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
            {
              *(_QWORD *)&v107 = v39[2];
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                (__int64)&dword_1804793B8,
                byte_1804206FA,
                v47,
                v48,
                (__int64)&v107);
            }
          }
          else
          {
            v107 = *(_OWORD *)&off_180390F70;
            v49 = v39 + 2;
            Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk((__int64)v2, &v131, &v107, (void *)v39[2]);
            v168 = v2;
            v169 = v39 + 2;
            v170 = 1;
            Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache((__int64)v2, &v125, v43, v50);
            if ( v131 && v125 )
            {
              std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                &v166,
                &v125);
              v54 = *v53;
              *v53 = *(_QWORD *)(v55 + 832);
              *(_QWORD *)(v55 + 832) = v54;
              v56 = v53[1];
              v53[1] = *(_QWORD *)(v55 + 840);
              *(_QWORD *)(v55 + 840) = v56;
              if ( v167 )
                std::_Ref_count_base::_Decref(v167);
              Microsoft::Diagnostics::IAsimovEvent::UpdateJsonTimestamp(v131, v124);
              v129 = 0LL;
              v130 = 0LL;
              std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                &v137,
                &v131);
              Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent(v57, (__int64)&v129, v58, 0);
              v61 = v129;
              v59 = v61 >> 64;
              v60 = v61;
              v64 = v129;
              v62 = (const wchar_t *)(v64 >> 64);
              v63 = (Microsoft::Diagnostics::ITriggerInst **)v64;
              for ( i = (const wchar_t *)*((_QWORD *)&v129 + 1); ; v62 = i )
              {
                v118 = (__int64 *)v63;
                if ( v63 == (Microsoft::Diagnostics::ITriggerInst **)v62 )
                  break;
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl)
                  && v125[13] )
                {
                  JsonBuilder::JsonBuilder(
                    (JsonBuilder *)&v115,
                    (Microsoft::Diagnostics::ITriggerInst *)((char *)*v63 + 16));
                  v106 = v105 | 1;
                  v111 = v106;
                  v151[0] = L"a";
                  v151[1] = 1LL;
                  *(_QWORD *)&v156 = &v115;
                  DWORD2(v156) = 0;
                  v107 = v156;
                  JsonBuilder::find<>((__int64 *)&v115, &v152, (__int64)&v107, (__int64)v151);
                  if ( DWORD2(v152) )
                  {
                    v107 = v152;
                    JsonBuilder::erase(&v115, &v134, (__int64)&v107);
                  }
                  v157[0] = L"metric";
                  v157[1] = 6LL;
                  *(_QWORD *)&v155 = &v115;
                  DWORD2(v155) = 0;
                  v107 = v155;
                  JsonBuilder::find<>((__int64 *)&v115, &v149, (__int64)&v107, (__int64)v157);
                  if ( DWORD2(v149) )
                  {
                    v107 = v149;
                    JsonBuilder::erase(&v115, &v134, (__int64)&v107);
                  }
                  lpMem[0] = 0LL;
                  lpMem[1] = 0LL;
                  v160 = 0;
                  v161 = "\r\n";
                  v162 = 2LL;
                  v163 = 2;
                  v164 = 0;
                  v158 = &UtcJsonRenderer::`vftable';
                  JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
                  JsonRenderer::Render((__int64)&v158, v150, (__int64)&v115);
                  v150[1] = v150[0];
                  v107 = v150[0];
                  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v174, (__int64)&v107);
                  v68 = v125 + 11;
                  FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v118, &v171);
                  v70 = std::wstring::wstring((__int64)v176, FullyQualifiedName);
                  *(_FILETIME *)&v107 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
                  *(_QWORD *)&v134 = operator new(0x78uLL);
                  v71 = std::_Ref_count_obj2<Microsoft::Diagnostics::MetricApiStorageEntry>::_Ref_count_obj2<Microsoft::Diagnostics::MetricApiStorageEntry>(
                          v134,
                          (unsigned int)&v107,
                          v70,
                          (unsigned int)v174,
                          (__int64)v68);
                  v105 = v106 | 2;
                  v111 = v105;
                  v133[0] = (std::_Ref_count_base *)(v71 + 16);
                  v133[1] = (std::_Ref_count_base *)v71;
                  v72 = v112[1];
                  if ( v112[1] == v113 )
                  {
                    std::vector<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>(
                      v112,
                      (char *)v112[1],
                      v133);
                  }
                  else
                  {
                    *(_QWORD *)v112[1] = v71 + 16;
                    v72[1] = v71;
                    *(_OWORD *)v133 = 0LL;
                    v112[1] = (char *)v112[1] + 16;
                  }
                  if ( v133[1] )
                    std::_Ref_count_base::_Decref(v133[1]);
                  std::wstring::_Tidy_deallocate((__int64)v176);
                  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
                  *(_FILETIME *)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Try_emplace<std::wstring const &,>(
                                              &v142,
                                              v172,
                                              v125 + 11)
                               + 48LL) = FileTimeAsULL;
                  v119 += 2 * v175;
                  std::wstring::_Tidy_deallocate((__int64)v174);
                  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
                  JsonInternal::PodVectorBase::Deallocate(v115);
                  v63 = (Microsoft::Diagnostics::ITriggerInst **)v118;
                }
                if ( Microsoft::Diagnostics::TriggerAggregator::ShouldPersistMetricsEvent(v65, v63, v66, v67) )
                {
                  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
                  {
                    if ( *((char *)*v63 + 697) >= 0 )
                    {
                      v79 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v63 + 128LL))(*v63);
                      if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v79) )
                        Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(*v63, 1u, 1u);
                    }
                  }
                  v80 = Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger(
                          (Microsoft::Diagnostics::TriggerAggregator *)((char *)v2 + 864),
                          *v63);
                  if ( v80 < 0 )
                  {
                    wil::details::in1diag3::Log_Hr(
                      retaddr,
                      (void *)0x5DE,
                      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                      (const char *)(unsigned int)v80);
                  }
                  else
                  {
                    if ( *((char *)*v63 + 697) >= 0 )
                    {
                      v82 = *((_DWORD *)v2 + 182);
                      if ( v82 + 1 >= v82 )
                        *((_DWORD *)v2 + 182) = v82 + 1;
                      else
                        *((_DWORD *)v2 + 182) = -1;
                    }
                    else
                    {
                      v81 = *((_DWORD *)v2 + 181);
                      if ( v81 + 1 >= v81 )
                        *((_DWORD *)v2 + 181) = v81 + 1;
                      else
                        *((_DWORD *)v2 + 181) = -1;
                    }
                    if ( Microsoft::Diagnostics::LifetimeManager::IsAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
                    {
                      Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(v84);
                      Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage((struct Microsoft::Diagnostics::Agent *)((char *)Agent + 280));
                    }
                    else
                    {
                      AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                                v84,
                                                v83,
                                                v85,
                                                v86);
                      Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, *v63, 0LL);
                    }
                    Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC((__int64)v2, v63, 0, 1);
                    JsonBuilder::JsonBuilder(
                      (JsonBuilder *)&v115,
                      (Microsoft::Diagnostics::ITriggerInst *)((char *)*v63 + 16));
                    *(_QWORD *)&v127 = &v115;
                    DWORD2(v127) = 0;
                    HIDWORD(v127) = v154;
                    v89 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*v63 + 152LL))(
                                      *v63,
                                      v176);
                    v107 = v127;
                    Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent(
                      (__int64)v2,
                      v63,
                      v89,
                      &v107);
                    JsonInternal::PodVectorBase::Deallocate(v115);
                  }
                }
                else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x400000001LL) )
                {
                  v74 = *v63;
                  v123 = **((_QWORD **)*v63 + 104);
                  v75 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v74, &v173)[1];
                  v135 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v63, &v153);
                  v136 = 2 * v75;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
                    v76,
                    (__int64)&unk_1804203A9,
                    v77,
                    v78,
                    &v135,
                    (__int64)&v123);
                }
                v63 += 2;
                v59 = *((_QWORD *)&v129 + 1);
                v60 = v129;
              }
              if ( v60 )
              {
                std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(v60, v59);
                std::_Deallocate<16>(v129, (v130 - v129) & 0xFFFFFFFFFFFFFFF0uLL);
                v129 = 0LL;
                v130 = 0LL;
              }
              if ( v126 )
                std::_Ref_count_base::_Decref(v126);
              Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(v2, v39[2]);
              v107 = *(_OWORD *)&off_180390F70;
              Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk((__int64)v2, &v107, v39[2], v90);
            }
            else
            {
              if ( (unsigned int)dword_1804793B8 > 2 )
              {
                *(_QWORD *)&v107 = "FinalizeAggregateEvents";
                i = (const wchar_t *)"false";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v51,
                  byte_1804206BF,
                  (__int64)v131,
                  v52,
                  &i,
                  (const wchar_t **)&v107);
              }
              if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
              {
                v94 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v91,
                        v92,
                        v93);
                Microsoft::Diagnostics::TelemetryAssert::Assert(v94);
              }
              if ( v126 )
                std::_Ref_count_base::_Decref(v126);
              Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(v2, *v49);
              v107 = *(_OWORD *)&off_180390F70;
              Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk((__int64)v2, &v107, *v49, v95);
            }
            if ( v132 )
              std::_Ref_count_base::_Decref(v132);
          }
          v39 = (_QWORD *)*v39;
          v4 = v119;
        }
        if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
        {
          *(_QWORD *)&v107 = *v110;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_1804793B8,
            byte_1804204C0,
            v96,
            v97,
            (__int64)&v107);
        }
        v110 = (_QWORD *)v17;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
          (__int64 *)&v110,
          v15);
        v98 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>>>::_Extract(
                v120,
                v17);
        std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>(
          v99,
          v98);
        v17 = (__int64)v110;
        v121 = v110;
        v5 = v124;
        v18 = a2;
      }
      else
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(
          (__int64 *)&v121,
          v15);
        v17 = (__int64)v121;
      }
      v16 = v120;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v135, (__int64)v2 + 2256);
      v19 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v2 + 1808);
      v20 = ((char *)v112[1] - (char *)v112[0]) >> 4;
      if ( v20 )
      {
        v21 = *((_QWORD *)v2 + 292);
        v22 = *(_QWORD **)v21;
        v23 = *(_QWORD **)(v21 + 8);
        while ( v22 != v23
             && v20 <= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v2 + 2032)
             && v4 <= v19 )
        {
          if ( v112[1] == v113 )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry> const &>(
              v112,
              v112[1],
              v22);
          }
          else
          {
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
              (_QWORD *)v112[1],
              v22);
            v112[1] = (char *)v112[1] + 16;
          }
          std::wstring::wstring((__int64)v174, (_QWORD *)(*v22 + 40LL));
          v105 |= 4u;
          v4 += 2 * v175;
          std::wstring::_Tidy_deallocate((__int64)v174);
          ++v20;
          v22 += 2;
        }
        v24 = operator new(0x28uLL);
        v24[2] = 1;
        v24[3] = 1;
        *(_QWORD *)v24 = &std::_Ref_count_obj2<std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>>::`vftable';
        v25 = v113;
        v113 = 0LL;
        v26 = v112[1];
        v112[1] = 0LL;
        v27 = v112[0];
        v112[0] = 0LL;
        *((_QWORD *)v24 + 2) = v27;
        *((_QWORD *)v24 + 3) = v26;
        *((_QWORD *)v24 + 4) = v25;
        *((_QWORD *)v2 + 292) = v24 + 4;
        v28 = (std::_Ref_count_base *)*((_QWORD *)v2 + 293);
        *((_QWORD *)v2 + 293) = v24;
        if ( v28 )
          std::_Ref_count_base::_Decref(v28);
        *((_QWORD *)v2 + 225) = v4;
        Microsoft::Diagnostics::TriggerAggregator::UpdateMetricApiWnf(v28, &v142);
        if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
        {
          v122 = ((char *)v112[1] - (char *)v112[0]) >> 4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_1804793B8,
            byte_18042047B,
            v29,
            v30,
            (__int64)&v122);
        }
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v135);
    }
    if ( v112[0] )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
        (__int64)v112[0],
        (__int64)v112[1]);
      std::_Deallocate<16>(v112[0], ((unsigned __int64)v113 - (unsigned __int64)v112[0]) & 0xFFFFFFFFFFFFFFF0uLL);
      *(_OWORD *)v112 = 0LL;
      v113 = 0LL;
    }
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>(&v142);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v165);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x617,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v31);
  }
}
