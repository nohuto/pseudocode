/*
 * XREFs of ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800026F8 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VEventMonitorCounter@23@K@Z @ 0x18002B91C (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180034784 (-AddTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnostic.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x180034968 (-IncrementHitCountAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18003B39C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18003FC40 (-GetMetricEventSettings@AggregatedEventManager@Diagnostics@Microsoft@@QEBAAEBV-$vector@V-$shared.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x18004E938 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180055388 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager@23@XZ @ 0x180056524 (-GetAggregatedEventManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAggregatedEventManager.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060EDC (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x1800803A0 (-CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??0?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180083AC4 (--0-$vector@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V-$all_ea_180083AC4.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009CBBC (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ @ 0x1800C6ABC (-GetEventMonitorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventMonitorManager@23@XZ.c)
 *     ??1?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800F0320 (--1-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?_Growmap@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800FF020 (-_Growmap@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micros.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180157438 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@std@@YA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@@Z @ 0x18015D3A4 (--$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@st.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180169BA0 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?SetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x18016C4BC (-SetMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEventSett.c)
 *     ?GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ @ 0x18016E41C (-GetTriggerAggregator@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerAggregator@23@XZ.c)
 *     ?IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A10F4 (-IncreaseFullTriggerBufferDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Address_subscript@?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@_K@Z @ 0x18024D518 (-_Address_subscript@-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VIFilterNode@Diagnostics@M.c)
 *     ?_Getblock@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_J_K@Z @ 0x1802AAE78 (-_Getblock@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E78CC (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1803168F8 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Microsoft::Diagnostics::ETWConsumer::SendTriggerWhereApplicable(
        wil *a1,
        unsigned __int64 a2,
        char a3,
        char a4,
        char a5,
        char a6,
        unsigned __int64 a7)
{
  const struct Microsoft::Diagnostics::ITriggerInst **v9; // rsi
  _QWORD *v10; // r15
  char v11; // bl
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int i; // r8d
  unsigned int *v17; // r9
  __int64 v18; // rbx
  const wchar_t *v19; // r10
  unsigned int v20; // r15d
  __int64 v21; // r9
  int v22; // r12d
  unsigned int j; // ecx
  unsigned int *v24; // r9
  __int64 v25; // r10
  const wchar_t *v26; // r8
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  const char *v29; // r9
  char v30; // bl
  int Tenant; // eax
  int v32; // r8d
  const char *v33; // r9
  int v34; // ecx
  unsigned __int64 v35; // r14
  _QWORD *v36; // rbx
  const struct Microsoft::Diagnostics::ITriggerInst *v37; // rdx
  __int64 v38; // rcx
  const struct Microsoft::Diagnostics::ITriggerInst *v39; // r14
  HANDLE CurrentThread; // rax
  __int64 v41; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v42; // r12
  const struct Microsoft::Diagnostics::ITriggerInst *v43; // rax
  std::_Ref_count_base *v44; // r15
  unsigned __int64 v45; // rax
  __int64 v46; // r13
  _QWORD *v47; // rax
  Microsoft::Diagnostics::TriggerBufferMonitor *v48; // r13
  const struct _GUID *v49; // rax
  const char *v50; // r9
  char v51; // bl
  Microsoft::Diagnostics::UsageAnalyzer *v52; // r14
  unsigned __int64 v53; // rsi
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  double v57; // xmm4_8
  double v58; // xmm1_8
  double v59; // xmm3_8
  double v60; // xmm2_8
  double v61; // xmm0_8
  Microsoft::Diagnostics::AppIdMetadata *v62; // r15
  __int64 v63; // rbx
  _QWORD *v64; // r14
  _QWORD *v65; // r12
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // r15
  __int64 v67; // rbx
  _QWORD *v68; // r14
  _QWORD *v69; // r12
  Microsoft::Diagnostics::WerUploadTimesMetadata *v70; // r15
  __int64 v71; // rbx
  _QWORD *v72; // r14
  _QWORD *v73; // r12
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v75; // rdx
  const struct Microsoft::Diagnostics::ITriggerInst *v76; // rcx
  std::_Ref_count_base *v77; // rbx
  Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  struct Microsoft::Diagnostics::AggregatedEventManager *AggregatedEventManager; // r14
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 MetricEventSettings; // rax
  unsigned __int64 v83; // r14
  char v84; // r13
  struct Microsoft::Diagnostics::TriggerAggregator *v85; // rdx
  unsigned int v86; // eax
  struct Microsoft::Diagnostics::TriggerAggregator *v87; // rdx
  unsigned int v88; // eax
  const struct Microsoft::Diagnostics::ITriggerInst *v89; // r8
  __int64 v90; // rax
  Microsoft::Diagnostics::ITriggerInst *v91; // r15
  volatile signed __int32 *v92; // r14
  Microsoft::Diagnostics::TriggerAggregator *v93; // rax
  std::_Ref_count_base *v94; // rcx
  Microsoft::Diagnostics::ITriggerInst *v95; // r8
  Microsoft::Diagnostics::TriggerAggregator *v96; // r8
  std::_Ref_count_base *v97; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v98; // rcx
  Microsoft::Diagnostics::TriggerAggregator *v99; // r8
  std::_Ref_count_base *v100; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v101; // rcx
  std::_Ref_count_base *v102; // rcx
  __int64 v103; // rbx
  __int64 v104; // rcx
  __int64 v105; // r8
  __int64 v106; // r9
  __int64 v107; // rbx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  __int64 v111; // rdx
  struct Microsoft::Diagnostics::EventMonitorManager *EventMonitorManager; // rbx
  _QWORD *v113; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v114; // rcx
  __int64 v115; // rax
  __int64 v116; // rax
  Microsoft::Diagnostics::ITriggerInst *v117; // rbx
  std::_Ref_count_base *v118; // r12
  const struct Microsoft::Diagnostics::ITriggerInst *v119; // r15
  struct Microsoft::Diagnostics::TriggerAggregator *TriggerAggregator; // rax
  __int64 v121; // r8
  Microsoft::Diagnostics::TriggerAggregator *v122; // r9
  __int64 v123; // r14
  __int64 v124; // rcx
  __int64 v125; // r8
  __int64 v126; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  struct Microsoft::Diagnostics::TriggerListener *v128; // rax
  __int64 v129; // r8
  _QWORD *v130; // rax
  __int64 v131; // r9
  unsigned int v132; // eax
  struct Microsoft::Diagnostics::TriggerAggregator *v133; // rax
  unsigned __int64 CycleTime; // [rsp+30h] [rbp-C8h] BYREF
  std::_Ref_count_base *v135[2]; // [rsp+38h] [rbp-C0h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v136; // [rsp+50h] [rbp-A8h] BYREF
  std::_Ref_count_base *v137; // [rsp+58h] [rbp-A0h]
  std::_Ref_count_base *v138[2]; // [rsp+60h] [rbp-98h] BYREF
  const struct Microsoft::Diagnostics::ITriggerInst *v139; // [rsp+70h] [rbp-88h] BYREF
  std::_Ref_count_base *v140; // [rsp+78h] [rbp-80h]
  __int64 v141; // [rsp+80h] [rbp-78h] BYREF
  std::_Ref_count_base *v142; // [rsp+88h] [rbp-70h]
  void *v143; // [rsp+90h] [rbp-68h] BYREF
  _BYTE *v144; // [rsp+98h] [rbp-60h]
  __int64 v145; // [rsp+A8h] [rbp-50h] BYREF
  std::_Ref_count_base *v146; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  wil *v148; // [rsp+100h] [rbp+8h]

  v148 = a1;
  v9 = (const struct Microsoft::Diagnostics::ITriggerInst **)a2;
  v10 = (_QWORD *)a2;
  CycleTime = a2;
  if ( a5 )
  {
    RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( (unsigned __int8)Microsoft::Diagnostics::RemoteAggregatorManager::InputEvent(RemoteAggregatorManager) )
      return;
  }
  if ( a4 )
  {
    v62 = (Microsoft::Diagnostics::AppIdMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
                                                   + 8);
    v63 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    v64 = (_QWORD *)*((_QWORD *)v62 + 2);
    v65 = (_QWORD *)*((_QWORD *)v62 + 3);
    while ( v64 != v65 && !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v63 + 72LL))(v63, *v64) )
      v64 += 2;
    if ( v64 != *((_QWORD **)v62 + 3) )
      Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(v62, *v9);
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v67 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    v68 = (_QWORD *)*((_QWORD *)UsageAnalyzer + 2);
    v69 = (_QWORD *)*((_QWORD *)UsageAnalyzer + 3);
    while ( v68 != v69 && !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v67 + 72LL))(v67, *v68) )
      v68 += 2;
    if ( v68 != *((_QWORD **)UsageAnalyzer + 3) )
      Microsoft::Diagnostics::UsageAnalyzer::InlineUpdate(UsageAnalyzer, *v9);
    v70 = (Microsoft::Diagnostics::WerUploadTimesMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
                                                            + 9);
    v71 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
    v72 = (_QWORD *)*((_QWORD *)v70 + 2);
    v73 = (_QWORD *)*((_QWORD *)v70 + 3);
    while ( v72 != v73 && !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v71 + 72LL))(v71, *v72) )
      v72 += 2;
    if ( v72 != *((_QWORD **)v70 + 3) )
      Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(v70, *v9);
    TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v75 = *v9;
    v76 = v9[1];
    if ( v76 )
      _InterlockedIncrement((volatile signed __int32 *)v76 + 2);
    v139 = v75;
    v140 = v9[1];
    v77 = v140;
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger((__int64)TriggerListener + 264, &v139);
    if ( v77 )
      std::_Ref_count_base::_Decref(v77);
    v10 = (_QWORD *)CycleTime;
  }
  if ( a3 || (LOBYTE(a1) = *((_BYTE *)*v9 + 697) & 0x30, v11 = 0, (_BYTE)a1 == 16) )
    v11 = 1;
  a5 = v11;
  if ( a6 && _InterlockedCompareExchange64((_QWORD *)&xmmword_180488450 + 1, 0LL, 0LL) )
  {
    try
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488460, 0LL, 0LL) )
      {
        AggregatedEventManager = Microsoft::Diagnostics::LifetimeManager::GetAggregatedEventManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        v80 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
        v81 = v80 + 16;
        if ( *(_QWORD *)(v80 + 40) > 7uLL )
          v81 = *(_QWORD *)(v80 + 16);
        v139 = (const struct Microsoft::Diagnostics::ITriggerInst *)v81;
        v140 = *(std::_Ref_count_base **)(v80 + 32);
        MetricEventSettings = Microsoft::Diagnostics::AggregatedEventManager::GetMetricEventSettings(
                                AggregatedEventManager,
                                &v139);
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>(
          &v143,
          MetricEventSettings);
        if ( v143 == v144 )
        {
          if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 0x400000001LL) )
          {
            v123 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v9, v138) + 8);
            v136 = *(const struct Microsoft::Diagnostics::ITriggerInst **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(
                                                                            *v9,
                                                                            &v141);
            LOWORD(v137) = 2 * v123;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
              v124,
              (__int64)&unk_18041DA73,
              v125,
              v126,
              (__int64)&v136);
          }
          goto LABEL_139;
        }
        v83 = (v144 - (_BYTE *)v143) >> 4;
        v84 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v143 + 8LL))(*(_QWORD *)v143);
        while ( v83 > 1 )
        {
          v116 = Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(&v145, *v10);
          v117 = *(Microsoft::Diagnostics::ITriggerInst **)v116;
          v136 = *(const struct Microsoft::Diagnostics::ITriggerInst **)v116;
          v118 = *(std::_Ref_count_base **)(v116 + 8);
          v137 = v118;
          *(_QWORD *)v116 = 0LL;
          *(_QWORD *)(v116 + 8) = 0LL;
          if ( v146 )
            std::_Ref_count_base::_Decref(v146);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v139,
            (_QWORD *)v143 + 2 * v83 - 2);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v141,
            &v139);
          Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v117);
          v119 = v139;
          if ( !(*(unsigned __int8 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v139 + 8LL))(v139) )
            *((_BYTE *)v117 + 697) &= ~0x10u;
          TriggerAggregator = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
            v138,
            &v136,
            v121,
            TriggerAggregator);
          Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v122);
          if ( v138[1] )
            std::_Ref_count_base::_Decref(v138[1]);
          --v83;
          v84 |= (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v119 + 8LL))(v119);
          if ( v140 )
            std::_Ref_count_base::_Decref(v140);
          v10 = (_QWORD *)CycleTime;
          if ( v118 )
            std::_Ref_count_base::_Decref(v118);
        }
        if ( (*(_BYTE *)(*v10 + 697LL) & 0x10) != 0 )
        {
          if ( !v84 )
          {
            if ( (unsigned int)dword_1804793B8 > 4
              && (qword_1804793C8 & 0x400000001LL) != 0
              && (qword_1804793D0 & 0x400000001LL) == qword_1804793D0 )
            {
              v107 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v10, v138) + 8);
              v136 = *(const struct Microsoft::Diagnostics::ITriggerInst **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(
                                                                              *v9,
                                                                              &v141);
              LOWORD(v137) = 2 * v107;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
                v108,
                (__int64)&unk_18041DA27,
                v109,
                v110,
                (__int64)&v136);
            }
            *((_BYTE *)*v9 + 697) &= ~0x10u;
            v85 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            v86 = *((_DWORD *)v85 + 184);
            if ( v86 + 1 < v86 )
              *((_DWORD *)v85 + 184) = -1;
            else
              *((_DWORD *)v85 + 184) = v86 + 1;
          }
        }
        else
        {
          if ( (unsigned int)dword_1804793B8 > 4
            && (qword_1804793C8 & 0x400000001LL) != 0
            && (qword_1804793D0 & 0x400000001LL) == qword_1804793D0 )
          {
            v103 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*v10, v138) + 8);
            v136 = *(const struct Microsoft::Diagnostics::ITriggerInst **)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(
                                                                            *v9,
                                                                            &v141);
            LOWORD(v137) = 2 * v103;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
              v104,
              (__int64)&unk_18041DAB5,
              v105,
              v106,
              (__int64)&v136);
          }
          v87 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          v88 = *((_DWORD *)v87 + 183);
          if ( v88 + 1 < v88 )
            *((_DWORD *)v87 + 183) = -1;
          else
            *((_DWORD *)v87 + 183) = v88 + 1;
        }
        v89 = *v9;
        if ( a3 || (*((_BYTE *)v89 + 697) & 0x30) == 0x10 )
        {
          v11 = 1;
          a5 = 1;
        }
        else
        {
          v11 = 0;
          a5 = 0;
          if ( (*((_BYTE *)v89 + 699) & 0x40) == 0 )
          {
            std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
              v138,
              v143);
            Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v95);
            v96 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            v97 = *v9;
            *(_OWORD *)v135 = 0LL;
            v98 = v9[1];
            if ( v98 )
              _InterlockedIncrement((volatile signed __int32 *)v98 + 2);
            v135[0] = v97;
            v135[1] = v9[1];
            Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v96);
            v94 = v135[1];
            if ( !v135[1] )
              goto LABEL_139;
            goto LABEL_138;
          }
        }
        v90 = Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(&v141, v89);
        v91 = *(Microsoft::Diagnostics::ITriggerInst **)v90;
        v138[0] = *(std::_Ref_count_base **)v90;
        v92 = *(volatile signed __int32 **)(v90 + 8);
        v138[1] = (std::_Ref_count_base *)v92;
        *(_QWORD *)v90 = 0LL;
        *(_QWORD *)(v90 + 8) = 0LL;
        if ( v142 )
          std::_Ref_count_base::_Decref(v142);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
          &v145,
          v143);
        Microsoft::Diagnostics::ITriggerInst::SetMetricEventSettings(v91);
        v93 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        *(_OWORD *)v135 = 0LL;
        if ( v92 )
          _InterlockedIncrement(v92 + 2);
        v135[0] = v91;
        v135[1] = (std::_Ref_count_base *)v92;
        Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v93);
        if ( !v92 )
          goto LABEL_139;
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v92);
        v94 = (std::_Ref_count_base *)v92;
LABEL_138:
        std::_Ref_count_base::_Decref(v94);
LABEL_139:
        std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(&v143);
      }
    }
    catch ( ... )
    {
      v132 = wil::ResultFromCaughtException(a1);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x721,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)v132);
      v133 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      if ( (unsigned int)(*((_DWORD *)v133 + 210) + 1) >= *((_DWORD *)v133 + 210) )
        ++*((_DWORD *)v133 + 210);
      else
        *((_DWORD *)v133 + 210) = -1;
      v9 = (const struct Microsoft::Diagnostics::ITriggerInst **)a2;
      v11 = a5;
    }
  }
  v12 = *(_QWORD *)CycleTime;
  if ( !v11 )
  {
    if ( (*(_BYTE *)(v12 + 699) & 0x40) == 0 )
      return;
    v128 = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v130 = (_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                       v138,
                       v9,
                       v129,
                       v128);
    Microsoft::Diagnostics::TriggerBuffer::AddTrigger(v131 + 424, v130);
    v102 = v138[1];
    goto LABEL_148;
  }
  v13 = 0LL;
  if ( !*(_DWORD *)(v12 + 24) )
    goto LABEL_37;
  v14 = *(_QWORD *)(v12 + 16);
  if ( *(_BYTE *)(v14 + 7) >= 0xFEu )
  {
    v15 = (2 * (*(_DWORD *)(v14 + 4) & 0xFFFFFFu) + 15) >> 2;
    if ( (_DWORD)v15 != *(_DWORD *)(v14 + 8) )
    {
      for ( i = *(_DWORD *)(v14 + 4 * v15); ; i = *v17 )
      {
        v17 = (unsigned int *)(v14 + 4LL * i);
        if ( *((_BYTE *)v17 + 7) != 0xFD && (v17[1] & 0xFFFFFF) == 4 )
          break;
LABEL_20:
        if ( i == *(_DWORD *)(v14 + 8) )
          goto LABEL_23;
      }
      v18 = 4LL;
      v19 = L"data";
      while ( v18 )
      {
        if ( *(const wchar_t *)((char *)v19 + (char *)v17 - (char *)L"data" + 12) != *v19 )
          goto LABEL_20;
        --v18;
        ++v19;
      }
      v13 = i;
    }
  }
LABEL_23:
  if ( !(_DWORD)v13 )
    goto LABEL_37;
  v20 = 0;
  if ( *(_BYTE *)(v14 + 4 * v13 + 7) >= 0xFEu )
  {
    v21 = (unsigned int)v13 + ((2 * (*(_DWORD *)(v14 + 4 * v13 + 4) & 0xFFFFFFu) + 15) >> 2);
    v22 = *(_DWORD *)(v14 + 4 * v13 + 8);
    if ( (_DWORD)v21 != v22 )
    {
      for ( j = *(_DWORD *)(v14 + 4 * v21); ; j = *v24 )
      {
        v24 = (unsigned int *)(v14 + 4LL * j);
        if ( *((_BYTE *)v24 + 7) != 0xFD && (v24[1] & 0xFFFFFF) == 8 )
          break;
LABEL_33:
        if ( j == v22 )
          goto LABEL_36;
      }
      v25 = 8LL;
      v26 = L"baseType";
      while ( v25 )
      {
        if ( *(const wchar_t *)((char *)v26 + (char *)v24 - (char *)L"baseType" + 12) != *v26 )
          goto LABEL_33;
        --v25;
        ++v26;
      }
      v20 = j;
    }
  }
LABEL_36:
  if ( v20 && (v111 = v14 + 4LL * v20, *(_BYTE *)(v111 + 7) == 0xF5) )
  {
    v28 = v111 + 4 * ((2 * (*(_DWORD *)(v111 + 4) & 0xFFFFFFuLL) + 15) >> 2);
    v27 = (unsigned __int64)*(unsigned int *)(v111 + 8) >> 1;
  }
  else
  {
LABEL_37:
    v27 = std::_WChar_traits<wchar_t>::length(&Src);
  }
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                          v28,
                          v27,
                          L"MetricData",
                          _mm_srli_si128(*(__m128i *)&off_1803918F0, 8).m128i_u64[0]) )
  {
    v30 = 1;
    Microsoft::Diagnostics::ITriggerInst::SetAggregatedEventMetadata(*v9);
  }
  else
  {
    v30 = 0;
  }
  if ( *((char *)*v9 + 697) < 0 || v30 )
  {
    v99 = Microsoft::Diagnostics::LifetimeManager::GetTriggerAggregator((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v100 = *v9;
    *(_OWORD *)v135 = 0LL;
    v101 = v9[1];
    if ( v101 )
      _InterlockedIncrement((volatile signed __int32 *)v101 + 2);
    v135[0] = v100;
    v135[1] = v9[1];
    Microsoft::Diagnostics::TriggerAggregator::AddTrigger(v99);
    v102 = v135[1];
LABEL_148:
    if ( v102 )
      std::_Ref_count_base::_Decref(v102);
    return;
  }
  CycleTime = 0LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883D0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x71,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v29);
  *(_OWORD *)v138 = *(_OWORD *)&off_1803908C0;
  Tenant = Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_1804883D0, v138, &CycleTime);
  v34 = (int)retaddr;
  if ( Tenant < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x73C,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)(unsigned int)Tenant);
  v35 = CycleTime;
  if ( !CycleTime )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      CycleTime = (unsigned __int64)"SendTriggerWhereApplicable";
      v135[0] = (std::_Ref_count_base *)"tenantPtr != nullptr";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v34,
        (unsigned int)&unk_18041D9EC,
        v32,
        (_DWORD)v33,
        (__int64)v135,
        (__int64)&CycleTime);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v33);
  v36 = (_QWORD *)(xmmword_180488320 + 104);
  if ( v35 )
  {
    v37 = *v9;
    v38 = (__int64)*v9 + 336;
    if ( *((_QWORD *)*v9 + 45) > 7uLL )
      v38 = *((_QWORD *)v37 + 42);
    if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                            v38,
                            *((_QWORD *)v37 + 44),
                            L"P-WDATP",
                            _mm_srli_si128(*(__m128i *)&off_1803908C0, 8).m128i_u64[0]) )
      v36 = *(_QWORD **)(v35 + 696);
  }
  v39 = *v9;
  CurrentThread = GetCurrentThread();
  CycleTime = 0LL;
  QueryThreadCycleTime(CurrentThread, &CycleTime);
  if ( a7 && CycleTime && CycleTime > a7 )
    v41 = CycleTime - a7;
  else
    v41 = 0LL;
  *((_QWORD *)v39 + 115) = v41;
  v42 = *v9;
  v43 = v9[1];
  if ( v43 )
    _InterlockedIncrement((volatile signed __int32 *)v43 + 2);
  v136 = v42;
  v44 = v9[1];
  v137 = v44;
  v138[0] = (std::_Ref_count_base *)(v36 + 6);
  std::_Mutex_base::lock((std::_Mutex_base *)(v36 + 6));
  LOBYTE(v138[1]) = 1;
  v45 = v36[4];
  if ( v45 >= v36[5] )
  {
    _Mtx_unlock((_Mtx_t)(v36 + 6));
    v51 = 0;
  }
  else
  {
    if ( v36[2] <= v45 + 1 )
      std::deque<Microsoft::Diagnostics::IdleSample>::_Growmap(v36);
    v36[3] &= v36[2] - 1LL;
    v135[0] = (std::_Ref_count_base *)(v36[3] + v36[4]);
    v46 = std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::_Getblock(v36, v135[0]);
    if ( !*(_QWORD *)(v36[1] + 8 * v46) )
      *(_QWORD *)(v36[1] + 8 * v46) = std::_Allocate<16,std::_Default_allocate_traits>(16LL);
    v47 = (_QWORD *)std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::_Address_subscript(
                      v36,
                      v135[0]);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v47,
      &v136);
    ++v36[4];
    v48 = (Microsoft::Diagnostics::TriggerBufferMonitor *)v36[17];
    if ( v48 )
    {
      v49 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v42 + 80LL))(v42);
      Microsoft::Diagnostics::TriggerBufferMonitor::IncrementHitCountAtTriggerBuffer(v48, v49);
    }
    _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ(v36 + 16);
    _Mtx_unlock((_Mtx_t)(v36 + 6));
    v51 = 1;
  }
  if ( v44 )
    std::_Ref_count_base::_Decref(v44);
  if ( v51 )
  {
    if ( (*((_BYTE *)*v9 + 697) & 2) != 0 )
    {
      EventMonitorManager = Microsoft::Diagnostics::LifetimeManager::GetEventMonitorManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v113 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*v9 + 120LL))(*v9);
      v114 = (const struct Microsoft::Diagnostics::ITriggerInst *)(v113 + 2);
      if ( v113[5] > 7uLL )
        v114 = (const struct Microsoft::Diagnostics::ITriggerInst *)v113[2];
      v136 = v114;
      v137 = (std::_Ref_count_base *)v113[4];
      Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(EventMonitorManager, (__int64)&v136, 1u, 1u);
    }
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v50);
    v52 = xmmword_1804883B0;
    v53 = *((_QWORD *)*v9 + 115);
    if ( v53 )
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)xmmword_1804883B0 + 1256));
      v54 = v53;
      if ( v53 >= *((_QWORD *)v52 + 168) )
        v54 = *((_QWORD *)v52 + 168);
      *((_QWORD *)v52 + 168) = v54;
      v55 = v53;
      if ( *((_QWORD *)v52 + 169) >= v53 )
        v55 = *((_QWORD *)v52 + 169);
      *((_QWORD *)v52 + 169) = v55;
      v56 = ++*((_QWORD *)v52 + 167);
      v57 = *((double *)v52 + 170);
      if ( (v53 & 0x8000000000000000uLL) != 0LL )
        v58 = (double)(int)(v53 & 1 | (v53 >> 1)) + (double)(int)(v53 & 1 | (v53 >> 1));
      else
        v58 = (double)(int)v53;
      v59 = v58 - v57;
      if ( v56 < 0 )
      {
        v115 = *((_QWORD *)v52 + 167) & 1LL | ((unsigned __int64)v56 >> 1);
        v60 = (double)(int)v115 + (double)(int)v115;
      }
      else
      {
        v60 = (double)(int)v56;
      }
      v61 = v59 / v60 + v57;
      *((double *)v52 + 170) = v61;
      *((double *)v52 + 171) = (v58 - v61) * v59 + *((double *)v52 + 171);
      _Mtx_unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v52 + 1256));
    }
  }
  else
  {
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(*((Microsoft::Diagnostics::HeartBeat **)v148
                                                                          + 2));
    if ( *(_BYTE *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, char *))(*(_QWORD *)*v9 + 72LL))(
                     *v9,
                     &a5) == 3 )
      Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)v148
                                                                                    + 2));
    Microsoft::Diagnostics::HeartBeat::IncreaseFullTriggerBufferDroppedCounter(*((Microsoft::Diagnostics::HeartBeat **)v148
                                                                               + 2));
  }
}
