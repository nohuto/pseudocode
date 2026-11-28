/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40
 * Callers:
 *     ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x180251F70 (-ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext.c)
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802D5CF0 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001CA58 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180039D04 (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180040FD0 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18004391C (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180054DA4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180058040 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x180065678 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180065B38 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180086DF0 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18008BEAC (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD160 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800D2DEC (--$_Find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$basic_s.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x1800D9D3C (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800DB3C0 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x180100550 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180102EA4 (-IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x1801030E0 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ??$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@std@@YA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@@Z @ 0x18010AA20 (--$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@st.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18010BD70 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18010C058 (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x18010FDFC (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180112BFC (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180115468 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x18016FD90 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801758F4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180175934 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x18017B6D4 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4650 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DC2E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801F0954 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802636E8 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$find@X@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@1@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802D3528 (--$find@X@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVI.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1802D5AE4 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802D95D0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F49F4 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
        RTL_SRWLOCK *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2)
{
  int v4; // eax
  int EventInformation; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  Microsoft::Diagnostics::HeartBeat *v9; // rax
  const struct std::nothrow_t *v10; // rdx
  const struct std::nothrow_t *v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  Microsoft::Diagnostics::IAsimovEvent *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  char v19; // cl
  const struct std::nothrow_t *v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  const struct std::nothrow_t *v23; // rdx
  Microsoft::Diagnostics::IAsimovEvent *v24; // rbx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rdi
  __int128 *v26; // rax
  _QWORD *CachedGroupInfo; // rax
  double v28; // xmm6_8
  char v29; // r13
  const struct std::nothrow_t *v30; // rdx
  const struct std::nothrow_t *v31; // rdx
  __int64 v32; // r8
  const char *v33; // r9
  const struct _GUID *v34; // rax
  char v35; // di
  Microsoft::Diagnostics::IAsimovEvent *v36; // rdx
  PVOID *v37; // rax
  PVOID Ptr; // rbx
  PVOID v39; // rdi
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v40; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v41; // rax
  char IsWindowsDiagnosticData; // al
  __int64 v43; // rdx
  __int64 v44; // r8
  const char *v45; // r9
  Microsoft::Diagnostics::IAsimovEvent *v46; // rcx
  Microsoft::Diagnostics::IAsimovEvent *v47; // rax
  const struct _GUID *v48; // rax
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  const struct std::nothrow_t *v50; // rdx
  __int64 v51; // r8
  const char *v52; // r9
  Microsoft::Diagnostics::HeartBeat *v53; // rax
  const struct std::nothrow_t *v54; // rdx
  Microsoft::Diagnostics::HeartBeat *v55; // rcx
  const struct std::nothrow_t *v56; // rdx
  const void *v57; // rax
  const struct std::nothrow_t *v58; // rdx
  const struct _GUID *v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  const char *v62; // r9
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v63; // rbx
  const struct Microsoft::Diagnostics::ITriggerDef *v64; // rax
  const struct std::nothrow_t *v65; // rdx
  __int64 v66; // r8
  const char *v67; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v69; // r8
  const char *v70; // r9
  Microsoft::Diagnostics::IAsimovEvent *v71; // rdx
  Microsoft::Diagnostics::ITriggerInst **v72; // rax
  const struct std::nothrow_t *v73; // rdx
  const struct std::nothrow_t *v74; // rdx
  __int64 *v75; // rax
  __int64 v76; // r9
  ULONGLONG TickCount64; // rax
  __int64 v78; // r8
  const char *v79; // r9
  Microsoft::Diagnostics::HeartBeat *v80; // rcx
  const struct std::nothrow_t *v81; // rdx
  Microsoft::Diagnostics::HeartBeat *v82; // rax
  wil *v83; // rcx
  unsigned int v84; // eax
  __int64 v85; // [rsp+0h] [rbp-178h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v86; // [rsp+40h] [rbp-138h] BYREF
  std::_Ref_count_base *v87; // [rsp+48h] [rbp-130h]
  void *v88; // [rsp+50h] [rbp-128h] BYREF
  char v89[8]; // [rsp+58h] [rbp-120h] BYREF
  __int64 v90; // [rsp+60h] [rbp-118h] BYREF
  std::_Ref_count_base *v91; // [rsp+68h] [rbp-110h]
  _OWORD v92[3]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v93; // [rsp+A0h] [rbp-D8h]
  __int64 v94; // [rsp+A8h] [rbp-D0h]
  __int64 v95; // [rsp+B0h] [rbp-C8h]
  std::_Ref_count_base *v96[2]; // [rsp+C0h] [rbp-B8h] BYREF
  double v97; // [rsp+D0h] [rbp-A8h] BYREF
  char v98; // [rsp+D9h] [rbp-9Fh]
  char v99; // [rsp+DBh] [rbp-9Dh]
  __int64 v100; // [rsp+E0h] [rbp-98h]
  char v101; // [rsp+E8h] [rbp-90h]
  __int64 v102; // [rsp+F0h] [rbp-88h] BYREF
  _BYTE v103[16]; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v104; // [rsp+108h] [rbp-70h] BYREF
  char v105[24]; // [rsp+118h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]
  __int16 v107; // [rsp+188h] [rbp+10h]
  char v108; // [rsp+188h] [rbp+10h]
  __int64 v109; // [rsp+190h] [rbp+18h] BYREF
  char v110; // [rsp+198h] [rbp+20h] BYREF

  if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    return;
  try
  {
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v86);
    *((_BYTE *)v86 + 696) &= ~0x20u;
    *((_DWORD *)v86 + 70) = *((_DWORD *)a2 + 8);
    v4 = IsTraceLoggingEvent(*((const struct _EVENT_RECORD **)a2 + 3));
    *((_BYTE *)v86 + 1017) = v4 != 0;
    Microsoft::Diagnostics::TdhFacade::OnEvent(this + 46, *((const struct _EVENT_RECORD **)a2 + 3));
    memset(v92, 0, sizeof(v92));
    v93 = 0LL;
    v94 = 0LL;
    v95 = 0LL;
    v88 = 0LL;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         this + 46,
                         *((_EVENT_RECORD **)a2 + 3),
                         (struct Performance::TdhTools::CEventInformation *)v92,
                         &v88,
                         0LL);
    if ( EventInformation >= 0 )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        v86,
        *((const struct _EVENT_RECORD **)a2 + 3),
        (const struct Performance::TdhTools::CEventInformation *)v92,
        0LL);
      v14 = v86;
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v15,
                             v16,
                             v17);
      if ( *((_BYTE *)SystemStateManager + 448) == 1 || (v19 = 0, *((_BYTE *)SystemStateManager + 448) == 2) )
        v19 = 4;
      *((_BYTE *)v14 + 698) = v19 | *((_BYTE *)v14 + 698) & 0xFB;
      if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v86) )
      {
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88, v20);
        Performance::TdhTools::CEventInformation::~CEventInformation(
          (Performance::TdhTools::CEventInformation *)v92,
          v23);
        if ( v87 )
          std::_Ref_count_base::_Decref(v87);
      }
      else
      {
        v24 = v86;
        SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)v20,
                            v21,
                            v22);
        v26 = (__int128 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 128LL))(v86);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(SettingsManager, v96, v26);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=((_QWORD *)v24 + 72, CachedGroupInfo);
        if ( v96[1] )
          std::_Ref_count_base::_Decref(v96[1]);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v97, v86, 2, 0);
        v28 = v97;
        *((double *)v86 + 37) = v97;
        LOBYTE(v107) = 1;
        HIBYTE(v107) = v98;
        *((_WORD *)v86 + 143) = v107;
        LOBYTE(v107) = 1;
        HIBYTE(v107) = v99;
        *((_WORD *)v86 + 142) = v107;
        *((_QWORD *)v86 + 134) = v100;
        if ( (*((_BYTE *)v86 + 1064) & 2) == 0 || (v29 = 1, v101) )
          v29 = 0;
        *(_OWORD *)v96 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v86, &v104);
        v108 = std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::_Find<std::wstring_view>(
                 (__int64)&this[132],
                 (__int128 *)v96) != this[132].Ptr;
        if ( !v29 || (*((_QWORD *)v86 + 126) & 0x800000000000LL) != 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
          {
            v34 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 128LL))(v86);
            if ( InlineIsEqualGUID(v34, &s_windowsExtendedDiagnosticDataGroupId) )
            {
              Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                v86,
                *((const struct _EVENT_RECORD **)a2 + 3),
                *((const struct UtcJsonEtwReader **)a2 + 1));
              Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                v86,
                *((const struct _EVENT_RECORD **)a2 + 3),
                (const struct Performance::TdhTools::CEventInformation *)v92,
                *((struct UtcJsonEtwReader **)a2 + 1),
                *((_DWORD *)a2 + 9),
                0,
                0);
            }
          }
          v35 = 0;
          v36 = v86;
          if ( *((char *)v86 + 697) >= 0
            && ((*((_BYTE *)a2 + 32) & 0x10) != 0 || *((char *)a2 + 32) < 0 || (*((_DWORD *)a2 + 8) & 0x800) != 0) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)v103,
              (std::_Mutex_base *)&this[134]);
            v109 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 120LL))(v86);
            v37 = (PVOID *)std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::find<void>(
                             &this[148].Ptr,
                             &v102,
                             &v109);
            Ptr = this[149].Ptr;
            v39 = *v37;
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v103);
            v35 = v39 != Ptr;
            v36 = v86;
          }
          *((_BYTE *)v36 + 697) = (v35 << 6) | *((_BYTE *)v36 + 697) & 0xBF;
          v40 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                        (__int64)v36,
                                                                                        v32,
                                                                                        v33)
                                                                          + 8);
          v41 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 120LL))(v86);
          Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v40, v41);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
            IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v86);
          else
            IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v86);
          if ( !IsWindowsDiagnosticData
            || (*((_BYTE *)a2 + 32) & 8) != 0
            || (*((_DWORD *)a2 + 8) & 0x400) != 0 && v108
            || (*((_BYTE *)a2 + 32) & 4) != 0 && v29 )
          {
            if ( v28 + *(double *)&this[144].Ptr > 100.0 )
            {
              v46 = v86;
              *((_BYTE *)v86 + 697) |= 0x10u;
              *((_BYTE *)v46 + 696) = (v29 << 6) | *((_BYTE *)v46 + 696) & 0xBF;
              LOBYTE(v43) = v108 << 7;
              *((_BYTE *)v86 + 696) = (v108 << 7) | *((_BYTE *)v86 + 696) & 0x7F;
            }
          }
          else
          {
            *((_QWORD *)v86 + 37) = 0LL;
          }
          v47 = v86;
          if ( v35 || (*((_BYTE *)v86 + 697) & 0x10) != 0 )
          {
            if ( (*((_BYTE *)v86 + 697) & 0x10) == 0 )
            {
              *((_QWORD *)v86 + 37) = 0x4059000000000000LL;
              *(_WORD *)((char *)v86 + 289) = 1;
              v47 = v86;
            }
            if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v47, &v110) != 2 )
            {
              Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
                (Microsoft::Diagnostics::EventRateMonitor *)this[165].Ptr,
                v86);
              v48 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 80LL))(v86);
              if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                     (Microsoft::Diagnostics::ThrottleMonitor *)&this[158],
                     v48) )
              {
                HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v43,
                                     v44,
                                     v45);
                Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(HeartbeatManager);
                if ( *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, char *))(*(_QWORD *)v86 + 72LL))(
                                 v86,
                                 v89) == 3 )
                {
                  v53 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)v50,
                          v51,
                          v52);
                  Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(v53);
                }
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88, v50);
                Performance::TdhTools::CEventInformation::~CEventInformation(
                  (Performance::TdhTools::CEventInformation *)v92,
                  v54);
                if ( v87 )
                  std::_Ref_count_base::_Decref(v87);
                return;
              }
            }
            if ( v35 || (*((_BYTE *)v86 + 697) & 0x10) != 0 )
            {
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl)
                || (v59 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 128LL))(v86),
                    !InlineIsEqualGUID(v59, &s_windowsExtendedDiagnosticDataGroupId)) )
              {
                Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                  v86,
                  *((const struct _EVENT_RECORD **)a2 + 3),
                  *((const struct UtcJsonEtwReader **)a2 + 1));
                Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                  v86,
                  *((const struct _EVENT_RECORD **)a2 + 3),
                  (const struct Performance::TdhTools::CEventInformation *)v92,
                  *((struct UtcJsonEtwReader **)a2 + 1),
                  *((_DWORD *)a2 + 9),
                  0,
                  0);
              }
              v63 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                            v60,
                                                                                            v61,
                                                                                            v62)
                                                                              + 8);
              v64 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 120LL))(v86);
              if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v63, v64) )
              {
                MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   (__int64)v65,
                                   v66,
                                   v67);
                Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
                  *((Microsoft::Diagnostics::AppIdMetadata **)MetadataEngine + 8),
                  v86);
              }
              if ( (*((_BYTE *)v86 + 697) & 0x10) != 0 || v35 )
              {
                Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v86);
                v71 = v86;
                if ( *((char *)v86 + 697) < 0 )
                {
                  v72 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                                   &v90,
                                                                   (__int64 *)&v86);
                  Microsoft::Diagnostics::TriggerAggregator::AddTrigger((__int64)&this[167], v72);
                  if ( v91 )
                    std::_Ref_count_base::_Decref(v91);
                  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88, v73);
                  Performance::TdhTools::CEventInformation::~CEventInformation(
                    (Performance::TdhTools::CEventInformation *)v92,
                    v74);
                  if ( v87 )
                    std::_Ref_count_base::_Decref(v87);
                  return;
                }
                *((_BYTE *)v86 + 698) = *((_BYTE *)v86 + 698) & 0xEF | (*(_WORD *)a2 != 2 ? 0 : 0x10);
                Microsoft::Diagnostics::LifetimeManager::GetAgent(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  (__int64)v71,
                  v69,
                  v70);
                v75 = std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                        &v90,
                        (__int64 *)&v86);
                Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                  (Microsoft::Diagnostics::AgentTriggerBuffer *)(v76 + 184),
                  v75);
                if ( v91 )
                  std::_Ref_count_base::_Decref(v91);
                TickCount64 = GetTickCount64();
                if ( (PVOID)(TickCount64 - (unsigned __int64)this[157].Ptr) >= this[156].Ptr )
                {
                  this[157].Ptr = (PVOID)TickCount64;
                  v80 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)v65,
                          v78,
                          v79);
                  Microsoft::Diagnostics::HeartBeat::Fire(v80);
                }
              }
              std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88, v65);
              Performance::TdhTools::CEventInformation::~CEventInformation(
                (Performance::TdhTools::CEventInformation *)v92,
                v81);
              if ( v87 )
                std::_Ref_count_base::_Decref(v87);
              return;
            }
          }
          v55 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v43,
                  v44,
                  v45);
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(v55);
          if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(
                 (Microsoft::Diagnostics::AgentETWConsumer *)this,
                 v86) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
              (__int64)&v90,
              (std::_Mutex_base *)&this[134]);
            v57 = (const void *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v86 + 80LL))(v86);
            if ( *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
                              (__int64 *)&this[142],
                              (__int64)v105,
                              v57)
                          + 8) )
              (*((void (__fastcall **)(RTL_SRWLOCK *))this[1].Ptr + 3))(this + 1);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v90);
          }
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88, v56);
          Performance::TdhTools::CEventInformation::~CEventInformation(
            (Performance::TdhTools::CEventInformation *)v92,
            v58);
          if ( v87 )
            std::_Ref_count_base::_Decref(v87);
          return;
        }
        Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
          (Microsoft::Diagnostics::CoreBlockedBySamplingCache *)&this[396],
          v86);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88, v30);
        Performance::TdhTools::CEventInformation::~CEventInformation(
          (Performance::TdhTools::CEventInformation *)v92,
          v31);
        if ( v87 )
          std::_Ref_count_base::_Decref(v87);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x22C,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)(unsigned int)EventInformation);
      v9 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
             v6,
             v7,
             v8);
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v9);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v88, v10);
      Performance::TdhTools::CEventInformation::~CEventInformation((Performance::TdhTools::CEventInformation *)v92, v11);
      if ( v87 )
        std::_Ref_count_base::_Decref(v87);
    }
  }
  catch ( ... )
  {
    v82 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            (__int64)&v85,
            v12,
            v13);
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v82);
    v84 = wil::ResultFromCaughtException(v83);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x326,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v84);
  }
}
