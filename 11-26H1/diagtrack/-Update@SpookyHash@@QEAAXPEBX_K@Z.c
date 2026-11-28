/*
 * XREFs of ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x1800AE170
 * Callers:
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800237C8 (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x180023F98 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ?GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z @ 0x180026AC8 (-GetTriggerNameHash@ITriggerInst@Diagnostics@Microsoft@@SA_KAEBV123@@Z.c)
 *     ?StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z @ 0x18005B1A0 (-StoreAggregateFieldData@UtcJsonEtwReader@@AEAAXVJsonIterator@@E@Z.c)
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@V?$allocator@U?$pair@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonConstIterator@@@std@@@2@@std@@PEBV?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180097058 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$bas.c)
 *     ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800ACAEC (--R-$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diag.c)
 *     ??$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@_N@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AD004 (--$_Try_emplace@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@$$V@-$_Hash@V-$_Umap_traits@USce.c)
 *     ?GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1800AD6F0 (-GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800ADC58 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ??$emplace_hint@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Uset_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@1@V21@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800AFD00 (--$emplace_hint@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Uset_traits@UScenar.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800B4B3C (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180140A98 (-PopulatePreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180142B14 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?Update@?$SpookyImplementHash@VJsonConstIterator@@@@SAXAEAVSpookyHash@@VJsonConstIterator@@_N@Z @ 0x18015CA70 (-Update@-$SpookyImplementHash@VJsonConstIterator@@@@SAXAEAVSpookyHash@@VJsonConstIterator@@_N@Z.c)
 *     ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180169730 (-CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@VJsonIterator@@@@SAXAEAVSpookyHash@@VJsonIterator@@_N@Z @ 0x18016AE9C (-Update@-$SpookyImplementHash@VJsonIterator@@@@SAXAEAVSpookyHash@@VJsonIterator@@_N@Z.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C55C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 *     ?CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170A30 (-CacheHash@FilterFunction@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170BC0 (-CacheHash@FilterConst@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180170E70 (-CacheHash@FilterTransition@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171040 (-CacheHash@FilterVar@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180171130 (-CacheHash@IFilterNode@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180178088 (-GetTriggerAndMetricNameHash@ITriggerInst@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017DF40 (-CacheHash@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E0A0 (-CacheHash@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E380 (-CacheHash@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E5C0 (-CacheHash@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18017E770 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801832E0 (-CacheHash@GetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@DelayActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183410 (-CacheHash@DelayActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183550 (-CacheHash@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetFileActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183700 (-CacheHash@GetFileActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801837E0 (-CacheHash@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180183900 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18018F2F0 (-CacheHash@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18018F4B0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180191230 (-GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180192940 (-CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_N@Z @ 0x180192B6C (-Update@-$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18019E430 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ??ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKey@123@@Z @ 0x1801DE420 (--ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKe.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x1801DEAA0 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?CacheHash@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801E5E60 (-CacheHash@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802AE3F0 (-CacheHash@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802BF070 (-CacheHash@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CC710 (-CacheHash@IConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CD3A0 (-CacheHash@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802CE3D0 (-CacheHash@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D12B0 (-CacheHash@DScriptConfigurationDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D2650 (-CacheHash@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D3780 (-CacheHash@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802D50B0 (-CacheHash@ScriptFilter@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802FA7F0 (-CacheHash@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1802FB1A0 (-CacheHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1802FB2D0 (-GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?CacheHash@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180334200 (-CacheHash@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180335A50 (-CacheHash@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180336CD0 (-CacheHash@StartSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180338060 (-CacheHash@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180338AB0 (-CacheHash@StopSnapshotActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180339990 (-CacheHash@GetContainerMemoryStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18033A6F0 (-CacheHash@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18033FE40 (-CacheHash@GetWNFStateActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@RADARActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180342590 (-CacheHash@RADARActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1803436F0 (-CacheHash@SetRegKeyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1803459A0 (-CacheHash@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180346EA0 (-CacheHash@StartTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180347600 (-CacheHash@StopTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1803481E0 (-CacheHash@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1803497C0 (-CacheHash@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18034EB70 (-CacheHash@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18034F880 (-CacheHash@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18034FB00 (-CacheHash@SoftLandingActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18034FE40 (-CacheHash@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180351500 (-CacheHash@GetFileInfoActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@NotifyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180356EB0 (-CacheHash@NotifyActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

void __fastcall SpookyHash::Update(SpookyHash *this, char *a2, size_t a3)
{
  char *v4; // rbx
  __int64 v5; // rcx
  size_t v6; // rsi
  char v7; // bp
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r9
  char *v10; // r11
  char *v11; // r13
  char *v12; // rbp
  char *v13; // r10
  char *v14; // r12
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // r11
  __int64 v21; // r8
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // r12
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // r13
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r10
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r10
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // r10
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r9
  unsigned __int64 v40; // r10
  unsigned __int64 v41; // rdx
  __int64 v42; // r8
  unsigned __int64 v43; // r10
  unsigned __int64 v44; // r14
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // r11
  __int64 v47; // rdx
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // rsi
  unsigned __int64 v50; // rcx
  unsigned __int64 v51; // r12
  unsigned __int64 v52; // rbp
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // r13
  unsigned __int64 v55; // r14
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // r15
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // r12
  __int64 v60; // rcx
  unsigned __int64 v61; // r8
  __int64 v62; // r12
  __int64 v63; // rdx
  __int64 v64; // r9
  unsigned __int64 v65; // r12
  unsigned __int64 v66; // rcx
  __int64 v67; // r8
  unsigned __int64 v68; // r10
  __int64 v69; // rdx
  __int64 v70; // rcx
  unsigned __int64 v71; // r9
  __int64 v72; // rcx
  unsigned __int64 v73; // r10
  unsigned __int64 v74; // r9
  unsigned __int64 v75; // rax
  __int64 v76; // rax
  char *v77; // r11
  unsigned __int8 v78; // si
  unsigned __int64 v79; // r15
  _QWORD *v80; // rdx
  unsigned __int64 v81; // rbx
  unsigned __int64 v82; // r14
  unsigned __int64 v83; // rsi
  unsigned __int64 v84; // r8
  __int64 v85; // rdi
  unsigned __int64 v86; // rcx
  unsigned __int64 v87; // rdx
  __int64 v88; // r8
  unsigned __int64 v89; // r10
  __int64 v90; // rcx
  __int64 v91; // r15
  __int64 v92; // rdi
  unsigned __int64 v93; // rdx
  __int64 v94; // rbp
  unsigned __int64 v95; // rsi
  unsigned __int64 v96; // r13
  unsigned __int64 v97; // r12
  unsigned __int64 v98; // r13
  unsigned __int64 v99; // r14
  unsigned __int64 v100; // rcx
  unsigned __int64 v101; // r12
  unsigned __int64 v102; // rbx
  __int64 v103; // rcx
  unsigned __int64 v104; // r10
  unsigned __int64 v105; // r9
  __int64 v106; // rax
  unsigned __int64 v107; // [rsp+20h] [rbp-B8h]
  _QWORD *v108; // [rsp+20h] [rbp-B8h]
  unsigned __int64 v109; // [rsp+28h] [rbp-B0h]
  unsigned __int64 v110; // [rsp+28h] [rbp-B0h]
  unsigned __int64 v111; // [rsp+30h] [rbp-A8h]
  unsigned __int64 v112; // [rsp+30h] [rbp-A8h]
  unsigned __int64 v113; // [rsp+38h] [rbp-A0h]
  unsigned __int64 v114; // [rsp+40h] [rbp-98h]
  unsigned __int64 v115; // [rsp+48h] [rbp-90h]
  unsigned __int64 v116; // [rsp+50h] [rbp-88h]
  unsigned __int64 v117; // [rsp+50h] [rbp-88h]
  __int64 v118; // [rsp+58h] [rbp-80h]
  unsigned __int64 v119; // [rsp+60h] [rbp-78h]
  unsigned __int64 v120; // [rsp+60h] [rbp-78h]
  unsigned __int64 v121; // [rsp+60h] [rbp-78h]
  unsigned __int64 *v122; // [rsp+68h] [rbp-70h]
  unsigned __int64 *v123; // [rsp+70h] [rbp-68h]
  unsigned __int64 *v124; // [rsp+78h] [rbp-60h]
  unsigned __int64 *v125; // [rsp+80h] [rbp-58h]
  unsigned __int64 *v126; // [rsp+88h] [rbp-50h]
  unsigned __int64 *v127; // [rsp+90h] [rbp-48h]
  unsigned __int8 v128; // [rsp+98h] [rbp-40h]
  unsigned __int8 v131; // [rsp+F0h] [rbp+18h]
  char *v132; // [rsp+F8h] [rbp+20h]
  unsigned __int64 v133; // [rsp+F8h] [rbp+20h]
  unsigned __int64 v134; // [rsp+F8h] [rbp+20h]
  unsigned __int64 v135; // [rsp+F8h] [rbp+20h]

  v4 = a2;
  v5 = *((unsigned __int8 *)this + 296);
  v6 = a3;
  v7 = v5 + a3;
  if ( v5 + a3 >= 0xC0 )
  {
    v8 = *((_QWORD *)this + 36);
    if ( v8 >= 0xC0 )
    {
      v12 = (char *)this + 216;
      v9 = *((_QWORD *)this + 35);
      v11 = (char *)this + 240;
      v109 = *((_QWORD *)this + 26);
      v14 = (char *)this + 248;
      v122 = (unsigned __int64 *)((char *)this + 216);
      v132 = (char *)this + 224;
      v10 = (char *)this + 264;
      v13 = (char *)this + 272;
      v113 = *((_QWORD *)this + 29);
      v114 = *((_QWORD *)this + 32);
      v123 = (unsigned __int64 *)((char *)this + 224);
      v124 = (unsigned __int64 *)((char *)this + 240);
      v125 = (unsigned __int64 *)((char *)this + 248);
    }
    else
    {
      v9 = 0xDEADBEEFDEADBEEFuLL;
      v132 = (char *)this + 200;
      v114 = 0xDEADBEEFDEADBEEFuLL;
      v122 = (unsigned __int64 *)((char *)this + 216);
      v10 = (char *)this + 192;
      v113 = 0xDEADBEEFDEADBEEFuLL;
      v123 = (unsigned __int64 *)((char *)this + 224);
      v11 = (char *)this + 192;
      v109 = 0xDEADBEEFDEADBEEFuLL;
      v124 = (unsigned __int64 *)((char *)this + 240);
      v12 = (char *)this + 192;
      v13 = (char *)this + 200;
      v125 = (unsigned __int64 *)((char *)this + 248);
      v14 = (char *)this + 200;
    }
    v126 = (unsigned __int64 *)((char *)this + 264);
    v127 = (unsigned __int64 *)((char *)this + 272);
    v15 = *(_QWORD *)v14;
    v16 = *(_QWORD *)v12;
    v17 = *(_QWORD *)v11;
    v118 = *((_QWORD *)this + 25);
    v107 = v9;
    v119 = v15;
    v111 = *(_QWORD *)v132;
    v18 = *(_QWORD *)v13;
    v19 = *((_QWORD *)this + 24);
    v115 = v18;
    v116 = *(_QWORD *)v10;
    *((_QWORD *)this + 36) = v8 + v6;
    v133 = v19;
    if ( (_BYTE)v5 )
    {
      v128 = -64 - v5;
      memcpy_0((char *)this + v5, a2, (unsigned __int8)(-64 - v5));
      v20 = v118 + (v107 ^ (*(_QWORD *)this + v133));
      v21 = *((_QWORD *)this + 1) + v118;
      v22 = (v21 ^ __ROL8__(*(_QWORD *)this + v133, 11)) + (v109 ^ v115);
      v23 = (v109 ^ v115) + *((_QWORD *)this + 2);
      v24 = (v16 ^ v20) + *((_QWORD *)this + 3);
      v25 = (v23 ^ __ROL8__(v21, 32)) + (v16 ^ v20);
      v26 = (v24 ^ __ROL8__(v23, 43)) + (v111 ^ v22);
      v27 = (v111 ^ v22) + *((_QWORD *)this + 4);
      v28 = v17 ^ v26;
      v29 = (v27 ^ __ROL8__(v24, 31)) + (v113 ^ v25);
      v30 = (v113 ^ v25) + *((_QWORD *)this + 5);
      v31 = (v30 ^ __ROL8__(v27, 17)) + v28;
      v32 = v28 + *((_QWORD *)this + 6);
      v134 = v31;
      v33 = v114 ^ v31;
      v34 = (v32 ^ __ROL8__(v30, 28)) + (v119 ^ v29);
      v35 = (v119 ^ v29) + *((_QWORD *)this + 7);
      v120 = v34;
      v36 = v116 ^ v34;
      v37 = (v35 ^ __ROL8__(v32, 39)) + v33;
      v38 = v33 + *((_QWORD *)this + 8);
      v117 = v37;
      v39 = v115 ^ v37;
      v40 = (v38 ^ __ROL8__(v35, 57)) + v36;
      v41 = v36 + *((_QWORD *)this + 9);
      v112 = v40;
      v42 = v20 ^ v40;
      v43 = v39 + (__ROL8__(v38, 55) ^ v41);
      v44 = v43 ^ v22;
      v45 = v39 + *((_QWORD *)this + 10);
      v46 = (v45 ^ __ROL8__(v41, 54)) + v42;
      v47 = v42 + *((_QWORD *)this + 11);
      v48 = v46 ^ v25;
      v49 = (v47 ^ __ROL8__(v45, 22)) + v44;
      v50 = v44 + *((_QWORD *)this + 12);
      v51 = v49 ^ v26;
      v52 = (v50 ^ __ROL8__(v47, 46)) + v48;
      v53 = v48 + *((_QWORD *)this + 13);
      v54 = v52 ^ v29;
      v55 = (v53 ^ __ROL8__(v50, 11)) + v51;
      v56 = v51 + *((_QWORD *)this + 14);
      v57 = (v56 ^ __ROL8__(v53, 32)) + v54;
      v58 = v54 + *((_QWORD *)this + 15);
      v59 = (v58 ^ __ROL8__(v56, 43)) + (v55 ^ v134);
      v60 = (v55 ^ v134) + *((_QWORD *)this + 16);
      v109 = v59;
      v61 = v59 ^ v117;
      v62 = (v60 ^ __ROL8__(v58, 31)) + (v57 ^ v120);
      v63 = (v57 ^ v120) + *((_QWORD *)this + 17);
      v121 = v62;
      v64 = v62 ^ v112;
      v65 = (v63 ^ __ROL8__(v60, 17)) + v61;
      v66 = v61 + *((_QWORD *)this + 18);
      v111 = v65;
      v67 = v43 ^ v65;
      v68 = (v66 ^ __ROL8__(v63, 28)) + v64;
      v69 = v64 + *((_QWORD *)this + 19);
      v113 = v68;
      v17 = (v69 ^ __ROL8__(v66, 39)) + v67;
      v70 = v67 + *((_QWORD *)this + 20);
      v15 = (v70 ^ __ROL8__(v69, 57)) + (v46 ^ v68);
      v71 = v52 ^ v15;
      v16 = v121;
      v114 = (v49 ^ v17) + (__ROL8__(v70, 55) ^ ((v46 ^ v68) + *((_QWORD *)this + 21)));
      v72 = (v49 ^ v17) + *((_QWORD *)this + 22);
      v133 = v55 ^ v114;
      v73 = v71 + (__ROL8__((v46 ^ v68) + *((_QWORD *)this + 21), 54) ^ v72);
      v74 = *((_QWORD *)this + 23) + v71;
      v75 = v73;
      v116 = v73;
      v19 = v55 ^ v114;
      v118 = v57 ^ v75;
      v76 = __ROL8__(v72, 22) ^ v74;
      v9 = __ROL8__(v74, 46);
      v115 = (v55 ^ v114) + v76;
      v4 += v128;
      v107 = v9;
      v6 = a3 - v128;
    }
    v77 = &v4[96 * (v6 / 0x60)];
    v78 = v6 % 0x60;
    v131 = v78;
    if ( v4 >= v77 )
    {
      v81 = v116;
    }
    else
    {
      v79 = v111;
      v80 = v4 + 16;
      v81 = v116;
      v82 = v114;
      v83 = v113;
      v84 = v109;
      v85 = v118;
      v108 = v80;
      do
      {
        v86 = v19 + *(v80 - 2);
        v87 = v84 ^ v115;
        v88 = v85 + *(v108 - 1);
        v89 = v85 + (v9 ^ v86);
        v135 = v87 + (v88 ^ __ROL8__(v86, 11));
        v90 = v79 ^ v135;
        v110 = v87 + *v108;
        v91 = (v79 ^ v135) + v108[2];
        v92 = (v16 ^ v89) + (__ROL8__(v88, 32) ^ v110);
        v93 = v83 ^ v92;
        v94 = (v16 ^ v89) + v108[1];
        v95 = (v83 ^ v92) + v108[3];
        v84 = v90 + (v94 ^ __ROL8__(v110, 43));
        v96 = v84 ^ v17;
        v109 = v84;
        v16 = v93 + (v91 ^ __ROL8__(v94, 31));
        v97 = v16 ^ v15;
        v79 = v96 + (v95 ^ __ROL8__(v91, 17));
        v98 = v108[4] + v96;
        v99 = v79 ^ v82;
        v100 = v99 + v108[6];
        v83 = v97 + (v98 ^ __ROL8__(v95, 28));
        v101 = v108[5] + v97;
        v102 = v83 ^ v81;
        v17 = v99 + (v101 ^ __ROL8__(v98, 39));
        v15 = v102 + (v100 ^ __ROL8__(v101, 57));
        v82 = (v17 ^ v115) + (__ROL8__(v100, 55) ^ (v102 + v108[7]));
        v133 = v82 ^ v135;
        v103 = (v17 ^ v115) + v108[8];
        v104 = v15 ^ v89;
        v105 = v104 + v108[9];
        v81 = v104 + (__ROL8__(v102 + v108[7], 54) ^ v103);
        v85 = v81 ^ v92;
        v19 = v133;
        v80 = v108 + 12;
        v106 = __ROL8__(v103, 22) ^ v105;
        v9 = __ROL8__(v105, 46);
        v108 = v80;
        v115 = v133 + v106;
      }
      while ( v80 - 2 < (_QWORD *)v77 );
      v113 = v83;
      v78 = v131;
      v118 = v85;
      v114 = v82;
      v107 = v9;
      v111 = v79;
    }
    *((_BYTE *)this + 296) = v78;
    memcpy_0(this, v77, v78);
    *((_QWORD *)this + 26) = v109;
    *((_QWORD *)this + 25) = v118;
    *((_QWORD *)this + 24) = v133;
    *v122 = v16;
    *v123 = v111;
    *((_QWORD *)this + 29) = v113;
    *((_QWORD *)this + 35) = v107;
    *v124 = v17;
    *v125 = v15;
    *((_QWORD *)this + 32) = v114;
    *v126 = v81;
    *v127 = v115;
  }
  else
  {
    memcpy_0((char *)this + v5, a2, a3);
    *((_QWORD *)this + 36) += v6;
    *((_BYTE *)this + 296) = v7;
  }
}
