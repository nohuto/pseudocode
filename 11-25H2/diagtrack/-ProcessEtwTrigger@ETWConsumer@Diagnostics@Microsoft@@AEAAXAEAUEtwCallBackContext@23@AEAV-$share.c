/*
 * XREFs of ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$07@@4@Z @ 0x180005784 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$07@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001CA58 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003B384 (-RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z.c)
 *     ?IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18003CFB8 (-IsScenarioTrigger@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18003D114 (-IsTriggerApplicableToMetadata@MetadataEngine@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18003D3C0 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003D400 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180043C20 (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043DAC (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180058040 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x180069B04 (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x180085DB0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18008BEAC (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800C7144 (-CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C8628 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DpswOneSettingsControl@@@details@wil@@QEA.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800CBAC8 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x1800D915C (-ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerI.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800D95FC (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DB38C (-IsAnalyticsEvent@ETWConsumer@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800DB3C0 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800EC350 (-RegisterTelemetryFeature@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800EE514 (-HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801030E0 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180103B24 (-IsAggregatedEvent@AggregatedEventManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x1801066FC (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x18010D290 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?ReportDecodedEtwEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801124FC (-ReportDecodedEtwEvent@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180112598 (-GetGroupName@ETWTriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_traits@.c)
 *     ?AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18014CB40 (-AddDisabledTelemetryProviderUntilNextUpdate@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBU_G.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18017B6D4 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D4444 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4650 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DC2E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1802BF590 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802D95D0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802D9A1C (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F49F4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ETWConsumer::ProcessEtwTrigger(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::ETWTriggerInst **a3,
        const char *a4,
        _BYTE *a5,
        char a6)
{
  char v9; // di
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  Microsoft::Diagnostics::RemoteAggregatorManager *v11; // rax
  RTL_SRWLOCK *ScenarioManager; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v13; // rcx
  __int64 v14; // rax
  __m128i v15; // xmm6
  char v16; // r12
  char IsAnalyticsEvent; // bl
  const char *v18; // r9
  const struct Microsoft::Diagnostics::ETWTriggerInst *v19; // r8
  const struct Microsoft::Diagnostics::ETWTriggerInst *v20; // rdx
  char v21; // r13
  Microsoft::Diagnostics::ScenarioManager *v22; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v23; // rdx
  Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  const char *v27; // r9
  Microsoft::Diagnostics::RemoteAggregatorManager *v28; // rax
  const struct _GUID *v29; // rax
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v31; // rcx
  bool IsWindowsDiagnosticData; // al
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  _DWORD *v36; // rax
  struct Microsoft::Diagnostics::ScenarioManager *v37; // rax
  __int64 v38; // xmm1_8
  double v39; // xmm0_8
  __int16 v40; // r9
  __int64 v41; // rbx
  __int64 v42; // r8
  __int64 v43; // r9
  const struct Microsoft::Diagnostics::ETWTriggerInst *v44; // rcx
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // rbx
  char IsAggregatedEvent; // al
  char v47; // bl
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  bool v49; // r12
  Microsoft::Diagnostics::ETWConsumer *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rdx
  __int64 v54; // r8
  const char *v55; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 v57; // rcx
  Microsoft::Diagnostics::EventRateMonitor *v58; // rcx
  Microsoft::Diagnostics::ThrottleMonitor *v59; // rcx
  _DWORD *v60; // rax
  char v61; // al
  Microsoft::Diagnostics::ETWTriggerInst *v62; // rcx
  const struct _GUID *v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  const char *v66; // r9
  Microsoft::Diagnostics::UsageAnalyzer *v67; // rax
  __int64 v68; // rdx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v70; // rdx
  __int64 v71; // r8
  const char *v72; // r9
  Microsoft::Diagnostics::ScenarioManager *v73; // rbx
  const struct _GUID *v74; // rax
  const struct Microsoft::Diagnostics::ETWTriggerInst *v75; // r8
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rdx
  __int64 v78; // rax
  __int64 v79; // rax
  int v80; // r8d
  int v81; // r9d
  ULONGLONG UbiTime; // rax
  __int64 v83; // r8
  const char *v84; // r9
  __int64 v85; // rcx
  unsigned __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // r8
  const char *v89; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v91; // rdx
  __int64 v92; // r8
  const char *v93; // r9
  struct Microsoft::Diagnostics::TriggerListener *v94; // rax
  char v95; // [rsp+48h] [rbp-C0h]
  char v96; // [rsp+49h] [rbp-BFh]
  _BYTE v97[5]; // [rsp+4Bh] [rbp-BDh] BYREF
  __int64 v98; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v99; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v100; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v101; // [rsp+68h] [rbp-A0h]
  __int64 v102; // [rsp+70h] [rbp-98h] BYREF
  __int16 v103; // [rsp+78h] [rbp-90h]
  __int128 v104; // [rsp+88h] [rbp-80h]
  __int128 v105; // [rsp+98h] [rbp-70h] BYREF
  __m128i v106; // [rsp+A8h] [rbp-60h]
  char *v107; // [rsp+B8h] [rbp-50h]
  __int128 v108; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v109; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v110; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v111; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v112[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v113; // [rsp+128h] [rbp+20h] BYREF
  __int64 v114; // [rsp+158h] [rbp+50h] BYREF
  __int64 v115; // [rsp+168h] [rbp+60h] BYREF
  __int64 v116; // [rsp+178h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]
  char IsTriggerApplicable; // [rsp+1F0h] [rbp+E8h]
  char IsTriggerApplicableToMetadata; // [rsp+1F8h] [rbp+F0h]

  v9 = 0;
  v95 = 0;
  IsTriggerApplicable = 0;
  if ( !a6 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730C0, 0LL, 0LL) )
    {
      RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  a2,
                                  (__int64)a3,
                                  a4);
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(
                              RemoteAggregatorManager,
                              *a3);
      if ( IsTriggerApplicable )
      {
        v11 = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                a2,
                (__int64)a3,
                a4);
        Microsoft::Diagnostics::RemoteAggregatorManager::ApplyAutoActionIfApplicable(v11, *a3);
      }
    }
  }
  ScenarioManager = (RTL_SRWLOCK *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     a2,
                                     (__int64)a3,
                                     a4);
  Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(ScenarioManager, (__int64)&v105, (__int64)*a3, 2, 0);
  v13 = *a3;
  v14 = *(_QWORD *)*a3;
  v112[0] = v105;
  v15 = v106;
  v112[1] = v106;
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _OWORD *))(v14 + 200))(v13, v112);
  if ( (*((_BYTE *)*a3 + 1064) & 2) == 0 || (v16 = 1, (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v15, 8))) )
    v16 = 0;
  v108 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v113);
  IsAnalyticsEvent = Microsoft::Diagnostics::ETWConsumer::IsAnalyticsEvent((__int64)this, (__int64)&v108);
  v96 = IsAnalyticsEvent;
  v19 = *a3;
  LOBYTE(v20) = *((_BYTE *)*a3 + 698) & 0xEF | (*(_WORD *)a2 != 2 ? 0 : 0x10);
  *((_BYTE *)*a3 + 698) = (_BYTE)v20;
  if ( v16 )
  {
    v20 = *a3;
    if ( (*((_QWORD *)*a3 + 126) & 0x800000000000LL) == 0 )
    {
      Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
        (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2104),
        v20);
      return;
    }
  }
  v21 = 0;
  IsTriggerApplicableToMetadata = 0;
  if ( !a6 )
  {
    if ( *((char *)*a3 + 697) >= 0
      && ((*(_BYTE *)(a2 + 32) & 0x10) != 0 || *(char *)(a2 + 32) < 0 || (*(_DWORD *)(a2 + 32) & 0x800) != 0) )
    {
      v22 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              (__int64)v20,
              (__int64)v19,
              v18);
      if ( Microsoft::Diagnostics::ScenarioManager::IsScenarioTrigger(v22, *a3) )
        v21 = 1;
    }
    v23 = *a3;
    *((_BYTE *)v23 + 697) = (v21 << 6) | *((_BYTE *)*a3 + 697) & 0xBF;
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       (__int64)v23,
                       (__int64)v19,
                       v18);
    IsTriggerApplicableToMetadata = Microsoft::Diagnostics::MetadataEngine::IsTriggerApplicableToMetadata(
                                      MetadataEngine,
                                      *a3);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730C0, 0LL, 0LL) )
    {
      v28 = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v25,
              v26,
              v27);
      IsTriggerApplicable = Microsoft::Diagnostics::RemoteAggregatorManager::IsTriggerApplicable(v28, *a3);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v29 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 128LL))(*a3);
    if ( InlineIsEqualGUID(v29, &s_windowsExtendedDiagnosticDataGroupId) )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
        *a3,
        *(const struct _EVENT_RECORD **)(a2 + 24),
        *(const struct UtcJsonEtwReader **)(a2 + 8));
      *a5 = 1;
      Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
        *a3,
        *(const struct _EVENT_RECORD **)(a2 + 24),
        (const struct Performance::TdhTools::CEventInformation *)a4,
        *(struct UtcJsonEtwReader **)(a2 + 8),
        *(_DWORD *)(a2 + 36),
        *((_BYTE *)this + 72),
        1);
      *a5 = 0;
    }
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v31 = *a3;
  if ( IsEnabled )
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v31);
  else
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v31);
  if ( !IsWindowsDiagnosticData
    || (*(_BYTE *)(a2 + 32) & 8) != 0
    || (*(_DWORD *)(a2 + 32) & 0x400) != 0 && IsAnalyticsEvent
    || (*(_BYTE *)(a2 + 32) & 4) != 0 && v16 )
  {
    v37 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v33,
            v34,
            v35);
    v38 = v105;
    v39 = *(double *)&v105 + *((double *)v37 + 66);
    if ( *((_BYTE *)this + 2128) )
    {
      if ( v39 <= 100.0 && (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x400000200LL) )
      {
        v98 = v38;
        v99 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 96LL))(*a3);
        Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)*a3);
        v100 = *Microsoft::Diagnostics::ETWTriggerInst::GetGroupName((__int64)*a3);
        LOWORD(v101) = 2 * v40;
        v41 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v114)[1];
        v102 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v115);
        v103 = 2 * v41;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v102,
          (__int64)&unk_180408E3A,
          v42,
          v43,
          &v102,
          &v100,
          (__int64)&v99,
          (__int64)&v98);
        IsAnalyticsEvent = v96;
      }
    }
    else if ( v39 <= 100.0 )
    {
      goto LABEL_41;
    }
    v44 = *a3;
    *((_BYTE *)v44 + 697) |= 0x10u;
    *((_BYTE *)v44 + 696) = (v16 << 6) | *((_BYTE *)v44 + 696) & 0xBF;
    *((_BYTE *)*a3 + 696) = (IsAnalyticsEvent << 7) | *((_BYTE *)*a3 + 696) & 0x7F;
    goto LABEL_41;
  }
  v95 = 1;
  *((_QWORD *)*a3 + 37) = 0LL;
  *((_BYTE *)*a3 + 699) |= 0x10u;
  v36 = *(_DWORD **)(a2 + 40);
  if ( v36 )
    *v36 = 1;
LABEL_41:
  if ( *((char *)*a3 + 697) < 0
    || !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730F0, 0LL, 0LL)
    || (AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   v33,
                                   v34,
                                   v35),
        v109 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)*a3, &v116),
        IsAggregatedEvent = Microsoft::Diagnostics::AggregatedEventManager::IsAggregatedEvent(
                              (__int64)AggregatedEventManager,
                              (__int64)&v109),
        v47 = 1,
        !IsAggregatedEvent) )
  {
    v47 = 0;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804730E0, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(ExporterManager, *a3) )
      *((_BYTE *)*a3 + 699) |= 0x40u;
  }
  v49 = v21
     || IsTriggerApplicableToMetadata
     || (*((_BYTE *)*a3 + 697) & 0x10) != 0
     || IsTriggerApplicable
     || (*((_BYTE *)*a3 + 699) & 0x40) != 0
     || v47;
  if ( !Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)this + 80)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473000, 0LL, 0LL) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DpswOneSettingsControl>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DpswOneSettingsControl>::GetImpl'::`2'::impl,
      1u,
      v51,
      v52);
  }
  if ( !v49 )
  {
    if ( !v95 )
    {
      Microsoft::Diagnostics::ETWConsumer::LogConsumerDroppedTrigger(
        (Microsoft::Diagnostics::HeartBeat **)this,
        *a3,
        *(_QWORD *)(*(_QWORD *)(a2 + 24) + 48LL));
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v53,
                        v54,
                        v55);
      Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
        v57,
        (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 688),
        (_DWORD *)UsageAnalyzer + 180);
    }
    if ( !BYTE12(v105) )
    {
LABEL_92:
      if ( !*((_BYTE *)this + 72) )
      {
        if ( Microsoft::Diagnostics::ETWConsumer::ShouldProviderBeDisallowed(v50, *a3, v51, (const char *)v52) )
        {
          v73 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v70,
                  v71,
                  v72);
          v74 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 80LL))(*a3);
          if ( Microsoft::Diagnostics::ScenarioManager::AddDisabledTelemetryProviderUntilNextUpdate(v73, v74) )
            (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8);
        }
      }
      return;
    }
  }
  if ( v21 && (*((_BYTE *)*a3 + 697) & 0x10) == 0 )
  {
    *((_QWORD *)*a3 + 37) = 0x4059000000000000LL;
    *(_WORD *)((char *)*a3 + 289) = 1;
  }
  if ( *(_WORD *)a2 != 1 && !*((_BYTE *)this + 72) )
  {
    if ( *((_BYTE *)this + 689) )
    {
      v107 = (char *)this + 1904;
      std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1904));
      v58 = (Microsoft::Diagnostics::EventRateMonitor *)*((_QWORD *)this + 242);
      if ( v58 )
        Microsoft::Diagnostics::EventRateMonitor::AddTrigger(v58, *a3);
      _Mtx_unlock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1904));
    }
    if ( v21 || (*((_BYTE *)*a3 + 697) & 0x10) != 0 )
    {
      v59 = (Microsoft::Diagnostics::ThrottleMonitor *)*((_QWORD *)this + 237);
      if ( v59 )
      {
        if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
               v59,
               (const struct _GUID *)(*(_QWORD *)(a2 + 24) + 24LL)) )
        {
          v60 = *(_DWORD **)(a2 + 40);
          if ( v60 )
            *v60 = 2;
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                + 2));
          if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *, _BYTE *))(*(_QWORD *)*a3 + 72LL))(
                           *a3,
                           v97) == 3 )
            Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)this
                                                                                          + 2));
          return;
        }
      }
    }
  }
  v61 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v62 = *a3;
  if ( !v61 )
    goto LABEL_83;
  v63 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)v62
                                                                                                  + 128LL))(v62);
  if ( !InlineIsEqualGUID(v63, &s_windowsExtendedDiagnosticDataGroupId) )
  {
    v62 = *a3;
LABEL_83:
    Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
      v62,
      *(const struct _EVENT_RECORD **)(a2 + 24),
      *(const struct UtcJsonEtwReader **)(a2 + 8));
    *a5 = 1;
    Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
      *a3,
      *(const struct _EVENT_RECORD **)(a2 + 24),
      (const struct Performance::TdhTools::CEventInformation *)a4,
      *(struct UtcJsonEtwReader **)(a2 + 8),
      *(_DWORD *)(a2 + 36),
      *((_BYTE *)this + 72),
      1);
    *a5 = 0;
  }
  v67 = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v64,
          v65,
          v66);
  Microsoft::Diagnostics::UsageAnalyzer::ReportDecodedEtwEvent(v67);
  if ( *(_WORD *)a2 == 1 && *((_QWORD *)this + 247) )
  {
    v110 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 1960);
    Microsoft::Diagnostics::ETWTriggerInst::SetEventCorrelationVector(*a3, &v110);
  }
  std::wstring::operator std::wstring_view((__int64)*a3 + 336);
  if ( *((_QWORD *)&v104 + 1) )
  {
    if ( !Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(
            v50,
            (const struct Microsoft::Diagnostics::ETWTriggerInst *)v52) )
      return;
    if ( !*((_BYTE *)this + 72) )
    {
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v68,
                          v51,
                          (const char *)v52);
      v111 = v104;
      Microsoft::Diagnostics::SettingsManager::RegisterTelemetryFeature((__int64)SettingsManager, &v111, 1);
    }
  }
  if ( !v49 )
    goto LABEL_92;
  v75 = *a3;
  v76 = *((_QWORD *)*a3 + 84);
  if ( v76 )
  {
    v77 = HIWORD(v76);
    if ( (_WORD)v77 != 0xFFFF )
    {
      v52 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
      if ( *(_WORD *)(v52 + 52) == 0xFFFF )
        *(_WORD *)(v52 + 52) = v77;
      goto LABEL_105;
    }
  }
  if ( (*((_BYTE *)v75 + 696) & 0x20) != 0 )
  {
    v52 = 52LL;
    v79 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_WORD *)(v79 + 52) == 0xFFFF )
      goto LABEL_105;
    v78 = *(__int16 *)(v79 + 52);
  }
  else
  {
    v78 = (__int16)MEMORY[0x7FFE02C4];
  }
  *((_QWORD *)v75 + 84) = v78 << 48;
LABEL_105:
  if ( v21 || (*((_BYTE *)*a3 + 697) & 0x10) != 0 )
    Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
      *a3,
      *(_WORD *)a2 != 1,
      *((_QWORD *)*a3 + 34),
      (const char *)v52);
  if ( *(_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)*a3 + 128LL))(*a3) == s_DevHealthMonGroupId )
    Microsoft::Diagnostics::ITriggerInst::HandlePrivacyTagging(*a3, 0x1000000LL);
  Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(*a3);
  if ( !*(_QWORD *)(a2 + 48) )
  {
    LOBYTE(v81) = IsTriggerApplicableToMetadata;
    LOBYTE(v80) = v21;
    Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
      (_DWORD)this,
      (_DWORD)a3,
      v80,
      v81,
      IsTriggerApplicable,
      v47,
      *(_QWORD *)(a2 + 16));
  }
  if ( !*(_WORD *)a2 )
  {
    if ( *((_BYTE *)this + 688) )
    {
      UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
      v85 = *((_QWORD *)this + 87);
      v86 = UbiTime / 0x2710 - v85;
      if ( v86 > *((unsigned int *)this + 533) )
      {
        if ( !v85 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x52C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
            v84);
        *((_BYTE *)this + 689) = 1;
        *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     v86,
                     v83,
                     v84)
        + 160) = 1;
        TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v87,
                            v88,
                            v89);
        if ( !Microsoft::Diagnostics::TriggerBuffer::ForceResize((struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 168))
          || (v94 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v91,
                      v92,
                      v93),
              !Microsoft::Diagnostics::TriggerBuffer::ForceResize((struct Microsoft::Diagnostics::TriggerListener *)((char *)v94 + 56))) )
        {
          v9 = 1;
        }
        *((_BYTE *)this + 688) = v9;
      }
    }
  }
}
