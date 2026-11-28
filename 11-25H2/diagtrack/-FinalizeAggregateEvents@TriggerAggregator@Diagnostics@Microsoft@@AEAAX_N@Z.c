/*
 * XREFs of ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016C8A8
 * Callers:
 *     ?OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180196CE8 (-OnAggregationTimerWake@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180246840 (-FlushMetrics@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D16DC (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000178C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180003130 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@53@Z @ 0x18000BE9C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U3@.c)
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x180012A68 (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 *     ?UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180013F6C (-UpdateJsonTimestamp@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800158EC (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x180026208 (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18002AE64 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180031F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040518 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x180048798 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180048820 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_K@Z @ 0x180064DC8 (-ReadTriggerFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VITriggerInst@.c)
 *     ?DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18007195C (-DeleteAggregateFileFromDisk@TriggerAggregator@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@_N@Z @ 0x1800ADE3C (-GetAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UAggrega.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE150 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1800B13DC (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800B1BE8 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ?GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@23@XZ @ 0x1800B46EC (-GetAsimovEventSerializer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovEventSerializer@2.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?reserve@?$PodVector@D@JsonInternal@@QEAAXI@Z @ 0x1800F6B40 (-reserve@-$PodVector@D@JsonInternal@@QEAAXI@Z.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1800FE6CC (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VExporter@Diagnostics@Microsoft@@U?$default_delete@VExporter@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1800FF5E8 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_1800FF5E8.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18010571C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x180108EC0 (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1801182C4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@s.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEB_K@Z @ 0x180127094 (--$find@X@-$_Hash@V-$_Umap_traits@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ?ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z @ 0x180149A0C (-ProcessTrigger@DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@@Z.c)
 *     ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18016DAB4 (-ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV-$shared_ptr@VITri.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801758F4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180175934 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1801823B4 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KUAggregationTableEntry@Diagnostics@Microso.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4650 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsights@@@details@wil@@QEAA_NXZ @ 0x1801F85B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsig_ea_1801F85B0.c)
 *     ?SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z @ 0x1802BA9D4 (-SetProductAndDataCategory@ITriggerInst@Diagnostics@Microsoft@@QEAAXGG@Z.c)
 *     ??$?0_KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV01@AEAV01@@?$_Ref_count_obj2@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@QEAA@$$QEA_K$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV21@2@Z @ 0x1802CA71C (--$-0_KV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV01@AEAV01@@-$_Ref_co.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1802CDD88 (--$_Emplace_reallocate@AEBV-$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@-$v.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1802CDF7C (--$_Emplace_reallocate@V-$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@-$vect.c)
 *     ??$_Try_emplace@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KV?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@PEAX@std@@_N@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802CE28C (--$_Try_emplace@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$_Hash@.c)
 *     ??1?$_Hash@V?$_Umap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KV?$_Uhash_compare@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1802CEBCC (--1-$_Hash@V-$_Umap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_KV-.c)
 *     ?RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x1802D1484 (-RemoveAggregateDataFromCache@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 *     ?UpdateMetricApiWnf@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_KUCaseInsensitiveHashPredicate@Hash@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@String@567@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_K@std@@@2@@std@@@Z @ 0x1802D1768 (-UpdateMetricApiWnf@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x1802D1F7C (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_v_ea_1802D1F7C.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=18 #try_helpers=2
void __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(
        Microsoft::Diagnostics::TriggerAggregator *this,
        char a2)
{
  _QWORD *v3; // rax
  _BYTE *v4; // r15
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 CurrentThreadCycleTime; // r14
  __int64 *v10; // rdi
  __int64 *v11; // rbx
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rdi
  void *v16; // rsi
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r15
  char *v19; // rbx
  unsigned __int64 v20; // rdi
  __int64 v21; // rax
  _QWORD *v22; // rsi
  _QWORD *v23; // r14
  __int64 v24; // rcx
  _DWORD *v25; // r9
  void *v26; // rdx
  void *v27; // rcx
  char *v28; // rax
  std::_Ref_count_base *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  const char *v32; // r9
  _QWORD *v33; // rcx
  unsigned __int64 v34; // rbx
  __int64 v35; // r8
  const wchar_t *v36; // r9
  int v37; // r10d
  char v38; // r11
  _QWORD *v39; // r14
  _QWORD *v40; // rsi
  __int64 v41; // rcx
  __int64 *v42; // r8
  __int64 v43; // r9
  __int64 *v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // r8
  const char *v47; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned __int64 *v51; // r15
  __int64 *v52; // r9
  __int64 v53; // rcx
  __int64 v54; // r9
  __int64 *v55; // rax
  __int64 v56; // rdx
  __int64 v57; // r8
  __int64 v58; // rdx
  Microsoft::Diagnostics::ITriggerInst **v59; // rax
  char v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rcx
  unsigned __int128 v63; // kr20_16
  const wchar_t *v64; // rax
  Microsoft::Diagnostics::ITriggerInst **v65; // r15
  unsigned __int128 v66; // kr30_16
  __int64 v67; // rcx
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
  __int64 v81; // rdx
  __int64 v82; // r8
  const char *v83; // r9
  unsigned int v84; // eax
  unsigned int v85; // eax
  int v86; // ecx
  Microsoft::Diagnostics::AsimovEventSerializer *AsimovEventSerializer; // rax
  struct Microsoft::Diagnostics::Agent *Agent; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v89; // rax
  __int64 v90; // rdx
  __int64 v91; // r8
  const char *v92; // r9
  Microsoft::Diagnostics::TelemetryAssert *v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 *v96; // rax
  __int64 v97; // rcx
  unsigned int *v98; // rsi
  __int64 v99; // r8
  unsigned int v100; // edx
  unsigned int v101; // r8d
  int v102; // [rsp+60h] [rbp-368h]
  int v103; // [rsp+60h] [rbp-368h]
  __int128 v104; // [rsp+70h] [rbp-358h] BYREF
  char v105; // [rsp+80h] [rbp-348h] BYREF
  char v106[3]; // [rsp+81h] [rbp-347h] BYREF
  int v107; // [rsp+84h] [rbp-344h]
  void *v108; // [rsp+88h] [rbp-340h]
  _BYTE *v109; // [rsp+90h] [rbp-338h]
  __int64 v110; // [rsp+98h] [rbp-330h] BYREF
  unsigned __int64 v111; // [rsp+A0h] [rbp-328h]
  _QWORD *v112; // [rsp+A8h] [rbp-320h] BYREF
  const wchar_t *i; // [rsp+B0h] [rbp-318h] BYREF
  void *v114; // [rsp+B8h] [rbp-310h] BYREF
  __int64 v115; // [rsp+C0h] [rbp-308h]
  char v116; // [rsp+C8h] [rbp-300h]
  __int128 v117; // [rsp+D0h] [rbp-2F8h] BYREF
  _BYTE *v118; // [rsp+E0h] [rbp-2E8h]
  __int64 *v119; // [rsp+E8h] [rbp-2E0h] BYREF
  _QWORD *v120; // [rsp+F0h] [rbp-2D8h]
  Microsoft::Diagnostics::TriggerAggregator *v121; // [rsp+F8h] [rbp-2D0h] BYREF
  _DWORD *v122; // [rsp+100h] [rbp-2C8h] BYREF
  unsigned __int64 v123; // [rsp+108h] [rbp-2C0h]
  unsigned __int64 v124; // [rsp+110h] [rbp-2B8h]
  __int128 v125; // [rsp+120h] [rbp-2A8h] BYREF
  __int64 *v126; // [rsp+130h] [rbp-298h] BYREF
  std::_Ref_count_base *v127; // [rsp+138h] [rbp-290h]
  __int64 *v128; // [rsp+140h] [rbp-288h] BYREF
  unsigned __int128 v129; // [rsp+148h] [rbp-280h] BYREF
  __int64 v130; // [rsp+158h] [rbp-270h]
  Microsoft::Diagnostics::IAsimovEvent *v131; // [rsp+160h] [rbp-268h] BYREF
  std::_Ref_count_base *v132; // [rsp+168h] [rbp-260h]
  std::_Ref_count_base *v133[2]; // [rsp+170h] [rbp-258h] BYREF
  _QWORD *v134; // [rsp+180h] [rbp-248h]
  __int64 v135; // [rsp+188h] [rbp-240h] BYREF
  _QWORD *v136; // [rsp+190h] [rbp-238h]
  __int128 v137; // [rsp+1A0h] [rbp-228h] BYREF
  unsigned __int64 v138; // [rsp+1B0h] [rbp-218h] BYREF
  int v139; // [rsp+1C0h] [rbp-208h] BYREF
  _QWORD *v140; // [rsp+1C8h] [rbp-200h]
  __int64 v141; // [rsp+1D0h] [rbp-1F8h]
  __int64 v142; // [rsp+1D8h] [rbp-1F0h] BYREF
  __int128 v143; // [rsp+1E0h] [rbp-1E8h]
  __int64 v144; // [rsp+1F0h] [rbp-1D8h]
  __int64 v145; // [rsp+1F8h] [rbp-1D0h]
  __int128 v146; // [rsp+200h] [rbp-1C8h]
  _QWORD v147[2]; // [rsp+210h] [rbp-1B8h] BYREF
  __int128 v148; // [rsp+220h] [rbp-1A8h] BYREF
  __int128 v149; // [rsp+230h] [rbp-198h]
  _QWORD v150[2]; // [rsp+240h] [rbp-188h] BYREF
  __int128 v151; // [rsp+250h] [rbp-178h] BYREF
  _OWORD v152[2]; // [rsp+260h] [rbp-168h] BYREF
  __int64 v153; // [rsp+280h] [rbp-148h] BYREF
  __int16 v154; // [rsp+288h] [rbp-140h]
  void **v155; // [rsp+290h] [rbp-138h] BYREF
  void *lpMem[2]; // [rsp+298h] [rbp-130h] BYREF
  char v157; // [rsp+2A8h] [rbp-120h]
  const char *v158; // [rsp+2B0h] [rbp-118h]
  __int64 v159; // [rsp+2B8h] [rbp-110h]
  int v160; // [rsp+2C0h] [rbp-108h]
  char v161; // [rsp+2C8h] [rbp-100h]
  void *v162; // [rsp+2D0h] [rbp-F8h]
  _BYTE v163[16]; // [rsp+2D8h] [rbp-F0h] BYREF
  Microsoft::Diagnostics::TriggerAggregator *v164; // [rsp+2E8h] [rbp-E0h]
  _QWORD *v165; // [rsp+2F0h] [rbp-D8h]
  char v166; // [rsp+2F8h] [rbp-D0h]
  __int64 v167; // [rsp+300h] [rbp-C8h] BYREF
  std::_Ref_count_base *v168; // [rsp+308h] [rbp-C0h]
  __int64 v169; // [rsp+310h] [rbp-B8h] BYREF
  char v170[16]; // [rsp+320h] [rbp-A8h] BYREF
  __int64 v171; // [rsp+330h] [rbp-98h] BYREF
  __int64 v172; // [rsp+340h] [rbp-88h] BYREF
  _BYTE v173[16]; // [rsp+350h] [rbp-78h] BYREF
  __int64 v174; // [rsp+360h] [rbp-68h]
  _OWORD v175[2]; // [rsp+370h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3C8h] [rbp+0h]

  try
  {
    v121 = this;
    v102 = 0;
    v107 = 0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v163,
      (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8));
    v141 = 0LL;
    v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
    *v3 = v3;
    v3[1] = v3;
    v140 = v3;
    v142 = 0LL;
    v143 = 0LL;
    v144 = 7LL;
    v145 = 8LL;
    v139 = 1065353216;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring,unsigned long>>>,std::_Iterator_base0>>>::_Assign_grow(
      &v142,
      16LL,
      v3);
    v117 = 0LL;
    v4 = 0LL;
    v109 = 0LL;
    v118 = 0LL;
    v111 = 0LL;
    v124 = 0LL;
    v136 = (_QWORD *)Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v5 = v136;
    v123 = (unsigned __int64)v136;
    v134 = v136;
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
    {
      v112 = v136;
      v110 = *((_QWORD *)this + 88);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v6,
        (__int64)&unk_18040B8AC,
        v7,
        v8,
        (__int64)&v110,
        (__int64)&v112);
    }
    *((_QWORD *)this + 88) = v5;
    CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v122 = (_DWORD *)CurrentThreadCycleTime;
    v10 = (__int64 *)*((_QWORD *)this + 5);
    v11 = (__int64 *)*v10;
    v128 = v10;
    while ( 1 )
    {
      v112 = v11;
      if ( v11 == v10 )
        break;
      v98 = (unsigned int *)(v11 + 5);
      *(_QWORD *)&v104 = v11 + 5;
      if ( !*((_DWORD *)v11 + 10) )
      {
        v99 = v11[3];
        if ( v99 )
        {
          v114 = 0LL;
          v115 = 0LL;
          v116 = 0;
          *(_QWORD *)&v125 = &v114;
          DWORD2(v125) = 0;
          v137 = v125;
          Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
            (signed __int64 *)&v114,
            (__int64)&v137,
            v99);
          v100 = *v98 + 4 * v115;
          if ( v100 < *v98 )
            v100 = -1;
          *v98 = v100;
          JsonInternal::PodVectorBase::Deallocate(v114);
        }
      }
      v101 = *((_DWORD *)this + 169) + *v98;
      if ( v101 < *((_DWORD *)this + 169) )
        v101 = -1;
      *((_DWORD *)this + 169) = v101;
      v11 = (__int64 *)*v11;
    }
    v12 = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
    v13 = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(CurrentThreadCycleTime, v12);
    Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>((unsigned __int64 *)this + 80, v13);
    v14 = (_QWORD *)((char *)this + 120);
    v112 = (_QWORD *)((char *)this + 120);
    v15 = **((_QWORD **)this + 15);
    v110 = v15;
    v16 = (void *)*((_QWORD *)&v117 + 1);
    v108 = (void *)*((_QWORD *)&v117 + 1);
    v17 = v123;
    while ( v15 != *v14 )
    {
      v33 = (_QWORD *)(v15 + 32);
      v120 = (_QWORD *)(v15 + 32);
      v34 = *(_QWORD *)(v15 + 40) + 10000LL * *(unsigned int *)(v15 + 48);
      if ( (unsigned int)dword_1804643B0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x400000001LL) )
        {
          v135 = v120[4];
          v105 = a2;
          v106[0] = v38;
          v138 = v17;
          *(_QWORD *)&v175[0] = v34;
          i = v36;
          LODWORD(v119) = v37;
          *(_QWORD *)&v104 = *v120;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
            (__int64)v120,
            (__int64)&unk_18040B7B2,
            v35,
            (__int64)v36,
            (__int64)&v104,
            (__int64)&v119,
            (__int64)&i,
            (__int64)v175,
            (__int64)&v138,
            (__int64)v106,
            (__int64)&v105,
            (__int64)&v135);
        }
        v33 = v120;
      }
      if ( (unsigned __int64)v136 >= v34 || a2 )
      {
        v39 = (_QWORD *)v33[3];
        v40 = (_QWORD *)*v39;
        while ( v40 != v39 )
        {
          std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateDataCacheEntry>>,0>>::find<void>(
            (_QWORD *)this + 7,
            &v128,
            v40 + 2);
          v44 = v128;
          if ( v128 == *((__int64 **)this + 8) )
          {
            if ( (unsigned int)dword_1804643B0 > 2 )
            {
              *(_QWORD *)&v104 = "FinalizeAggregateEvents";
              i = (const wchar_t *)"false";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v41,
                (__int64)&unk_1803F54A0,
                (__int64)v42,
                v43,
                &i,
                (const wchar_t **)&v104);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v45,
                                  v46,
                                  v47);
              Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
            }
            if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
            {
              *(_QWORD *)&v104 = v40[2];
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
                (__int64)&dword_1804643B0,
                byte_18040B6AE,
                v49,
                v50,
                (__int64)&v104);
            }
          }
          else
          {
            v104 = *(_OWORD *)&off_180381240;
            Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk((__int64)this, &v131, &v104, *v42);
            v164 = this;
            v51 = v40 + 2;
            v165 = v40 + 2;
            v166 = 1;
            Microsoft::Diagnostics::TriggerAggregator::GetAggregateDataFromCache((__int64)this, &v126, v44, v52);
            if ( v131 && v126 )
            {
              std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                &v167,
                &v126);
              v56 = *v55;
              *v55 = *(_QWORD *)(v57 + 832);
              *(_QWORD *)(v57 + 832) = v56;
              v58 = v55[1];
              v55[1] = *(_QWORD *)(v57 + 840);
              *(_QWORD *)(v57 + 840) = v58;
              if ( v168 )
                std::_Ref_count_base::_Decref(v168);
              Microsoft::Diagnostics::IAsimovEvent::UpdateJsonTimestamp(v131, v123);
              v129 = 0LL;
              v130 = 0LL;
              std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                &v137,
                &v131);
              Microsoft::Diagnostics::TriggerAggregator::RenderAggregateEvent(v59, (__int64)&v129, v60, 0);
              v63 = v129;
              v61 = v63 >> 64;
              v62 = v63;
              v66 = v129;
              v64 = (const wchar_t *)(v66 >> 64);
              v65 = (Microsoft::Diagnostics::ITriggerInst **)v66;
              for ( i = (const wchar_t *)*((_QWORD *)&v129 + 1); ; v64 = i )
              {
                v119 = (__int64 *)v65;
                if ( v65 == (Microsoft::Diagnostics::ITriggerInst **)v64 )
                  break;
                if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl)
                  && v126[13] )
                {
                  JsonBuilder::JsonBuilder(
                    (JsonBuilder *)&v114,
                    (Microsoft::Diagnostics::ITriggerInst *)((char *)*v65 + 16));
                  v103 = v102 | 1;
                  v107 = v103;
                  v147[0] = L"a";
                  v147[1] = 1LL;
                  *(_QWORD *)&v146 = &v114;
                  DWORD2(v146) = 0;
                  v104 = v146;
                  JsonBuilder::find<>((__int64 *)&v114, &v148, (__int64)&v104, (__int64)v147);
                  if ( DWORD2(v148) )
                  {
                    v104 = v148;
                    JsonBuilder::erase(&v114, v175, (__int64)&v104);
                  }
                  v150[0] = L"metric";
                  v150[1] = 6LL;
                  *(_QWORD *)&v149 = &v114;
                  DWORD2(v149) = 0;
                  v104 = v149;
                  JsonBuilder::find<>((__int64 *)&v114, &v151, (__int64)&v104, (__int64)v150);
                  if ( DWORD2(v151) )
                  {
                    v104 = v151;
                    JsonBuilder::erase(&v114, v175, (__int64)&v104);
                  }
                  lpMem[0] = 0LL;
                  lpMem[1] = 0LL;
                  v157 = 0;
                  v158 = "\r\n";
                  v159 = 2LL;
                  v160 = 2;
                  v161 = 0;
                  v155 = &UtcJsonRenderer::`vftable';
                  JsonInternal::PodVector<char>::reserve((__int64)lpMem, 0x800u);
                  JsonRenderer::Render((__int64)&v155, v152, (__int64)&v114);
                  v152[1] = v152[0];
                  v104 = v152[0];
                  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v173, (__int64)&v104);
                  v68 = v126 + 11;
                  FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v119, &v169);
                  v70 = std::wstring::wstring((__int64)v175, FullyQualifiedName);
                  *(_FILETIME *)&v104 = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
                  v162 = operator new(0x78uLL);
                  v71 = std::_Ref_count_obj2<Microsoft::Diagnostics::MetricApiStorageEntry>::_Ref_count_obj2<Microsoft::Diagnostics::MetricApiStorageEntry>(
                          (_DWORD)v162,
                          (unsigned int)&v104,
                          v70,
                          (unsigned int)v173,
                          (__int64)v68);
                  v102 = v103 | 2;
                  v107 = v102;
                  v133[0] = (std::_Ref_count_base *)(v71 + 16);
                  v133[1] = (std::_Ref_count_base *)v71;
                  v72 = v108;
                  if ( v108 == v109 )
                  {
                    std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>(
                      &v117,
                      v108,
                      v133);
                    v109 = v118;
                    v108 = (void *)*((_QWORD *)&v117 + 1);
                  }
                  else
                  {
                    *(_QWORD *)v108 = v71 + 16;
                    v72[1] = v71;
                    *(_OWORD *)v133 = 0LL;
                    v108 = v72 + 2;
                    *((_QWORD *)&v117 + 1) = v72 + 2;
                  }
                  if ( v133[1] )
                    std::_Ref_count_base::_Decref(v133[1]);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v175);
                  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
                  *(_FILETIME *)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::_Try_emplace<std::wstring const &,>(
                                              &v139,
                                              v170,
                                              v126 + 11)
                               + 48LL) = FileTimeAsULL;
                  v111 += 2 * v174;
                  v124 = v111;
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v173);
                  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
                  JsonInternal::PodVectorBase::Deallocate(v114);
                  v65 = (Microsoft::Diagnostics::ITriggerInst **)v119;
                }
                if ( (unsigned __int8)Microsoft::Diagnostics::TriggerAggregator::ShouldPersistMetricsEvent(v67, v65) )
                {
                  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
                  {
                    if ( *((char *)*v65 + 697) >= 0 )
                    {
                      v79 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v65 + 128LL))(*v65);
                      if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v79) )
                        Microsoft::Diagnostics::ITriggerInst::SetProductAndDataCategory(*v65, 1u, 1u);
                    }
                  }
                  v80 = Microsoft::Diagnostics::DifferentialPrivacyManager::ProcessTrigger(
                          (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 720),
                          *v65);
                  if ( v80 < 0 )
                  {
                    wil::details::in1diag3::Log_Hr(
                      retaddr,
                      (void *)0x5E2,
                      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                      (const char *)(unsigned int)v80);
                  }
                  else
                  {
                    if ( *((char *)*v65 + 697) >= 0 )
                    {
                      v85 = *((_DWORD *)this + 146);
                      v86 = v85 + 1;
                      if ( v85 + 1 < v85 )
                        v86 = -1;
                      *((_DWORD *)this + 146) = v86;
                    }
                    else
                    {
                      v84 = *((_DWORD *)this + 145);
                      v81 = v84 + 1;
                      if ( (unsigned int)v81 < v84 )
                        v81 = 0xFFFFFFFFLL;
                      *((_DWORD *)this + 145) = v81;
                    }
                    if ( (((_WORD)qword_180473112 - 2) & 0xFFFD) != 0 )
                    {
                      AsimovEventSerializer = Microsoft::Diagnostics::LifetimeManager::GetAsimovEventSerializer(
                                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                v81,
                                                v82,
                                                v83);
                      Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger(AsimovEventSerializer, *v65, 0LL);
                    }
                    else
                    {
                      Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                      Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage((struct Microsoft::Diagnostics::Agent *)((char *)Agent + 184));
                    }
                    Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventPartC((__int64)this, v65, 0, 1);
                    JsonBuilder::JsonBuilder(
                      (JsonBuilder *)&v114,
                      (Microsoft::Diagnostics::ITriggerInst *)((char *)*v65 + 16));
                    *(_QWORD *)&v125 = &v114;
                    DWORD2(v125) = 0;
                    v89 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, _BYTE *))(*(_QWORD *)*v65 + 152LL))(
                                                                                         *v65,
                                                                                         v173);
                    v104 = v125;
                    Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent(
                      (__int64)this,
                      v65,
                      v89,
                      &v104);
                    JsonInternal::PodVectorBase::Deallocate(v114);
                  }
                }
                else if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x400000001LL) )
                {
                  v74 = *v65;
                  v122 = (_DWORD *)**((_QWORD **)*v65 + 104);
                  v75 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v74, &v171)[1];
                  v153 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v65, &v172);
                  v154 = 2 * v75;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
                    v76,
                    (__int64)&unk_18040B6FA,
                    v77,
                    v78,
                    &v153,
                    (__int64)&v122);
                }
                v65 += 2;
                v61 = *((_QWORD *)&v129 + 1);
                v62 = v129;
              }
              if ( v62 )
              {
                std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(v62, v61);
                std::_Deallocate<16,0>(
                  (char *)v129,
                  (const struct std::nothrow_t *)((v130 - v129) & 0xFFFFFFFFFFFFFFF0uLL));
                v129 = 0LL;
                v130 = 0LL;
              }
              if ( v127 )
                std::_Ref_count_base::_Decref(v127);
              Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(this, v40[2]);
              v104 = *(_OWORD *)&off_180381240;
              Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk((__int64)this, &v104, v40[2]);
            }
            else
            {
              if ( (unsigned int)dword_1804643B0 > 2 )
              {
                *(_QWORD *)&v104 = "FinalizeAggregateEvents";
                i = (const wchar_t *)"false";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v53,
                  (__int64)&unk_1803F54A0,
                  (__int64)v131,
                  v54,
                  &i,
                  (const wchar_t **)&v104);
              }
              if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
              {
                v93 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v90,
                        v91,
                        v92);
                Microsoft::Diagnostics::TelemetryAssert::Assert(v93);
              }
              if ( v127 )
                std::_Ref_count_base::_Decref(v127);
              Microsoft::Diagnostics::TriggerAggregator::RemoveAggregateDataFromCache(this, *v51);
              v104 = *(_OWORD *)&off_180381240;
              Microsoft::Diagnostics::TriggerAggregator::DeleteAggregateFileFromDisk((__int64)this, &v104, *v51);
            }
            if ( v132 )
              std::_Ref_count_base::_Decref(v132);
          }
          v40 = (_QWORD *)*v40;
          v4 = v109;
        }
        v16 = v108;
        if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
        {
          *(_QWORD *)&v104 = *v120;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_1804643B0,
            byte_18040B612,
            v94,
            v95,
            (__int64)&v104);
        }
        v110 = v15;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v110);
        v96 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Exporter>>>>::_Extract(
                v112,
                v15);
        std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregationTableEntry>,void *>>>(
          v97,
          v96);
        v15 = v110;
        v17 = v123;
      }
      else
      {
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v110);
        v15 = v110;
      }
      v14 = v112;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl) )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v125,
        (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 1776));
      v18 = (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1424);
      v19 = (char *)v117;
      v20 = ((__int64)v16 - (__int64)v117) >> 4;
      if ( v20 )
      {
        v21 = *((_QWORD *)this + 226);
        v22 = *(_QWORD **)v21;
        v23 = *(_QWORD **)(v21 + 8);
        while ( v22 != v23
             && v20 <= (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1600)
             && v111 <= v18 )
        {
          if ( v108 == v109 )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry> const &>(
              &v117,
              v108,
              v22);
            v109 = v118;
            v108 = (void *)*((_QWORD *)&v117 + 1);
            v19 = (char *)v117;
          }
          else
          {
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
              v108,
              v22);
            v108 = (void *)(v24 + 16);
            *((_QWORD *)&v117 + 1) = v24 + 16;
          }
          std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v173, *v22 + 40LL);
          v102 |= 4u;
          v111 += 2 * v174;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v173);
          ++v20;
          v22 += 2;
        }
        v25 = operator new(0x28uLL);
        v122 = v25;
        *(_OWORD *)v25 = 0LL;
        v25[2] = 1;
        v25[3] = 1;
        *(_QWORD *)v25 = &std::_Ref_count_obj2<std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>>::`vftable';
        v26 = v109;
        v4 = 0LL;
        v118 = 0LL;
        v27 = v108;
        v16 = 0LL;
        v28 = v19;
        v19 = 0LL;
        v117 = 0uLL;
        *((_QWORD *)v25 + 2) = v28;
        *((_QWORD *)v25 + 3) = v27;
        *((_QWORD *)v25 + 4) = v26;
        *((_QWORD *)this + 226) = v25 + 4;
        v29 = (std::_Ref_count_base *)*((_QWORD *)this + 227);
        *((_QWORD *)this + 227) = v25;
        if ( v29 )
          std::_Ref_count_base::_Decref(v29);
        *((_QWORD *)this + 177) = v111;
        Microsoft::Diagnostics::TriggerAggregator::UpdateMetricApiWnf(v29, &v139);
        if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 1LL) )
        {
          v121 = 0LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_1804643B0,
            byte_18040B5CD,
            v30,
            v31,
            (__int64)&v121);
        }
      }
      else
      {
        v4 = v109;
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v125);
    }
    else
    {
      v19 = (char *)v117;
    }
    if ( v19 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
        (__int64)v19,
        (__int64)v16);
      std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)((v4 - v19) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::~_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::Hash::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>(&v139);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v163);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x61B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v32);
  }
}
