/*
 * XREFs of ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016A8CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800021C8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x180019934 (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001CA58 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18003F11C (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800404DC (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180048820 (-ThreadCycleTimeDelta@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD160 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x1800AE75C (-ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 *     ?SetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AFD80 (-SetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEventSett.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x1800DEE4C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180100754 (-ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x1801066FC (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801098BC (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@std@@YA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@@Z @ 0x18010AA20 (--$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@st.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18010C058 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x18010D290 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1801220D4 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180129BD4 (--0-$vector@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V-$all_ea_180129BD4.c)
 *     ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x18012A810 (-GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ.c)
 *     ?GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18012C640 (-GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV-$vector@V-$shared.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x180135CAC (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18015E3C4 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802636E8 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x1802B9414 (-CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BA93C (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1351252280@@@details@wil@@QEAA_NXZ @ 0x1802BE820 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1351252280@@@details@wil@@QEAA_NX.c)
 *     ?GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?BV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802C382C (-GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-BV-$vector@V-$sha.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F49F4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F4CA4 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
        std::_Ref_count_base *a1,
        const wchar_t *a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        unsigned __int64 a7)
{
  char v7; // bl
  char v8; // r13
  const struct Microsoft::Diagnostics::ETWTriggerInst **v9; // rsi
  const wchar_t *v10; // r12
  char v11; // r15
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  Microsoft::Diagnostics::AppIdMetadata *v13; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  Microsoft::Diagnostics::WerUploadTimesMetadata *v23; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  _QWORD *v28; // rax
  __int64 v29; // r9
  bool v30; // bl
  __int64 v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // r15
  __int64 v35; // r15
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned __int64 v39; // r15
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rax
  Microsoft::Diagnostics::ITriggerInst *v44; // rbx
  std::_Ref_count_base *v45; // r12
  _QWORD *v46; // rax
  __int64 v47; // r13
  __int64 v48; // rdx
  __int64 v49; // r8
  const char *v50; // r9
  Microsoft::Diagnostics::ITriggerInst **v51; // rax
  __int64 v52; // r9
  __int64 v53; // rbx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *v57; // rax
  unsigned int v58; // ecx
  int v59; // edx
  __int64 v60; // rbx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *TriggerAggregator; // rax
  unsigned int v65; // ecx
  int v66; // edx
  __int64 v67; // r8
  char v68; // al
  _QWORD *v69; // rax
  Microsoft::Diagnostics::ITriggerInst *v70; // r8
  __int64 v71; // rdx
  __int64 v72; // r8
  const char *v73; // r9
  Microsoft::Diagnostics::ITriggerInst **v74; // rax
  __int64 v75; // r9
  std::_Ref_count_base *v76; // rcx
  __int64 v77; // rax
  Microsoft::Diagnostics::ITriggerInst *v78; // r12
  std::_Ref_count_base *v79; // r15
  _QWORD *v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  const char *v83; // r9
  Microsoft::Diagnostics::ITriggerInst **v84; // rax
  __int64 v85; // r9
  void **v86; // rcx
  struct Microsoft::Diagnostics::AggregatedEventManager *v87; // r15
  _QWORD *MetricEventSettings; // rax
  __int64 v89; // r15
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r9
  unsigned __int64 v93; // r15
  __int64 v94; // rdx
  __int64 v95; // r8
  __int64 v96; // r9
  __int64 v97; // rax
  Microsoft::Diagnostics::ITriggerInst *v98; // rbx
  std::_Ref_count_base *v99; // r12
  _QWORD *v100; // rax
  __int64 v101; // r13
  __int64 v102; // rdx
  __int64 v103; // r8
  const char *v104; // r9
  Microsoft::Diagnostics::ITriggerInst **v105; // rax
  __int64 v106; // r9
  __int64 v107; // rbx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *v111; // rax
  unsigned int v112; // ecx
  int v113; // edx
  __int64 v114; // rbx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *v118; // rax
  unsigned int v119; // ecx
  int v120; // edx
  __int64 v121; // r8
  char v122; // al
  _QWORD *v123; // rax
  Microsoft::Diagnostics::ITriggerInst *v124; // r8
  __int64 v125; // rdx
  __int64 v126; // r8
  const char *v127; // r9
  Microsoft::Diagnostics::ITriggerInst **v128; // rax
  __int64 v129; // r9
  std::_Ref_count_base *v130; // rcx
  __int64 v131; // rax
  Microsoft::Diagnostics::ITriggerInst *v132; // r12
  std::_Ref_count_base *v133; // r15
  _QWORD *v134; // rax
  __int64 v135; // rdx
  __int64 v136; // r8
  const char *v137; // r9
  Microsoft::Diagnostics::ITriggerInst **v138; // rax
  __int64 v139; // r9
  __int64 v140; // rdx
  char v141; // bl
  __int64 v142; // r8
  const char *v143; // r9
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  int Tenant; // eax
  __int64 v146; // rdx
  __int64 v147; // r8
  const char *v148; // r9
  wil::details::in1diag3 *v149; // rcx
  const wchar_t *v150; // rbx
  Microsoft::Diagnostics::LifetimeManager *v151; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  char *v153; // r15
  const struct Microsoft::Diagnostics::ETWTriggerInst *v154; // rbx
  unsigned __int64 CurrentThreadCycleTime; // rax
  _QWORD *v156; // rax
  __int64 v157; // rdx
  char v158; // bl
  __int64 v159; // r8
  const char *v160; // r9
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rbx
  Microsoft::Diagnostics::UsageAnalyzer *v162; // rax
  Microsoft::Diagnostics::ITriggerInst **v163; // rax
  __int64 v164; // r9
  _QWORD *v165; // rdx
  __int64 v166; // r9
  unsigned int v167; // eax
  __int64 v168; // rdx
  __int64 v169; // r8
  const char *v170; // r9
  struct Microsoft::Diagnostics::TriggerAggregator *v171; // rax
  char v172; // [rsp+30h] [rbp-1A8h]
  char v173; // [rsp+30h] [rbp-1A8h]
  const wchar_t *v174; // [rsp+38h] [rbp-1A0h] BYREF
  _BYTE v175[8]; // [rsp+40h] [rbp-198h] BYREF
  __int64 v176; // [rsp+48h] [rbp-190h] BYREF
  __int16 v177; // [rsp+50h] [rbp-188h]
  __int64 v178; // [rsp+58h] [rbp-180h] BYREF
  std::_Ref_count_base *v179; // [rsp+60h] [rbp-178h]
  Microsoft::Diagnostics::ITriggerInst *v180; // [rsp+68h] [rbp-170h] BYREF
  std::_Ref_count_base *v181; // [rsp+70h] [rbp-168h]
  __int128 v182; // [rsp+80h] [rbp-158h] BYREF
  std::_Ref_count_base *v183[2]; // [rsp+90h] [rbp-148h] BYREF
  Microsoft::Diagnostics::ITriggerInst *v184; // [rsp+A0h] [rbp-138h] BYREF
  std::_Ref_count_base *v185; // [rsp+A8h] [rbp-130h]
  __int64 v186; // [rsp+B0h] [rbp-128h] BYREF
  std::_Ref_count_base *v187; // [rsp+B8h] [rbp-120h]
  __int64 v188; // [rsp+C0h] [rbp-118h] BYREF
  std::_Ref_count_base *v189; // [rsp+C8h] [rbp-110h]
  __int64 v190; // [rsp+D0h] [rbp-108h] BYREF
  std::_Ref_count_base *v191; // [rsp+D8h] [rbp-100h]
  std::_Ref_count_base *v192[2]; // [rsp+E0h] [rbp-F8h] BYREF
  void *v193; // [rsp+F0h] [rbp-E8h] BYREF
  _BYTE *v194; // [rsp+F8h] [rbp-E0h]
  __int64 v195; // [rsp+108h] [rbp-D0h] BYREF
  std::_Ref_count_base *v196; // [rsp+110h] [rbp-C8h]
  __int64 v197; // [rsp+118h] [rbp-C0h] BYREF
  std::_Ref_count_base *v198; // [rsp+120h] [rbp-B8h]
  std::_Ref_count_base *v199[2]; // [rsp+130h] [rbp-A8h] BYREF
  void *v200[2]; // [rsp+140h] [rbp-98h] BYREF
  void *v201; // [rsp+150h] [rbp-88h] BYREF
  _BYTE *v202; // [rsp+158h] [rbp-80h]
  __int64 v203; // [rsp+168h] [rbp-70h] BYREF
  std::_Ref_count_base *v204; // [rsp+170h] [rbp-68h]
  _QWORD v205[2]; // [rsp+178h] [rbp-60h] BYREF
  _QWORD v206[10]; // [rsp+188h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]
  std::_Ref_count_base *v208; // [rsp+1E0h] [rbp+8h]
  char v210; // [rsp+1F0h] [rbp+18h]
  char v211; // [rsp+200h] [rbp+28h]

  v210 = a3;
  v208 = a1;
  v7 = (char)a4;
  v8 = a3;
  v9 = (const struct Microsoft::Diagnostics::ETWTriggerInst **)a2;
  v10 = a2;
  v174 = a2;
  if ( a5 )
  {
    if ( (_BYTE)a4 || (_BYTE)a3 || (v11 = 0, a6) )
      v11 = 1;
    RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                (__int64)a2,
                                a3,
                                a4);
    if ( Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(RemoteAggregatorManager, v11, v9) )
      return;
  }
  if ( v7 )
  {
    v13 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                 (__int64)a2,
                                                                 a3,
                                                                 a4)
                                                   + 8);
    v14 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v13, v14) )
      Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v13, *v9);
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v15,
                      v16,
                      v17);
    v19 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(UsageAnalyzer, v19) )
      Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(UsageAnalyzer, *v9);
    v23 = (Microsoft::Diagnostics::WerUploadTimesMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                          v20,
                                                                          v21,
                                                                          v22)
                                                            + 9);
    v24 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v23, v24) )
      Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(v23, *v9);
    Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v25,
      v26,
      v27);
    v28 = std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
            &v195,
            (__int64 *)v9);
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v29 + 168, v28);
    a1 = v196;
    if ( v196 )
      std::_Ref_count_base::_Decref(v196);
  }
  v30 = 1;
  if ( !v8 )
  {
    LOBYTE(a1) = *((_BYTE *)*v9 + 697);
    if ( ((unsigned __int8)a1 & 0x10) == 0 || ((unsigned __int8)a1 & 0x20) != 0 )
      v30 = 0;
  }
  v211 = v30;
  if ( a6 && _InterlockedCompareExchange64((_QWORD *)&xmmword_1804730E0 + 1, 0LL, 0LL) )
  {
    try
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730F0, 0LL, 0LL) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1351252280>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1351252280>::GetImpl'::`2'::impl) )
        {
          AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v31,
                                     v32,
                                     v33);
          v182 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v192);
          Microsoft::Diagnostics::AggregatedEventManager::GetMetricEventSettingsCopy(
            AggregatedEventManager,
            &v193,
            &v182);
          if ( v193 == v194 )
          {
            if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x400000001LL) )
            {
              v35 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v199)[1];
              v178 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, &v197);
              LOWORD(v179) = 2 * v35;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                v36,
                (__int64)&unk_180408D15,
                v37,
                v38,
                &v178);
            }
            goto LABEL_71;
          }
          v39 = (v194 - (_BYTE *)v193) >> 4;
          LOBYTE(v40) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v193 + 8LL))(*(_QWORD *)v193);
          v172 = v40;
          while ( 1 )
          {
            v42 = *(_QWORD *)v10;
            if ( v39 <= 1 )
              break;
            v43 = Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(&v186, *(_QWORD *)v10);
            v44 = *(Microsoft::Diagnostics::ITriggerInst **)v43;
            v184 = *(Microsoft::Diagnostics::ITriggerInst **)v43;
            v45 = *(std::_Ref_count_base **)(v43 + 8);
            v185 = v45;
            *(_QWORD *)v43 = 0LL;
            *(_QWORD *)(v43 + 8) = 0LL;
            if ( v187 )
              std::_Ref_count_base::_Decref(v187);
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
              &v178,
              (_QWORD *)v193 + 2 * v39 - 2);
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
              &v188,
              &v178);
            Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v44, v46);
            v47 = v178;
            if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v178 + 8LL))(v178) )
              *((_BYTE *)v44 + 697) &= ~0x10u;
            Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v48,
              v49,
              v50);
            v51 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                             &v203,
                                                             (__int64 *)&v184);
            Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v52, v51);
            if ( v204 )
              std::_Ref_count_base::_Decref(v204);
            --v39;
            LOBYTE(v40) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47) | v172;
            v172 = v40;
            if ( v179 )
            {
              std::_Ref_count_base::_Decref(v179);
              LOBYTE(v40) = v172;
            }
            if ( v45 )
            {
              std::_Ref_count_base::_Decref(v45);
              LOBYTE(v40) = v172;
            }
            v10 = v174;
          }
          if ( (*(_BYTE *)(v42 + 697) & 0x10) != 0 )
          {
            if ( !(_BYTE)v40 )
            {
              if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x400000001LL) )
              {
                v60 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v42, v205)[1];
                v176 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v200);
                v177 = 2 * v60;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                  v61,
                  (__int64)&unk_180408DA0,
                  v62,
                  v63,
                  &v176);
              }
              *((_BYTE *)*v9 + 697) &= ~0x10u;
              TriggerAggregator = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v40,
                                    v41,
                                    (const char *)v42);
              v65 = *((_DWORD *)TriggerAggregator + 148);
              v66 = v65 + 1;
              if ( v65 + 1 < v65 )
                v66 = -1;
              *((_DWORD *)TriggerAggregator + 148) = v66;
            }
          }
          else
          {
            if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x400000001LL) )
            {
              v53 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v42, v200)[1];
              v176 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v205);
              v177 = 2 * v53;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                v54,
                (__int64)&unk_180408D57,
                v55,
                v56,
                &v176);
            }
            v57 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v40,
                    v41,
                    (const char *)v42);
            v58 = *((_DWORD *)v57 + 147);
            v59 = v58 + 1;
            if ( v58 + 1 < v58 )
              v59 = -1;
            *((_DWORD *)v57 + 147) = v59;
          }
          v67 = *(_QWORD *)v10;
          if ( v210 || (v68 = *(_BYTE *)(v67 + 697), (v68 & 0x10) != 0) && (v68 & 0x20) == 0 )
          {
            v30 = 1;
            v211 = 1;
          }
          else
          {
            v30 = 0;
            v211 = 0;
            if ( (*(_BYTE *)(v67 + 699) & 0x40) == 0 )
            {
              std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                &v180,
                v193);
              Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v70, v69);
              Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v71,
                v72,
                v73);
              v74 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                               &v190,
                                                               (__int64 *)v9);
              Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v75, v74);
              v76 = v191;
              if ( !v191 )
              {
LABEL_71:
                v86 = &v193;
LABEL_118:
                std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v86);
                goto LABEL_119;
              }
LABEL_70:
              std::_Ref_count_base::_Decref(v76);
              goto LABEL_71;
            }
          }
          v77 = Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(&v190, v67);
          v78 = *(Microsoft::Diagnostics::ITriggerInst **)v77;
          v180 = *(Microsoft::Diagnostics::ITriggerInst **)v77;
          v79 = *(std::_Ref_count_base **)(v77 + 8);
          v181 = v79;
          *(_QWORD *)v77 = 0LL;
          *(_QWORD *)(v77 + 8) = 0LL;
          if ( v191 )
            std::_Ref_count_base::_Decref(v191);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v197,
            v193);
          Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v78, v80);
          Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v81,
            v82,
            v83);
          v84 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                           v199,
                                                           (__int64 *)&v180);
          Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v85, v84);
          if ( v199[1] )
            std::_Ref_count_base::_Decref(v199[1]);
          if ( !v79 )
            goto LABEL_71;
          v76 = v79;
          goto LABEL_70;
        }
        v87 = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                v31,
                v32,
                v33);
        *(_OWORD *)v199 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v205);
        MetricEventSettings = (_QWORD *)Microsoft::Diagnostics::AggregatedEventManager::GetMetricEventSettings(
                                          (__int64)v87,
                                          (__int64)v199);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>(
          (__int64 *)&v201,
          MetricEventSettings);
        if ( v201 == v202 )
        {
          if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x400000001LL) )
          {
            v89 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v200)[1];
            v180 = (Microsoft::Diagnostics::ITriggerInst *)*Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(
                                                              (__int64)*v9,
                                                              v192);
            LOWORD(v181) = 2 * v89;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
              v90,
              (__int64)&unk_180408D15,
              v91,
              v92,
              (__int64 *)&v180);
          }
          goto LABEL_117;
        }
        v93 = (v202 - (_BYTE *)v201) >> 4;
        LOBYTE(v94) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v201 + 8LL))(*(_QWORD *)v201);
        v173 = v94;
        while ( 1 )
        {
          v96 = *(_QWORD *)v10;
          if ( v93 <= 1 )
            break;
          v97 = Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(&v197, *(_QWORD *)v10);
          v98 = *(Microsoft::Diagnostics::ITriggerInst **)v97;
          v180 = *(Microsoft::Diagnostics::ITriggerInst **)v97;
          v99 = *(std::_Ref_count_base **)(v97 + 8);
          v181 = v99;
          *(_QWORD *)v97 = 0LL;
          *(_QWORD *)(v97 + 8) = 0LL;
          if ( v198 )
            std::_Ref_count_base::_Decref(v198);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v178,
            (_QWORD *)v201 + 2 * v93 - 2);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v190,
            &v178);
          Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v98, v100);
          v101 = v178;
          if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v178 + 8LL))(v178) )
            *((_BYTE *)v98 + 697) &= ~0x10u;
          Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v102,
            v103,
            v104);
          v105 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                            &v203,
                                                            (__int64 *)&v180);
          Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v106, v105);
          if ( v204 )
            std::_Ref_count_base::_Decref(v204);
          --v93;
          LOBYTE(v94) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v101 + 8LL))(v101) | v173;
          v173 = v94;
          if ( v179 )
          {
            std::_Ref_count_base::_Decref(v179);
            LOBYTE(v94) = v173;
          }
          if ( v99 )
          {
            std::_Ref_count_base::_Decref(v99);
            LOBYTE(v94) = v173;
          }
          v10 = v174;
        }
        if ( (*(_BYTE *)(v96 + 697) & 0x10) != 0 )
        {
          if ( !(_BYTE)v94 )
          {
            if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x400000001LL) )
            {
              v114 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v96, &v193)[1];
              v176 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v200);
              v177 = 2 * v114;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                v115,
                (__int64)&unk_180408DA0,
                v116,
                v117,
                &v176);
            }
            *((_BYTE *)*v9 + 697) &= ~0x10u;
            v118 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v94,
                     v95,
                     (const char *)v96);
            v119 = *((_DWORD *)v118 + 148);
            v120 = v119 + 1;
            if ( v119 + 1 < v119 )
              v120 = -1;
            *((_DWORD *)v118 + 148) = v120;
          }
        }
        else
        {
          if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x400000001LL) )
          {
            v107 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v96, v200)[1];
            v176 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, &v193);
            v177 = 2 * v107;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
              v108,
              (__int64)&unk_180408D57,
              v109,
              v110,
              &v176);
          }
          v111 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v94,
                   v95,
                   (const char *)v96);
          v112 = *((_DWORD *)v111 + 147);
          v113 = v112 + 1;
          if ( v112 + 1 < v112 )
            v113 = -1;
          *((_DWORD *)v111 + 147) = v113;
        }
        v121 = *(_QWORD *)v10;
        if ( v210 || (v122 = *(_BYTE *)(v121 + 697), (v122 & 0x10) != 0) && (v122 & 0x20) == 0 )
        {
          v30 = 1;
          v211 = 1;
        }
        else
        {
          v30 = 0;
          v211 = 0;
          if ( (*(_BYTE *)(v121 + 699) & 0x40) == 0 )
          {
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
              &v188,
              v201);
            Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v124, v123);
            Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v125,
              v126,
              v127);
            v128 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                              &v186,
                                                              (__int64 *)v9);
            Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v129, v128);
            v130 = v187;
            if ( !v187 )
            {
LABEL_117:
              v86 = &v201;
              goto LABEL_118;
            }
LABEL_116:
            std::_Ref_count_base::_Decref(v130);
            goto LABEL_117;
          }
        }
        v131 = Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(&v188, v121);
        v132 = *(Microsoft::Diagnostics::ITriggerInst **)v131;
        v184 = *(Microsoft::Diagnostics::ITriggerInst **)v131;
        v133 = *(std::_Ref_count_base **)(v131 + 8);
        v185 = v133;
        *(_QWORD *)v131 = 0LL;
        *(_QWORD *)(v131 + 8) = 0LL;
        if ( v189 )
          std::_Ref_count_base::_Decref(v189);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          &v186,
          v201);
        Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v132, v134);
        Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v135,
          v136,
          v137);
        v138 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                          v192,
                                                          (__int64 *)&v184);
        Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v139, v138);
        if ( v192[1] )
          std::_Ref_count_base::_Decref(v192[1]);
        if ( !v133 )
          goto LABEL_117;
        v130 = v133;
        goto LABEL_116;
      }
    }
    catch ( ... )
    {
      v167 = wil::ResultFromCaughtException(a1);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x772,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v167);
      v171 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
               v168,
               v169,
               v170);
      if ( (unsigned int)(*((_DWORD *)v171 + 174) + 1) >= *((_DWORD *)v171 + 174) )
        ++*((_DWORD *)v171 + 174);
      else
        *((_DWORD *)v171 + 174) = -1;
      v9 = (const struct Microsoft::Diagnostics::ETWTriggerInst **)a2;
      v30 = v211;
    }
  }
LABEL_119:
  if ( v30 )
  {
    v141 = Microsoft::Diagnostics::ITriggerInst::ContainsInlineMetricData(
             *(Microsoft::Diagnostics::ITriggerInst **)v174,
             0LL);
    if ( v141 )
      Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata(*v9);
    if ( *((char *)*v9 + 697) >= 0 && !v141 )
    {
      v174 = 0LL;
      TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v140,
                        v142,
                        v143);
      *(_OWORD *)v192 = *(_OWORD *)&off_18039CDC0;
      Tenant = Microsoft::Diagnostics::TenantManager::GetTenant((__int64)TenantManager, (__m128i *)v192, &v174);
      v149 = retaddr;
      if ( Tenant < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x78D,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
          (const char *)(unsigned int)Tenant);
      v150 = v174;
      if ( !v174 )
      {
        if ( (unsigned int)dword_1804643B0 > 2 )
        {
          v174 = (const wchar_t *)"SendTriggerWhereApplicable";
          *(_QWORD *)&v182 = "tenantPtr != nullptr";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)v149,
            (__int64)&unk_1803F54A0,
            v147,
            (__int64)v148,
            (const wchar_t **)&v182,
            &v174);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v151, v146, v147, v148);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      v153 = (char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v146,
                       v147,
                       v148)
           + 56;
      if ( v150 )
      {
        std::wstring::operator std::wstring_view((__int64)*v9 + 336);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(v195, (__int64)v196, L"P-WDATP", 7LL) )
          v153 = (char *)*((_QWORD *)v150 + 69);
      }
      v154 = *v9;
      CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
      *((_QWORD *)v154 + 115) = Microsoft::Diagnostics::Utils::Os::ThreadCycleTimeDelta(a7, CurrentThreadCycleTime);
      v156 = std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
               v183,
               (__int64 *)v9);
      v158 = Microsoft::Diagnostics::TriggerBuffer::AddTrigger((__int64)v153, v156);
      if ( v183[1] )
        std::_Ref_count_base::_Decref(v183[1]);
      if ( v158 )
      {
        if ( (*((_BYTE *)*v9 + 697) & 2) != 0 )
        {
          EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v157,
                                  v159,
                                  v160);
          *(_OWORD *)v183 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*v9, v206);
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, (__int64)v183, 1u, 1u);
        }
        v162 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v157,
                 v159,
                 v160);
        Microsoft::Diagnostics::UsageAnalyzer::ReportConsumerCallbackTct(v162, *((_QWORD *)*v9 + 115));
      }
      else
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::HeartBeat **)v208
                                                                              + 2));
        if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)*v9 + 72LL))(
                         *v9,
                         v175) == 3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)v208
                                                                                        + 2));
        Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)v208
                                                                                   + 2));
      }
      return;
    }
    Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v140,
      v142,
      v143);
    v163 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                      v183,
                                                      (__int64 *)v9);
    Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v164, v163);
  }
  else
  {
    if ( (*(_BYTE *)(*(_QWORD *)v174 + 699LL) & 0x40) == 0 )
      return;
    Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      (__int64)a2,
      a3,
      a4);
    v165 = std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
             v183,
             (__int64 *)v9);
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v166 + 280, v165);
  }
  if ( v183[1] )
    std::_Ref_count_base::_Decref(v183[1]);
}
