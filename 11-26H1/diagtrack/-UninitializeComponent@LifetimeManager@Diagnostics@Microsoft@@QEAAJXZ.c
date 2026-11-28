/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x180230824 (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1802311F8 (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x180231378 (-StandaloneMain@@YAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_3_::_lambda_1___ @ 0x180241838 (wil--details--lambda_call__Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_3_--_.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180022670 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18004E67C (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800BCB80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8B5C (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800E2060 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CFA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x18013C100 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013C130 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z @ 0x1801A4EB8 (--$-9V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801E88C4 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     WINRT_IMPL_InterlockedFlushSList @ 0x180229584 (WINRT_IMPL_InterlockedFlushSList.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235CFC (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802423C8 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x180243E54 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180244794 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024B1D4 (-LogStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?clear@factory_cache_entry_base@impl@winrt@@QEAAXXZ @ 0x18024DBC4 (-clear@factory_cache_entry_base@impl@winrt@@QEAAXXZ.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024FFD4 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802530A4 (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180254574 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180262D4C (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180267024 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026ED4C (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18027493C (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027993C (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B0304 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B614C (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802EACE8 (-Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F3DD8 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1802F450C (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180303FEC (-CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18031FA2C (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18032AE10 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  Microsoft::Diagnostics::EscalationEngine *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  Microsoft::Diagnostics::UsageAnalyzer *v6; // rcx
  Microsoft::Diagnostics::SystemStateManager *v7; // rcx
  void (__fastcall ***v8)(_QWORD); // rcx
  Microsoft::Diagnostics::UserManager *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rbx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v12; // rdx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::ScenarioManager *v18; // rcx
  Microsoft::Diagnostics::AgentManager *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  Microsoft::Diagnostics::TriggerAggregator *v22; // rcx
  __int64 ***v23; // rbx
  __int64 *v24; // rbx
  __int64 **v25; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx
  LARGE_INTEGER *v28; // rbx
  Microsoft::Diagnostics::RemoteAggregatorManager *v29; // rcx
  void **v30; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *v31; // rcx
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  Microsoft::Diagnostics::EscalationEngine *v39; // rcx
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *v41; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  const char *v45; // r9
  Microsoft::Diagnostics::EventTranscriptManager *v46; // rcx
  Microsoft::Diagnostics::ExporterManager *v47; // rcx
  __int64 v48; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v49; // rcx
  PSLIST_ENTRY v50; // rax
  _SLIST_ENTRY *Next; // rdi
  const char *v52; // r9
  __int64 result; // rax
  unsigned int v54[4]; // [rsp+30h] [rbp-5C8h] BYREF
  Microsoft::Diagnostics::DevHealthMonTenant *v55[2]; // [rsp+40h] [rbp-5B8h] BYREF
  __int128 v56; // [rsp+50h] [rbp-5A8h] BYREF
  __int128 v57; // [rsp+60h] [rbp-598h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+70h] [rbp-588h] BYREF
  _CONTEXT ContextRecord; // [rsp+110h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5F8h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v55, (__int64)this + 2376);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v55);
    v2 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 246);
    if ( v2 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v2);
    v3 = *((_QWORD *)this + 260);
    if ( v3 )
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v3 + 56));
    v4 = *((_QWORD *)this + 235);
    if ( v4 && *(_QWORD *)(v4 + 1104) )
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v4 + 1104));
    v5 = (void *)*((_QWORD *)this + 268);
    if ( v5 )
    {
      Microsoft::Diagnostics::UtcWatchdog::BeginShutdown(v5);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 268),
        0);
    }
    v6 = (Microsoft::Diagnostics::UsageAnalyzer *)*((_QWORD *)this + 258);
    if ( v6 )
      Microsoft::Diagnostics::UsageAnalyzer::LogStatsToSynthetic(v6);
    v7 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 257);
    if ( v7 )
      Microsoft::Diagnostics::SystemStateManager::BeginShutdown(v7);
    v8 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 260);
    if ( v8 )
      (**v8)(v8);
    v9 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 261);
    if ( v9 )
    {
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v9);
      v11 = *((_QWORD *)this + 261);
      v12 = *(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v11 + 376);
      *(_QWORD *)(v11 + 376) = 0LL;
      if ( v12 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v10, v12);
      v13 = *(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v11 + 384);
      *(_QWORD *)(v11 + 384) = 0LL;
      if ( v13 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v10, v13);
    }
    if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((_QWORD *)this + 239) )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 238) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 239), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 239,
        0LL);
    }
    if ( *((_QWORD *)this + 253) )
    {
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
      *(_OWORD *)v55 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager);
    }
    v18 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 238);
    if ( v18 )
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v18);
    v19 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 264);
    if ( v19 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v19);
    v20 = *((_QWORD *)this + 267);
    if ( v20 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    v21 = *((_QWORD *)this + 240);
    if ( v21 )
    {
      SetEvent(*(HANDLE *)(v21 + 584));
      if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((_QWORD *)this + 241) )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 241), 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 241,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 240), (char *)this + 2352);
    }
    v22 = (Microsoft::Diagnostics::TriggerAggregator *)*((_QWORD *)this + 279);
    if ( v22 )
      Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v22);
    v23 = (__int64 ***)*((_QWORD *)this + 262);
    if ( v23 )
    {
      v24 = **v23;
      while ( !*((_BYTE *)v24 + 25) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24[8] + 64LL))(v24[8]);
        v25 = (__int64 **)v24[2];
        if ( *((_BYTE *)v25 + 25) )
        {
          for ( i = (__int64 *)v24[1]; !*((_BYTE *)i + 25) && v24 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v24 = i;
          v24 = i;
        }
        else
        {
          v24 = (__int64 *)v24[2];
          for ( j = *v25; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v24 = j;
        }
      }
      v55[0] = 0LL;
      *(_OWORD *)v54 = *(_OWORD *)&off_1803A9FB0;
      Microsoft::Diagnostics::TenantManager::GetTenant(*((__int64 ***)this + 262), (__m128i *)v54, v55);
      if ( v55[0] )
        Microsoft::Diagnostics::DevHealthMonTenant::CleanUp(v55[0]);
    }
    v28 = 0LL;
    v55[0] = 0LL;
    v29 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)this + 274);
    if ( v29 )
    {
      v30 = (void **)Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(v29);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        (void **)v55,
        v30);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v54);
      v28 = (LARGE_INTEGER *)v55[0];
    }
    v31 = (Microsoft::Diagnostics::SyntheticAggregationManager *)*((_QWORD *)this + 277);
    if ( v31 )
      Microsoft::Diagnostics::SyntheticAggregationManager::FireSyntheticEvents(v31);
    v32 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this);
    v33 = 0LL;
    if ( !*((_BYTE *)this + 2269) )
      v33 = v32;
    v34 = *((_QWORD *)this + 236);
    if ( v34 )
    {
      *(_BYTE *)(v34 + 201) = 1;
      *(_QWORD *)(v34 + 208) = v33;
    }
    v35 = *((_QWORD *)this + 235);
    if ( v35 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v54, v35 + 712);
      Microsoft::Diagnostics::TpSerialWork::Close((unsigned __int64 *)(v35 + 984));
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v54);
    }
    if ( wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((_QWORD *)this + 237) )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 236) + 168LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 237), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 237,
        0LL);
    }
    v39 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 246);
    if ( v39 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v39);
    if ( *((_QWORD *)this + 266) )
    {
      HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v36,
                           v37,
                           v38);
      Microsoft::Diagnostics::HeartBeat::Fire(HeartbeatManager);
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 266));
    }
    v41 = (Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 251);
    if ( v41 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v41);
    v42 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 270);
    if ( v42 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v42);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (__int64 *)this + 282,
      0LL);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 992));
    *((_BYTE *)this + 2281) = 1;
    v46 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 259);
    if ( v46 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v46);
    v47 = (Microsoft::Diagnostics::ExporterManager *)*((_QWORD *)this + 278);
    if ( v47 )
      Microsoft::Diagnostics::ExporterManager::Uninitialize(v47);
    v48 = *((_QWORD *)this + 260);
    if ( v48 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
    v49 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 268);
    if ( v49 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v49);
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this, v43, v44, v45);
    v50 = WINRT_IMPL_InterlockedFlushSList(&`winrt::impl::get_factory_cache'::`2'::cache);
    if ( v50 )
    {
      do
      {
        Next = v50->Next;
        winrt::impl::factory_cache_entry_base::clear((winrt::impl::factory_cache_entry_base *)&v50[-1]);
        v50 = Next;
      }
      while ( Next );
    }
    sqlite3_shutdown();
    if ( v28 )
    {
      if ( !*((_BYTE *)this + 2277) )
      {
        v54[0] = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this) + 3000;
        v56 = *(_OWORD *)&off_1803A9E40;
        v57 = *(_OWORD *)&off_1803A9E50;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v57, &v56, v54);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v28, v54[0]) )
        {
          memset_0(&ExceptionRecord.ExceptionRecord, 0, 0x90uLL);
          ExceptionRecord.ExceptionCode = -536870913;
          ExceptionRecord.ExceptionFlags = 1;
          memset_0(&ContextRecord, 0, sizeof(ContextRecord));
          ContextRecord.ContextFlags = 1048607;
          RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, v28);
        }
      }
    }
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)v55);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6EA,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v52);
  }
  return result;
}
