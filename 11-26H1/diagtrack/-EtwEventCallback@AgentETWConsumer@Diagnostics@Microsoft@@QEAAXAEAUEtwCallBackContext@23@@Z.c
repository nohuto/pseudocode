/*
 * XREFs of ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750
 * Callers:
 *     ?ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext@23@@Z @ 0x180296FB0 (-ConsumeEtwCallbackContext@AgentUtcApiManager@Diagnostics@Microsoft@@MEAAXAEAUEtwCallBackContext.c)
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802F7510 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180027A30 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002E548 (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z @ 0x18002F284 (-IsProviderThrottled@ThrottleMonitor@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004CF64 (-IncreaseDroppedConsumerCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180055388 (-IncreaseDroppedOnThrottlingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@PEAVEtwDecodingFailureSite@23@@Z @ 0x180073A88 (-GetEventInformation@TdhFacade@Diagnostics@Microsoft@@QEAAJAEAU_EVENT_RECORD@@AEAUCEventInformat.c)
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x18007DEA4 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800814C8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x1800983B4 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009CBBC (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B7704 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1800B8040 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RE.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800BBDD0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800E2060 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800F10BC (--$insert@$0A@$0A@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@st.c)
 *     ?OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z @ 0x18010E868 (-OnEvent@TdhFacade@Diagnostics@Microsoft@@QEAAJAEBU_EVENT_RECORD@@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z @ 0x18014D334 (-ShouldRejectIllegalEvent@ETWConsumer@Diagnostics@Microsoft@@SA_NAEBVETWTriggerInst@23@@Z.c)
 *     ?IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z @ 0x180151E5C (-IsTraceLoggingEvent@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180159E44 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x18015B8EC (-IsTriggerApplicable@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef.c)
 *     ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x18015BF30 (--1CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     ??$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@std@@YA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@@Z @ 0x18015D3A4 (--$static_pointer_cast@$$CBVITriggerDef@Diagnostics@Microsoft@@$$CBVIScenarioSerializable@23@@st.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D45BC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801D5704 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D5744 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?IsGroupWinExt@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801D63B8 (-IsGroupWinExt@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@X@2@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1801D6AEC (--$find@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U-$less@X@2@$0A@@-$_Tree@V-$_Tmap_tr.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x1801DE8B8 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 *     ?load@?$_Atomic_storage@VCommonSchemaTranslationState@Diagnostics@Microsoft@@$00@std@@QEBA?AVCommonSchemaTranslationState@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180234B0C (-load@-$_Atomic_storage@VCommonSchemaTranslationState@Diagnostics@Microsoft@@$00@std@@QEBA-AVCom.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1802468E4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 *     ?ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1802F72F4 (-ShouldProviderBeDisallowed@AgentETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@.c)
 *     ?find@?$_Hash@V?$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V?$_Uhash_compare@PEBVITriggerDef@Diagnostics@Microsoft@@UTriggerDefRawPtrHash@23@UTriggerDefRawPtrEqualsPred@23@@std@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@5@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@AEBQEBVITriggerDef@Diagnostics@Microsoft@@@Z @ 0x1802F7E38 (-find@-$_Hash@V-$_Uset_traits@PEBVITriggerDef@Diagnostics@Microsoft@@V-$_Uhash_compare@PEBVITrig.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1803168F8 (-IncreaseCriticalDataThrottleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback(
        RTL_SRWLOCK *this,
        struct Microsoft::Diagnostics::EtwCallBackContext *a2)
{
  int v4; // eax
  char v5; // r13
  int EventInformation; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::HeartBeat *v10; // rax
  __int64 v11; // rdx
  int v12; // r8d
  int v13; // r9d
  const struct std::nothrow_t *v14; // rdx
  const struct std::nothrow_t *v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Microsoft::Diagnostics::IAsimovEvent *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  _BYTE *v23; // rcx
  bool v24; // zf
  char v25; // al
  const struct std::nothrow_t *v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  const struct std::nothrow_t *v29; // rdx
  Microsoft::Diagnostics::IAsimovEvent *v30; // rbx
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // r15
  __int128 *v32; // rax
  _QWORD *CachedGroupInfo; // rax
  double v34; // xmm6_8
  char v35; // r15
  char v36; // r12
  const struct std::nothrow_t *v37; // rdx
  const struct std::nothrow_t *v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  const struct _GUID *v41; // rax
  Microsoft::Diagnostics::IAsimovEvent *v42; // rdx
  const struct Microsoft::Diagnostics::ITriggerDef *v43; // rax
  char IsWindowsDiagnosticData; // al
  __int64 v45; // rdx
  __int64 v46; // r8
  const char *v47; // r9
  Microsoft::Diagnostics::IAsimovEvent *v48; // rax
  Microsoft::Diagnostics::IAsimovEvent *v49; // rax
  const struct _GUID *v50; // rax
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  __int64 v52; // rdx
  int v53; // r8d
  int v54; // r9d
  const struct std::nothrow_t *v55; // rdx
  __int64 v56; // r8
  const char *v57; // r9
  Microsoft::Diagnostics::HeartBeat *v58; // rax
  const struct std::nothrow_t *v59; // rdx
  Microsoft::Diagnostics::HeartBeat *v60; // rcx
  __int64 v61; // rdx
  int v62; // r8d
  int v63; // r9d
  const struct std::nothrow_t *v64; // rdx
  _OWORD *v65; // rax
  const struct std::nothrow_t *v66; // rdx
  const struct _GUID *v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r8
  const char *v70; // r9
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v71; // r15
  const struct Microsoft::Diagnostics::ITriggerDef *v72; // rax
  const struct std::nothrow_t *v73; // rdx
  __int64 v74; // r8
  const char *v75; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __int64 v77; // r8
  const char *v78; // r9
  Microsoft::Diagnostics::IAsimovEvent *v79; // rdx
  Microsoft::Diagnostics::ITriggerInst **v80; // rax
  const struct std::nothrow_t *v81; // rdx
  const struct std::nothrow_t *v82; // rdx
  __int64 *v83; // rax
  __int64 v84; // r9
  ULONGLONG TickCount64; // rax
  __int64 v86; // r8
  const char *v87; // r9
  Microsoft::Diagnostics::HeartBeat *v88; // rcx
  const struct std::nothrow_t *v89; // rdx
  Microsoft::Diagnostics::HeartBeat *v90; // rax
  __int64 v91; // rdx
  int v92; // r8d
  int v93; // r9d
  wil *v94; // rcx
  unsigned int v95; // eax
  __int64 v96; // [rsp+0h] [rbp-118h] BYREF
  Microsoft::Diagnostics::IAsimovEvent *v97; // [rsp+40h] [rbp-D8h] BYREF
  std::_Ref_count_base *v98; // [rsp+48h] [rbp-D0h]
  std::_Ref_count_base *v99[2]; // [rsp+50h] [rbp-C8h] BYREF
  _OWORD v100[3]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v101; // [rsp+90h] [rbp-88h]
  __int64 v102; // [rsp+98h] [rbp-80h]
  __int64 v103; // [rsp+A0h] [rbp-78h]
  double v104; // [rsp+B0h] [rbp-68h] BYREF
  char v105; // [rsp+B9h] [rbp-5Fh]
  char v106; // [rsp+BBh] [rbp-5Dh]
  __int64 v107; // [rsp+C0h] [rbp-58h]
  char v108; // [rsp+C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata *v110; // [rsp+128h] [rbp+10h] BYREF
  char v111; // [rsp+130h] [rbp+18h] BYREF
  void *v112; // [rsp+138h] [rbp+20h] BYREF

  if ( (*((_BYTE *)a2 + 32) & 1) == 0 )
    return;
  try
  {
    std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(&v97);
    *((_BYTE *)v97 + 696) &= ~0x20u;
    *((_DWORD *)v97 + 70) = *((_DWORD *)a2 + 8);
    v4 = IsTraceLoggingEvent(*((const struct _EVENT_RECORD **)a2 + 3));
    v5 = 0;
    *((_BYTE *)v97 + 1017) = v4 != 0;
    Microsoft::Diagnostics::TdhFacade::OnEvent(this + 52, *((const struct _EVENT_RECORD **)a2 + 3));
    memset(v100, 0, sizeof(v100));
    v101 = 0LL;
    v102 = 0LL;
    v103 = 0LL;
    v112 = 0LL;
    EventInformation = Microsoft::Diagnostics::TdhFacade::GetEventInformation(
                         this + 52,
                         *((unsigned __int16 **)a2 + 3),
                         (struct Performance::TdhTools::CEventInformation *)v100,
                         &v112,
                         0LL);
    if ( EventInformation >= 0 )
    {
      Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        v97,
        *((const struct _EVENT_RECORD **)a2 + 3),
        (const struct Performance::TdhTools::CEventInformation *)v100,
        0);
      v18 = v97;
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v19,
                             v20,
                             v21);
      if ( *std::_Atomic_storage<Microsoft::Diagnostics::CommonSchemaTranslationState,1>::load(
              (_BYTE *)SystemStateManager + 688,
              &v110) == 1
        || (v24 = *std::_Atomic_storage<Microsoft::Diagnostics::CommonSchemaTranslationState,1>::load(v23, &v111) == 2,
            v25 = 0,
            v24) )
      {
        v25 = 4;
      }
      *((_BYTE *)v18 + 698) &= ~4u;
      *((_BYTE *)v18 + 698) |= v25;
      if ( Microsoft::Diagnostics::ETWConsumer::ShouldRejectIllegalEvent(v97) )
      {
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v112, v26);
        Performance::TdhTools::CEventInformation::~CEventInformation(
          (Performance::TdhTools::CEventInformation *)v100,
          v29);
        if ( v98 )
          std::_Ref_count_base::_Decref(v98);
      }
      else
      {
        v30 = v97;
        SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            (__int64)v26,
                            v27,
                            v28);
        v32 = (__int128 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v97 + 128LL))(v97);
        CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                            (__int64)SettingsManager,
                            v99,
                            v32);
        std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=((_QWORD *)v30 + 72, CachedGroupInfo);
        if ( v99[1] )
          std::_Ref_count_base::_Decref(v99[1]);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings((__int64)this, (__int64)&v104, v97, 2, 0);
        v34 = v104;
        *((double *)v97 + 37) = v104;
        LOBYTE(v110) = 1;
        BYTE1(v110) = v105;
        *((_WORD *)v97 + 143) = (_WORD)v110;
        LOBYTE(v110) = 1;
        BYTE1(v110) = v106;
        *((_WORD *)v97 + 142) = (_WORD)v110;
        *((_QWORD *)v97 + 134) = v107;
        if ( (*((_BYTE *)v97 + 1064) & 2) == 0 || (v35 = 1, v108) )
          v35 = 0;
        *(_OWORD *)v99 = *(_OWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)v97, &v104);
        v36 = (PVOID)*std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find<std::wstring_view,std::less<void>,0>(
                        (__int64 *)&this[139],
                        &v110,
                        (__int64)v99) != this[139].Ptr;
        if ( !v35 || (*((_QWORD *)v97 + 126) & 0x800000000000LL) != 0 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
          {
            v41 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v97 + 128LL))(v97);
            if ( Microsoft::Diagnostics::IAsimovEvent::IsGroupWinExt(v41) )
            {
              Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                v97,
                *((const struct _EVENT_RECORD **)a2 + 3),
                *((const struct UtcJsonEtwReader **)a2 + 1));
              Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                v97,
                *((const struct _EVENT_RECORD **)a2 + 3),
                (const struct Performance::TdhTools::CEventInformation *)v100,
                *((struct UtcJsonEtwReader **)a2 + 1),
                *((_DWORD *)a2 + 9),
                0,
                0);
            }
          }
          v42 = v97;
          if ( *((char *)v97 + 697) >= 0
            && ((*((_BYTE *)a2 + 32) & 0x10) != 0 || *((char *)a2 + 32) < 0 || (*((_DWORD *)a2 + 8) & 0x800) != 0) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v99, (__int64)&this[141]);
            v110 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v97 + 120LL))(v97);
            v5 = *(PVOID *)std::_Hash<std::_Uset_traits<Microsoft::Diagnostics::ITriggerDef const *,std::_Uhash_compare<Microsoft::Diagnostics::ITriggerDef const *,Microsoft::Diagnostics::TriggerDefRawPtrHash,Microsoft::Diagnostics::TriggerDefRawPtrEqualsPred>,std::allocator<Microsoft::Diagnostics::ITriggerDef const *>,0>>::find(
                             &this[161],
                             &v111,
                             &v110) != this[162].Ptr;
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v99);
            v42 = v97;
          }
          *((_BYTE *)v42 + 697) = (v5 << 6) | *((_BYTE *)v42 + 697) & 0xBF;
          v110 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                         (__int64)v42,
                                                                                         v39,
                                                                                         v40)
                                                                           + 8);
          v43 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v97 + 120LL))(v97);
          Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v110, v43);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
            IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v97);
          else
            IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v97);
          if ( !IsWindowsDiagnosticData
            || (*((_BYTE *)a2 + 32) & 8) != 0
            || (*((_DWORD *)a2 + 8) & 0x400) != 0 && v36
            || (*((_BYTE *)a2 + 32) & 4) != 0 && v35 )
          {
            if ( v34 + *(double *)&this[157].Ptr > 100.0 )
            {
              v48 = v97;
              *((_BYTE *)v97 + 697) |= 0x10u;
              *((_BYTE *)v48 + 696) &= ~0x40u;
              *((_BYTE *)v48 + 696) |= v35 << 6;
              *((_BYTE *)v97 + 696) = *((_BYTE *)v97 + 696) & 0x7F | (v36 << 7);
            }
          }
          else
          {
            *((_QWORD *)v97 + 37) = 0LL;
          }
          v49 = v97;
          if ( v5 || (*((_BYTE *)v97 + 697) & 0x10) != 0 )
          {
            if ( (*((_BYTE *)v97 + 697) & 0x10) == 0 )
            {
              *((_QWORD *)v97 + 37) = 0x4059000000000000LL;
              LOWORD(v110) = 1;
              *(_WORD *)((char *)v97 + 289) = 1;
              v49 = v97;
            }
            if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)v49, &v110) != 2 )
            {
              Microsoft::Diagnostics::EventRateMonitor::AddTrigger(
                (Microsoft::Diagnostics::EventRateMonitor *)this[184].Ptr,
                v97);
              v50 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v97 + 80LL))(v97);
              if ( Microsoft::Diagnostics::ThrottleMonitor::IsProviderThrottled(
                     (Microsoft::Diagnostics::ThrottleMonitor *)&this[171],
                     v50) )
              {
                HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                     v45,
                                     v46,
                                     v47);
                Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnThrottlingCounter(HeartbeatManager, v52, v53, v54);
                if ( *(_BYTE *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *, Microsoft::Diagnostics::ProcessStateEventBasedMetadata **))(*(_QWORD *)v97 + 72LL))(
                                 v97,
                                 &v110) == 3 )
                {
                  v58 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)v55,
                          v56,
                          v57);
                  Microsoft::Diagnostics::HeartBeat::IncreaseCriticalDataThrottleDroppedCounter(v58);
                }
                std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v112, v55);
                Performance::TdhTools::CEventInformation::~CEventInformation(
                  (Performance::TdhTools::CEventInformation *)v100,
                  v59);
                if ( v98 )
                  std::_Ref_count_base::_Decref(v98);
                return;
              }
            }
            if ( v5 || (*((_BYTE *)v97 + 697) & 0x10) != 0 )
            {
              if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl)
                || (v67 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v97 + 128LL))(v97),
                    !Microsoft::Diagnostics::IAsimovEvent::IsGroupWinExt(v67)) )
              {
                Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties(
                  v97,
                  *((const struct _EVENT_RECORD **)a2 + 3),
                  *((const struct UtcJsonEtwReader **)a2 + 1));
                Microsoft::Diagnostics::ETWTriggerInst::RecordEventBodyProperties(
                  v97,
                  *((const struct _EVENT_RECORD **)a2 + 3),
                  (const struct Performance::TdhTools::CEventInformation *)v100,
                  *((struct UtcJsonEtwReader **)a2 + 1),
                  *((_DWORD *)a2 + 9),
                  0,
                  0);
              }
              v71 = (Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)*((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                                                                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                                                                            v68,
                                                                                            v69,
                                                                                            v70)
                                                                              + 8);
              v72 = (const struct Microsoft::Diagnostics::ITriggerDef *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v97 + 120LL))(v97);
              if ( Microsoft::Diagnostics::ProcessStateEventBasedMetadata::IsTriggerApplicable(v71, v72) )
              {
                MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                   (__int64)v73,
                                   v74,
                                   v75);
                Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
                  *((Microsoft::Diagnostics::AppIdMetadata **)MetadataEngine + 8),
                  v97);
              }
              if ( (*((_BYTE *)v97 + 697) & 0x10) != 0 || v5 )
              {
                Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(v97);
                v79 = v97;
                if ( *((char *)v97 + 697) < 0 )
                {
                  v80 = (Microsoft::Diagnostics::ITriggerInst **)std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                                                                   v99,
                                                                   (__int64 *)&v97);
                  Microsoft::Diagnostics::TriggerAggregator::AddTrigger(
                    (Microsoft::Diagnostics::TriggerAggregator *)&this[186],
                    v80);
                  if ( v99[1] )
                    std::_Ref_count_base::_Decref(v99[1]);
                  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v112, v81);
                  Performance::TdhTools::CEventInformation::~CEventInformation(
                    (Performance::TdhTools::CEventInformation *)v100,
                    v82);
                  if ( v98 )
                    std::_Ref_count_base::_Decref(v98);
                  return;
                }
                *((_BYTE *)v97 + 698) = *((_BYTE *)v97 + 698) & 0xEF | (*(_WORD *)a2 != 2 ? 0 : 0x10);
                Microsoft::Diagnostics::LifetimeManager::GetAgent(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  (__int64)v79,
                  v77,
                  v78);
                v83 = std::static_pointer_cast<Microsoft::Diagnostics::ITriggerDef const,Microsoft::Diagnostics::IScenarioSerializable const>(
                        v99,
                        (__int64 *)&v97);
                Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
                  (Microsoft::Diagnostics::AgentTriggerBuffer *)(v84 + 280),
                  v83);
                if ( v99[1] )
                  std::_Ref_count_base::_Decref(v99[1]);
                TickCount64 = GetTickCount64();
                if ( (PVOID)(TickCount64 - (unsigned __int64)this[170].Ptr) >= this[169].Ptr )
                {
                  this[170].Ptr = (PVOID)TickCount64;
                  v88 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          (__int64)v73,
                          v86,
                          v87);
                  Microsoft::Diagnostics::HeartBeat::Fire(v88);
                }
              }
              std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v112, v73);
              Performance::TdhTools::CEventInformation::~CEventInformation(
                (Performance::TdhTools::CEventInformation *)v100,
                v89);
              if ( v98 )
                std::_Ref_count_base::_Decref(v98);
              return;
            }
          }
          v60 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v45,
                  v46,
                  v47);
          Microsoft::Diagnostics::HeartBeat::IncreaseDroppedConsumerCounter(v60, v61, v62, v63);
          if ( Microsoft::Diagnostics::AgentETWConsumer::ShouldProviderBeDisallowed(
                 (Microsoft::Diagnostics::AgentETWConsumer *)this,
                 v97) )
          {
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v99, (__int64)&this[141]);
            v65 = (_OWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)v97 + 80LL))(v97);
            if ( *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::insert<0,0>(
                              (__int64 *)&this[155],
                              (__int64)&v104,
                              v65)
                          + 8) )
              (*((void (__fastcall **)(RTL_SRWLOCK *))this[1].Ptr + 3))(this + 1);
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v99);
          }
          std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v112, v64);
          Performance::TdhTools::CEventInformation::~CEventInformation(
            (Performance::TdhTools::CEventInformation *)v100,
            v66);
          if ( v98 )
            std::_Ref_count_base::_Decref(v98);
          return;
        }
        Microsoft::Diagnostics::CoreBlockedBySamplingCache::FireSyntheticEventIfNotInCache(
          (Microsoft::Diagnostics::CoreBlockedBySamplingCache *)&this[481],
          v97);
        std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v112, v37);
        Performance::TdhTools::CEventInformation::~CEventInformation(
          (Performance::TdhTools::CEventInformation *)v100,
          v38);
        if ( v98 )
          std::_Ref_count_base::_Decref(v98);
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x22C,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
        (const char *)(unsigned int)EventInformation);
      v10 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v7,
              v8,
              v9);
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v10, v11, v12, v13);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v112, v14);
      Performance::TdhTools::CEventInformation::~CEventInformation(
        (Performance::TdhTools::CEventInformation *)v100,
        v15);
      if ( v98 )
        std::_Ref_count_base::_Decref(v98);
    }
  }
  catch ( ... )
  {
    v90 = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            (__int64)&v96,
            v16,
            v17);
    Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(v90, v91, v92, v93);
    v95 = wil::ResultFromCaughtException(v94);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x326,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\agentetwconsumer.cpp",
      (const char *)v95);
  }
}
