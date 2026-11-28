/*
 * XREFs of ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C
 * Callers:
 *     ?SetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C4BC (-SetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEventSett.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E78CC (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3@Z @ 0x1800023A0 (--$Write@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2I.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003E08 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$_Emplace_one_at_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAAEA_KAEB_K@Z @ 0x18002063C (--$_Emplace_one_at_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@AEAAAEA_KAEB_K@Z.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180041F90 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$?0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@QEAA@AEA_K$$QEAUAggregateField@Diagnostics@Microsoft@@@Z @ 0x18005AE90 (--$-0AEA_KUAggregateField@Diagnostics@Microsoft@@$0A@@-$pair@$$CB_KUAggregateField@Diagnostics@M.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@1@@Z @ 0x18005AFC8 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@s.c)
 *     ??1AggregateField@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005B51C (--1AggregateField@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18005B584 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005B6E8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18006C9E0 (--1-$_Tree@V-$_Tmap_traits@U-$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU-$less@U-$pai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180081404 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18008153C (--$make_shared@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAggreg.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180096D98 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$v.c)
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180096F48 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180097058 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x180097D34 (-ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18009BE5C (-HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@_KV?$allocator@_K@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@1@@Z @ 0x1800AA404 (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@_KV-$allocator@_K@std@@@std@@U-$less@_K@2.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x1800AA4AC (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tmap_traits@_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@1@@Z @ 0x1800AAA1C (--$insert@$0A@$0A@@-$_Tree@V-$_Tmap_traits@_KV-$vector@UDimensionValue@Diagnostics@Microsoft@@V-.c)
 *     ??$_Emplace@AEA_KAEAVJsonIterator@@@?$_Tree@V?$_Tmap_traits@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@_N@1@AEA_KAEAVJsonIterator@@@Z @ 0x1800AAA50 (--$_Emplace@AEA_KAEAVJsonIterator@@@-$_Tree@V-$_Tmap_traits@_KVJsonConstIterator@@U-$less@_K@std.c)
 *     ?_Tidy@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800AAFEC (-_Tidy@-$vector@UDimensionValue@Diagnostics@Microsoft@@V-$allocator@UDimensionValue@Diagnostics@.c)
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AB120 (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x1800AE930 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??4?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011D168 (--4-$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180127DA4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ??$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z @ 0x180153C70 (--$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z.c)
 *     ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18015AB40 (--$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@-$vector@UDimensionValue@Diagnost.c)
 *     ??0DimensionValue@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x18015ACA0 (--0DimensionValue@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18015AFB4 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?Update@?$SpookyImplementHash@VJsonConstIterator@@@@SAXAEAVSpookyHash@@VJsonConstIterator@@_N@Z @ 0x18015CA70 (-Update@-$SpookyImplementHash@VJsonConstIterator@@@@SAXAEAVSpookyHash@@VJsonConstIterator@@_N@Z.c)
 *     ??0?$map@PEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180163084 (--0-$map@PEAXV-$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@U-$less@PEAX@2@V-$allocator@U.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1801635F0 (-find@-$_Tree@V-$_Tmap_traits@_KUAggregateField@Diagnostics@Microsoft@@U-$less@_K@std@@V-$alloca.c)
 *     ??0?$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z @ 0x18016E45C (--0-$_Atomic_integral_facade@K@std@@QEAA@AEBK@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@V?$map@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@@std@@@std@@QEAA@XZ @ 0x18016E58C (--$-0$$V@-$_Ref_count_obj2@V-$map@_KVJsonConstIterator@@U-$less@_K@std@@V-$allocator@U-$pair@$$C.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@std@@QEAA@XZ @ 0x180171CA0 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$variant@V-$basic_st.c)
 *     ?size@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KXZ @ 0x180176D6C (-size@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KXZ.c)
 *     ?get@?$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@XZ @ 0x180184010 (-get@-$_Ptr_base@VMetadata@Diagnostics@Microsoft@@@std@@IEBAPEAVMetadata@Diagnostics@Microsoft@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_bad_variant_access@std@@YAXXZ @ 0x1801F5940 (-_Throw_bad_variant_access@std@@YAXXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1801F9930 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsights@@@details@wil@@QEAA_NXZ @ 0x18024DA64 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UsageAndQualityInsig_ea_18024DA64.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@details@wil@@QEAA_NXZ @ 0x18024DABC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcExtendedMetricsSupport@@@detai.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@W4JsonType@@_K1AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802E6550 (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@V-$basic_string_view@_WU-$char.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$0L@@std@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x1802E664C (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$0L@@std@@VJsonConstIterator@@V-$basic_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=23
void __fastcall Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata(
        Microsoft::Diagnostics::ITriggerInst *this,
        _QWORD *a2)
{
  __int64 *v4; // rax
  Microsoft::Diagnostics::AggregateEventMetadata **v5; // r13
  __int128 *v6; // rax
  __int64 v7; // rax
  int v8; // edx
  Microsoft::Diagnostics::AggregateEventMetadata *v9; // rcx
  __int64 v10; // rax
  std::_Ref_count_base *v11; // rcx
  const char *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r15
  __m128i v16; // xmm6
  unsigned int v17; // edi
  char *v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  void *v21; // rcx
  void *v22; // rax
  Microsoft::Diagnostics::AggregateEventMetadata *v23; // r9
  void *v24; // rbx
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  _QWORD *v29; // r15
  _OWORD *v30; // rax
  __int64 *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 **v34; // rsi
  _DWORD *v35; // rdi
  _DWORD *v36; // rdi
  __int128 v37; // xmm6
  _DWORD *v38; // rax
  __int64 v39; // rax
  unsigned __int64 *v40; // rcx
  _QWORD *v41; // rax
  __int64 v42; // rax
  _QWORD *v43; // rbx
  _QWORD *v44; // rsi
  int v45; // edi
  __int64 *v46; // rax
  __m128i v47; // xmm7
  char *v48; // rax
  __int64 v49; // rbx
  __int128 v50; // xmm6
  _DWORD *v51; // rax
  __int64 v52; // rax
  __int64 v53; // rsi
  __int128 v54; // xmm7
  __int64 v55; // rbx
  int v56; // edi
  __int128 v57; // xmm6
  _DWORD *v58; // rax
  __int64 v59; // rax
  __int128 v60; // xmm6
  _DWORD *v61; // rax
  __int64 v62; // rax
  _QWORD *v63; // rcx
  __int64 v64; // r8
  __int128 v65; // rax
  __int64 v66; // rax
  void (__fastcall *v67)(Microsoft::Diagnostics::ITriggerInst *, __int64); // rbx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // r8
  const char *v71; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  __int128 *v73; // rax
  _QWORD *CachedGroupInfo; // rax
  void (__fastcall *v75)(Microsoft::Diagnostics::ITriggerInst *, unsigned __int64 *); // rbx
  __int64 *v76; // rax
  unsigned __int64 v77; // rbx
  __int64 *v78; // rax
  std::_Ref_count_base *v79; // rcx
  unsigned int v80; // eax
  __int64 v81; // rbx
  _QWORD *v82; // rax
  _QWORD *v83; // rax
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  unsigned int v87; // eax
  unsigned int v88; // eax
  _QWORD *FullyQualifiedName; // rax
  _QWORD *v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // r9
  unsigned int v98; // eax
  void **v99; // [rsp+28h] [rbp-E0h]
  int v100; // [rsp+28h] [rbp-E0h]
  size_t Size; // [rsp+38h] [rbp-D0h]
  bool v102[8]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v103; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v104[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v105; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v106[4]; // [rsp+70h] [rbp-98h] BYREF
  int v107; // [rsp+80h] [rbp-88h] BYREF
  __int128 v108; // [rsp+88h] [rbp-80h] BYREF
  __m128i v109; // [rsp+98h] [rbp-70h] BYREF
  __int64 v110; // [rsp+A8h] [rbp-60h]
  std::_Ref_count_base *v111[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v112; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v113; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v114; // [rsp+E0h] [rbp-28h]
  const wchar_t *v115; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v116; // [rsp+F0h] [rbp-18h]
  __int128 v117; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v118; // [rsp+108h] [rbp+0h]
  __int64 v119[2]; // [rsp+110h] [rbp+8h] BYREF
  int v120[6]; // [rsp+120h] [rbp+18h] BYREF
  int v121[4]; // [rsp+138h] [rbp+30h] BYREF
  int v122[2]; // [rsp+148h] [rbp+40h] BYREF
  __int16 v123; // [rsp+150h] [rbp+48h]
  __int128 v124; // [rsp+158h] [rbp+50h] BYREF
  __int64 v125; // [rsp+168h] [rbp+60h]
  __int64 *v126; // [rsp+170h] [rbp+68h] BYREF
  __int128 v127; // [rsp+178h] [rbp+70h]
  __int128 v128; // [rsp+188h] [rbp+80h]
  _QWORD v129[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v130[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  int v131[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  int v132[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  int v133[4]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v134[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v135[16]; // [rsp+208h] [rbp+100h] BYREF
  int v136[4]; // [rsp+218h] [rbp+110h] BYREF
  char v137[16]; // [rsp+228h] [rbp+120h] BYREF
  char v138[16]; // [rsp+238h] [rbp+130h] BYREF
  char v139[16]; // [rsp+248h] [rbp+140h] BYREF
  char v140[16]; // [rsp+258h] [rbp+150h] BYREF
  char v141[16]; // [rsp+268h] [rbp+160h] BYREF
  char v142[16]; // [rsp+278h] [rbp+170h] BYREF
  char v143[16]; // [rsp+288h] [rbp+180h] BYREF
  char v144[16]; // [rsp+298h] [rbp+190h] BYREF
  char v145[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  void *v146[2]; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int64 v147; // [rsp+2C8h] [rbp+1C0h]
  unsigned __int64 v148[3]; // [rsp+2D0h] [rbp+1C8h] BYREF
  __int64 v149; // [rsp+2E8h] [rbp+1E0h]
  void *Src[2]; // [rsp+2F8h] [rbp+1F0h] BYREF
  void *v151; // [rsp+308h] [rbp+200h]
  unsigned __int64 v152; // [rsp+310h] [rbp+208h]
  int v153; // [rsp+318h] [rbp+210h]
  int v154; // [rsp+31Ch] [rbp+214h]
  char v155[40]; // [rsp+320h] [rbp+218h] BYREF
  __int64 v156; // [rsp+348h] [rbp+240h] BYREF
  _BYTE v157[184]; // [rsp+350h] [rbp+248h] BYREF
  void *v158; // [rsp+408h] [rbp+300h]
  __int64 v159; // [rsp+410h] [rbp+308h]
  __int64 v160; // [rsp+468h] [rbp+360h]
  char v161; // [rsp+470h] [rbp+368h]
  _BYTE v162[160]; // [rsp+478h] [rbp+370h] BYREF
  _BYTE v163[192]; // [rsp+518h] [rbp+410h] BYREF
  __int128 v164; // [rsp+5D8h] [rbp+4D0h]
  __int64 v165; // [rsp+638h] [rbp+530h]
  char v166; // [rsp+640h] [rbp+538h]
  __int64 v167; // [rsp+648h] [rbp+540h] BYREF
  char v168[152]; // [rsp+650h] [rbp+548h] BYREF
  _BYTE v169[160]; // [rsp+6E8h] [rbp+5E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7F0h] [rbp+6E8h]

  v130[2] = a2;
  v4 = std::make_shared<Microsoft::Diagnostics::AggregateEventMetadata,>(v111);
  v5 = (Microsoft::Diagnostics::AggregateEventMetadata **)((char *)this + 832);
  std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=((_QWORD *)this + 104, v4);
  if ( v111[1] )
    std::_Ref_count_base::_Decref(v111[1]);
  Microsoft::Diagnostics::AggregateEventMetadata::Reset(*v5);
  if ( !*a2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x87C52616LL,
      (int)v99);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UsageAndQualityInsights>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UsageAndQualityInsights>::GetImpl'::`2'::impl) )
  {
    v6 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(*(_QWORD *)*a2 + 112LL))(*a2, v104);
    std::wstring::assign<std::wstring_view,0>((_QWORD *)*v5 + 11, v6);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a2 + 24LL))(*a2, v106);
  v8 = *(_DWORD *)(v7 + 8);
  v9 = *v5;
  *((_QWORD *)v9 + 2) = *(_QWORD *)v7;
  *((_DWORD *)v9 + 6) = v8;
  *(_QWORD *)v106 = operator new(0x20uLL);
  v10 = std::_Ref_count_obj2<std::map<unsigned __int64,JsonConstIterator>>::_Ref_count_obj2<std::map<unsigned __int64,JsonConstIterator>>(*(_QWORD *)v106);
  *((_QWORD *)this + 106) = v10 + 16;
  v11 = (std::_Ref_count_base *)*((_QWORD *)this + 107);
  *((_QWORD *)this + 107) = v10;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  v115 = L"data";
  v116 = 4LL;
  v109.m128i_i64[0] = (__int64)this + 16;
  v109.m128i_i32[2] = 0;
  *(__m128i *)v111 = v109;
  JsonBuilder::find<>((__int64 *)this + 2, v120, (__int64)v111, (__int64)&v115);
  if ( !v120[2] )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5D6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      v12);
  v13 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 40LL))(*a2);
  Microsoft::Diagnostics::ITriggerInst::PopulateAggregationKeyFields((__int64)this, (__int64)&v124, v13);
  v165 = 0LL;
  v166 = 0;
  v164 = 0LL;
  v113 = 0LL;
  v114 = 0LL;
  v15 = *((_QWORD *)&v124 + 1);
  v14 = v124;
  if ( (_QWORD)v124 != *((_QWORD *)&v124 + 1) )
  {
    do
    {
      std::wstring::wstring((__int64)v148, (_QWORD *)v14);
      *(_OWORD *)v111 = *(_OWORD *)(v14 + 16);
      v16 = *(__m128i *)v111;
      SpookyImplementHash<JsonConstIterator>::Update((SpookyHash *)v163, (__int64)v111, 0);
      *(_OWORD *)v146 = 0LL;
      v147 = 0LL;
      v17 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 8));
      if ( *(_DWORD *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v17 + 8) )
        std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
          (__int64 *)v146,
          *(unsigned int *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v17 + 8));
      v18 = JsonValue::Data((JsonValue *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v17), 0LL);
      memcpy_0(v146[0], v18, *(unsigned int *)(v19 + 8));
      Src[0] = (void *)*(unsigned int *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v17 + 8);
      v20 = v147;
      v147 = 0LL;
      v21 = v146[1];
      v146[1] = 0LL;
      v22 = v146[0];
      v146[0] = 0LL;
      Src[1] = v22;
      v151 = v21;
      v152 = v20;
      v153 = *(unsigned __int8 *)(*(_QWORD *)v16.m128i_i64[0] + 4LL * v17 + 7);
      v154 = 0;
      std::wstring::wstring((__int64)v155, (__int64)v148);
      if ( *((_QWORD *)&v113 + 1) == v114 )
      {
        std::vector<Microsoft::Diagnostics::DimensionValue>::_Emplace_reallocate<Microsoft::Diagnostics::DimensionValue>(
          (Microsoft::Diagnostics::DimensionValue **)&v113,
          *((Microsoft::Diagnostics::DimensionValue **)&v113 + 1),
          (__int64)Src);
      }
      else
      {
        Microsoft::Diagnostics::DimensionValue::DimensionValue(*((__int64 *)&v113 + 1), (__int64)Src);
        *((_QWORD *)&v113 + 1) += 72LL;
      }
      Microsoft::Diagnostics::DimensionValue::~DimensionValue((Microsoft::Diagnostics::DimensionValue *)Src);
      std::vector<unsigned char>::_Tidy((__int64 *)v146);
      std::wstring::_Tidy_deallocate((__int64)v148);
      v14 += 32LL;
    }
    while ( v14 != v15 );
    v5 = (Microsoft::Diagnostics::AggregateEventMetadata **)((char *)this + 832);
  }
  v112 = 0LL;
  v105 = 0LL;
  SpookyHash::Final((SpookyHash *)v163, &v112, &v105);
  v23 = *v5;
  v24 = (void *)v112;
  v148[0] = v112;
  v25 = v114;
  v114 = 0LL;
  v26 = *((_QWORD *)&v113 + 1);
  v27 = v113;
  v113 = 0uLL;
  v148[1] = v27;
  v148[2] = v26;
  v149 = v25;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::DimensionValue>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>,0>>::insert<0,0>(
    (_QWORD *)v23 + 4,
    (__int64)v104,
    v148);
  std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy((Microsoft::Diagnostics::DimensionValue **)&v148[1]);
  *((_QWORD *)*v5 + 1) = v24;
  v102[0] = 0;
  if ( Microsoft::Diagnostics::ITriggerInst::ContainsInlineMetricData(this, v102) && v102[0] )
  {
    Microsoft::Diagnostics::ITriggerInst::PopulatePreaggregatedMetricData(this, v24);
    goto LABEL_57;
  }
  v117 = 0LL;
  v118 = 0LL;
  v28 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
  v29 = *(_QWORD **)v28;
  for ( *(_QWORD *)v106 = *(_QWORD *)(v28 + 8); v29 != *(_QWORD **)v106; v29 += 2 )
  {
    v160 = 0LL;
    v161 = 0;
    v158 = v24;
    v159 = 0LL;
    v30 = v163;
    v31 = &v156;
    v32 = 2LL;
    do
    {
      *v30 = *(_OWORD *)v31;
      v30[1] = *((_OWORD *)v31 + 1);
      v30[2] = *((_OWORD *)v31 + 2);
      v30[3] = *((_OWORD *)v31 + 3);
      v30[4] = *((_OWORD *)v31 + 4);
      v30[5] = *((_OWORD *)v31 + 5);
      v30[6] = *((_OWORD *)v31 + 6);
      v30 += 8;
      *(v30 - 1) = *((_OWORD *)v31 + 7);
      v31 += 16;
      --v32;
    }
    while ( v32 );
    *v30 = *(_OWORD *)v31;
    v30[1] = *((_OWORD *)v31 + 1);
    v30[2] = *((_OWORD *)v31 + 2);
    v33 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v29 + 16LL))(*v29, v140);
    SpookyHash::Update((SpookyHash *)v163, *(char **)v33, 2LL * *(_QWORD *)(v33 + 8));
    v103 = 0LL;
    v105 = 0LL;
    SpookyHash::Final((SpookyHash *)v163, &v103, &v105);
    v34 = (__int64 **)((char *)*v5 + 64);
    v105 = (unsigned __int64)v34;
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::find(
      v34,
      &v126,
      &v103);
    if ( v126 != *v34 )
    {
      v80 = wil::verify_hresult<long>(2147942413LL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x613,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)v80,
        (int)v99);
    }
    std::vector<unsigned __int64>::_Emplace_one_at_back<unsigned __int64 const &>((__int64)&v117, &v103);
    *(_QWORD *)&v127 = &::Src;
    *((_QWORD *)&v127 + 1) = 0LL;
    v35 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 24LL))(*v29);
    v109 = *(__m128i *)&off_1803ACF50;
    v108 = v127;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v108, v109.m128i_i64)
      || (*v35 & 0x200) != 0 )
    {
      v109 = 0LL;
      v110 = 0LL;
      v60 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*v29 + 16LL))(*v29, v130);
      v61 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 24LL))(*v29);
      *(_OWORD *)v104 = v60;
      v108 = *(_OWORD *)&off_1803ACF50;
      v62 = Microsoft::Diagnostics::AggregateField::AggregateField(
              (unsigned int)v162,
              *v61,
              (unsigned int)&v108,
              246,
              4LL,
              (__int64)v104,
              (__int64)&v109);
      std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
        &v156,
        &v103,
        v62);
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::insert<0,0>(
        (__int64)v34,
        (__int64)v146);
      Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v157);
      Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v162);
      v40 = (unsigned __int64 *)&v109;
    }
    else
    {
      v36 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 24LL))(*v29);
      *(_QWORD *)v121 = &::Src;
      *(_QWORD *)&v121[2] = 0LL;
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UtcExtendedMetricsSupport>::GetImpl'::`2'::impl)
        || (*(_QWORD *)&v128 = L"MinuteMask",
            *((_QWORD *)&v128 + 1) = 10LL,
            v108 = v128,
            v109 = *(__m128i *)v121,
            (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v109.m128i_i64, (__int64 *)&v108))
        && (*v36 & 0x400) == 0 )
      {
        if ( !(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 40LL))(*v29)
          || (v41 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 40LL))(*v29), *v41 == v41[1]) )
        {
          (*(void (__fastcall **)(_QWORD, const wchar_t **, Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v29 + 48LL))(
            *v29,
            &v115,
            this);
          if ( !(_DWORD)v116 || *(_BYTE *)(*(_QWORD *)v115 + 4LL * (unsigned int)v116 + 7) >= 0xFDu )
          {
            if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
            {
              FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v146);
              *(_QWORD *)v106 = std::wstring_view::size(FullyQualifiedName);
              v90 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v130);
              v111[0] = (std::_Ref_count_base *)std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v90);
              LOWORD(v111[1]) = 2 * gsl::narrow_cast<unsigned long,unsigned __int64>(v106);
              v91 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v29);
              v92 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v91 + 8LL))(v91, v135);
              *(_QWORD *)v106 = std::wstring_view::size(v92);
              v93 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v29);
              v94 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v93 + 8LL))(v93, v134);
              *(_QWORD *)v122 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v94);
              v123 = 2 * gsl::narrow_cast<unsigned long,unsigned __int64>(v106);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary>(
                v95,
                (__int64)&unk_18041D5D3,
                v96,
                v97,
                (__int64 *)v122,
                (__int64 *)v111);
            }
            v98 = wil::verify_hresult<long>(2277844497LL);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x678,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)v98,
              (int)v99);
          }
          v53 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 32LL))(*v29);
          v54 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v29 + 16LL))(*v29, v138);
          v55 = *(unsigned int *)(*(_QWORD *)v115 + 4LL * (unsigned int)v116 + 8);
          v56 = *(unsigned __int8 *)(*(_QWORD *)v115 + 4LL * (unsigned int)v116 + 7);
          v57 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v29 + 8LL))(*v29, v139);
          v58 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 24LL))(*v29);
          *(_OWORD *)v104 = v54;
          v108 = v57;
          v59 = Microsoft::Diagnostics::AggregateField::AggregateField(
                  (unsigned int)v162,
                  *v58,
                  (unsigned int)&v108,
                  v56,
                  v55,
                  (__int64)v104,
                  v53);
          std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
            &v156,
            &v103,
            v59);
          std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::insert<0,0>(
            v105,
            (__int64)v134);
          Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v157);
          Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v162);
          std::_Tree<std::_Tmap_traits<unsigned __int64,JsonConstIterator,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,JsonConstIterator>>,0>>::_Emplace<unsigned __int64 &,JsonIterator &>(
            *((_QWORD *)this + 106),
            (__int64)v135,
            &v103,
            (__int64)&v115);
          v24 = (void *)v112;
        }
        else
        {
          v129[0] = 0LL;
          v129[1] = this;
          std::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>::map<void *,std::shared_ptr<Microsoft::Diagnostics::IoRequest>>((__int64 *)v111);
          std::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>::map<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>>(v122);
          *(_OWORD *)Src = 0LL;
          v151 = 0LL;
          v152 = 7LL;
          LOWORD(Src[0]) = 0;
          LOBYTE(v153) = 0;
          v42 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 40LL))(*v29);
          v43 = *(_QWORD **)v42;
          v44 = *(_QWORD **)(v42 + 8);
          if ( *(_QWORD **)v42 != v44 )
          {
            do
            {
              v99 = Src;
              v45 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, std::_Ref_count_base **, int *))(*(_QWORD *)*v43 + 32LL))(
                      *v43,
                      v129,
                      v111,
                      v122);
              v107 = v45;
              if ( v45 < 0 )
              {
                if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 1LL) )
                {
                  v81 = std::_Atomic_integral_facade<unsigned long>::_Atomic_integral_facade<unsigned long>(
                          &v103,
                          &v107);
                  v82 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v146);
                  *(_QWORD *)v106 = std::wstring_view::size(v82);
                  v83 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)this, v130);
                  *(_QWORD *)v121 = std::_Ptr_base<Microsoft::Diagnostics::Metadata>::get(v83);
                  LOWORD(v121[2]) = 2 * gsl::narrow_cast<unsigned long,unsigned __int64>(v106);
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
                    v84,
                    (__int64)&unk_18041D645,
                    v85,
                    v86,
                    (__int64 *)v121,
                    v81);
                }
                v87 = wil::verify_hresult<long>((unsigned int)v45);
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x644,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
                  (const char *)v87,
                  (int)v99);
              }
              v43 += 2;
            }
            while ( v43 != v44 );
          }
          v46 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v29 + 8LL))(*v29, v143);
          v119[0] = *v46;
          v119[1] = v46[1];
          if ( (_BYTE)v153 )
          {
            switch ( (char)v153 )
            {
              case 1:
                if ( (_BYTE)v153 != 1 )
                  goto LABEL_77;
                LODWORD(Size) = 8;
                JsonBuilder::AddValue(
                  (signed __int64 *)this + 2,
                  v133,
                  0,
                  (__int64)v120,
                  (char **)v119,
                  0xF7u,
                  Size,
                  (char *)Src);
                v47 = *(__m128i *)v133;
                break;
              case 2:
                if ( (_BYTE)v153 != 2 )
                  goto LABEL_77;
                LODWORD(Size) = 8;
                JsonBuilder::AddValue(
                  (signed __int64 *)this + 2,
                  v132,
                  0,
                  (__int64)v120,
                  (char **)v119,
                  0xF6u,
                  Size,
                  (char *)Src);
                v47 = *(__m128i *)v132;
                break;
              case 3:
                if ( (_BYTE)v153 != 3 )
LABEL_77:
                  std::_Throw_bad_variant_access();
                LODWORD(Size) = 8;
                JsonBuilder::AddValue(
                  (signed __int64 *)this + 2,
                  v131,
                  0,
                  (__int64)v120,
                  (char **)v119,
                  0xF8u,
                  Size,
                  (char *)Src);
                v47 = *(__m128i *)v131;
                break;
              default:
                v88 = wil::verify_hresult<long>(2277838931LL);
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x65B,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
                  (const char *)v88,
                  (int)v99);
            }
          }
          else
          {
            v48 = (char *)Src;
            if ( v152 > 7 )
              v48 = (char *)Src[0];
            JsonImplementType<wchar_t *>::AddValue(v136, (char **)this + 2, 0, (__int64)v120, (char **)v119, v48);
            v47 = *(__m128i *)v136;
          }
          v109 = v47;
          if ( !_mm_cvtsi128_si32(_mm_srli_si128(v47, 8)) )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x65F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
              (const char *)0x87C52614LL,
              v100);
          v49 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 32LL))(*v29);
          v50 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v29 + 16LL))(*v29, v144);
          v51 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 24LL))(*v29);
          v108 = v50;
          *(__m128i *)v104 = v47;
          v52 = Microsoft::Diagnostics::AggregateField::AggregateField(
                  (unsigned int)v162,
                  *v51,
                  (unsigned int)v104,
                  (unsigned int)&v108,
                  v49);
          std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
            &v156,
            &v103,
            v52);
          std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::insert<0,0>(
            v105,
            (__int64)v145);
          Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v157);
          Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v162);
          std::_Tree<std::_Tmap_traits<unsigned __int64,JsonConstIterator,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,JsonConstIterator>>,0>>::_Emplace<unsigned __int64 &,JsonIterator &>(
            *((_QWORD *)this + 106),
            (__int64)v137,
            &v103,
            (__int64)&v109);
          std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)Src);
          std::_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::variant<std::wstring,__int64,unsigned __int64,double>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::variant<std::wstring,__int64,unsigned __int64,double>>>,0>>(v122);
          std::_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>::~_Tree<std::_Tmap_traits<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>,long,std::less<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64>>,std::allocator<std::pair<std::pair<Microsoft::Diagnostics::DataModelType,unsigned __int64> const,long>>,0>>(v111);
          v24 = (void *)v112;
        }
        continue;
      }
      memset(v148, 0, sizeof(v148));
      v37 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v29 + 16LL))(*v29, v141);
      v38 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v29 + 24LL))(*v29);
      v108 = v37;
      v109 = *(__m128i *)&off_1803ACF50;
      v39 = Microsoft::Diagnostics::AggregateField::AggregateField(
              (unsigned int)v169,
              *v38,
              (unsigned int)&v109,
              246,
              8LL,
              (__int64)&v108,
              (__int64)v148);
      std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>(
        &v167,
        &v103,
        v39);
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::AggregateField,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>,0>>::insert<0,0>(
        (__int64)v34,
        (__int64)v142);
      Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v168);
      Microsoft::Diagnostics::AggregateField::~AggregateField((Microsoft::Diagnostics::AggregateField *)v169);
      v40 = v148;
    }
    std::vector<std::string>::_Tidy(v40);
  }
  v63 = (_QWORD *)(*((_QWORD *)this + 104) + 48LL);
  v148[0] = (unsigned __int64)v24;
  v64 = v118;
  v118 = 0LL;
  v65 = v117;
  v117 = 0uLL;
  *(_OWORD *)&v148[1] = v65;
  v149 = v64;
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<unsigned __int64>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<unsigned __int64>>>,0>>::insert<0,0>(
    v63,
    (__int64)v146,
    v148);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v148[1]);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::ITriggerDef const *>>,std::_Iterator_base0>>>((__int64 *)&v117);
LABEL_57:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 104LL))(*a2) )
  {
    v66 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 72LL))(*a2);
    Microsoft::Diagnostics::ITriggerInst::HandlePrivacyTagging(this, v66);
    v67 = *(void (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, __int64))(*(_QWORD *)this + 176LL);
    v68 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 80LL))(*a2);
    v67(this, v68);
    *((_OWORD *)this + 55) = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a2 + 56LL))(*a2, v146);
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v69,
                        v70,
                        v71);
    v73 = (__int128 *)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a2 + 88LL))(*a2, v146);
    CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo((__int64)SettingsManager, v104, v73);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=((_QWORD *)this + 72, CachedGroupInfo);
    if ( v104[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v104[1]);
    v75 = *(void (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, unsigned __int64 *))(*(_QWORD *)this + 184LL);
    *(_OWORD *)v104 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a2 + 16LL))(*a2, v146);
    v75(this, v104);
    v76 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a2 + 16LL))(*a2, v146);
    v77 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(*v76, v76[1], 0xFFFFFFFFFFFFFFFFuLL, 0x2Eu);
    if ( v77 == -1LL )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x69E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x8007000DLL,
        (int)v99);
    v78 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, void **))(*(_QWORD *)*a2 + 16LL))(*a2, v146);
    std::wstring_view::substr(v78, v104, 0LL, v77);
    (*(void (__fastcall **)(Microsoft::Diagnostics::ITriggerInst *, unsigned __int64 *))(*(_QWORD *)this + 192LL))(
      this,
      v104);
  }
  *((_BYTE *)this + 698) |= 1u;
  std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy((Microsoft::Diagnostics::DimensionValue **)&v113);
  if ( (_QWORD)v124 )
  {
    std::_Deallocate<16>(v124, (v125 - v124) & 0xFFFFFFFFFFFFFFE0uLL);
    v124 = 0LL;
    v125 = 0LL;
  }
  v79 = (std::_Ref_count_base *)a2[1];
  if ( v79 )
    std::_Ref_count_base::_Decref(v79);
}
