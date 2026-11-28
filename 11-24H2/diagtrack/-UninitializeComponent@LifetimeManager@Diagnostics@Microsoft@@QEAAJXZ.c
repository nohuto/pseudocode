/*
 * XREFs of ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F785C
 * Callers:
 *     ?HandleStopEvent@@YAJXZ @ 0x1801CD95C (-HandleStopEvent@@YAJXZ.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1801CE3BC (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1801CE56C (-StandaloneMain@@YAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_3_::_lambda_1___ @ 0x1801EBAE8 (wil--details--lambda_call__Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_3_--_.c)
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1DC8 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D8CC (-FireSyntheticEvents@SyntheticAggregationManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18008C798 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B868C (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??R?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@Z @ 0x1800EA1A8 (--R-$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@QEBAXPEAUDef.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FABAC (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z @ 0x180116714 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXVDiagTrackStatus@EnumDetails@234@@Z.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x180116778 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180142BA4 (-VerifyPermanentThreadsNotExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ @ 0x180146004 (-Close@TpSerialWork@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     WINRT_IMPL_InterlockedFlushSList @ 0x1801C66D8 (WINRT_IMPL_InterlockedFlushSList.c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D6C4C (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801ECAEC (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?BeginShutdown@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801ED524 (-BeginShutdown@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EE534 (-Clear@InProcCallbacks@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EEFA4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?clear@factory_cache_entry_base@impl@winrt@@QEAAXXZ @ 0x1801F9274 (-clear@factory_cache_entry_base@impl@winrt@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?Pdcv2ActivationClientUnregister@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801F93F4 (-reset@-$unique_storage@U-$resource_policy@PEAX$$A6AJPEAX@Z$1-Pdcv2ActivationClientUnregister@@Y.c)
 *     ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FC2D8 (-ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200150 (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180201944 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x180219D64 (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021DD18 (-VerifyPermanentThreadsHaveExited@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180225C10 (-ShutdownConnection@Agent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18022E330 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180235820 (-ShutdownConnections@AgentManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802742E8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x18027B594 (-FinishAllPendingWork@EscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802C0F58 (-Uninitialize@ExporterManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D2C44 (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x1802D4020 (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 *     ?CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E5C7C (-CleanUp@DevHealthMonTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18030216C (-BeginShutdown@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18030E880 (-SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(
        Microsoft::Diagnostics::LifetimeManager *this)
{
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  Microsoft::Diagnostics::EscalationEngine *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  _TP_TIMER **v9; // rcx
  Microsoft::Diagnostics::SystemStateManager *v10; // rcx
  void (__fastcall ***v11)(_QWORD); // rcx
  Microsoft::Diagnostics::UserManager *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext *v15; // rdx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::ScenarioManager *v17; // rcx
  Microsoft::Diagnostics::AgentManager *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char *v21; // rcx
  Microsoft::Diagnostics::TriggerAggregator *v22; // rcx
  __int64 ***v23; // rbx
  __int64 *v24; // rbx
  __int64 **v25; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  Microsoft::Diagnostics::RemoteAggregatorManager *v28; // rcx
  void **v29; // rax
  Microsoft::Diagnostics::SyntheticAggregationManager *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rbx
  Microsoft::Diagnostics::EscalationEngine *v34; // rcx
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *v36; // rcx
  Microsoft::Diagnostics::SevilleEventlogManager *v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  Microsoft::Diagnostics::EventTranscriptManager *v41; // rcx
  Microsoft::Diagnostics::ExporterManager *v42; // rcx
  __int64 v43; // rcx
  Microsoft::Diagnostics::UtcWatchdog *v44; // rcx
  PSLIST_ENTRY v45; // rax
  _SLIST_ENTRY *Next; // rbx
  const char *v47; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::DevHealthMonTenant *v49; // [rsp+30h] [rbp-5E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+38h] [rbp-5E0h] BYREF
  void *v51; // [rsp+40h] [rbp-5D8h] BYREF
  __int128 v52; // [rsp+50h] [rbp-5C8h] BYREF
  __m128i v53; // [rsp+60h] [rbp-5B8h] BYREF
  _BYTE v54[16]; // [rsp+70h] [rbp-5A8h] BYREF
  _BYTE v55[16]; // [rsp+80h] [rbp-598h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+90h] [rbp-588h] BYREF
  _CONTEXT ContextRecord; // [rsp+130h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(4);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)v54,
      (Microsoft::Diagnostics::LifetimeManager *)((char *)this + 1560));
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v54);
    v5 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 144);
    if ( v5 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v5);
    v6 = *((_QWORD *)this + 158);
    if ( v6 )
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v6 + 56));
    v7 = *((_QWORD *)this + 133);
    if ( v7 && *(_QWORD *)(v7 + 768) )
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(v7 + 768));
    v8 = (void *)*((_QWORD *)this + 166);
    if ( v8 )
    {
      Microsoft::Diagnostics::UtcWatchdog::BeginShutdown(v8);
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsNotExited(
        *((Microsoft::Diagnostics::UtcWatchdog **)this + 166),
        0);
    }
    v9 = (_TP_TIMER **)*((_QWORD *)this + 156);
    if ( v9 )
      Microsoft::Diagnostics::UsageAnalyzer::BeginShutdown(v9);
    v10 = (Microsoft::Diagnostics::SystemStateManager *)*((_QWORD *)this + 155);
    if ( v10 )
      Microsoft::Diagnostics::SystemStateManager::BeginShutdown(v10);
    v11 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 158);
    if ( v11 )
      (**v11)(v11);
    v12 = (Microsoft::Diagnostics::UserManager *)*((_QWORD *)this + 159);
    if ( v12 )
    {
      Microsoft::Diagnostics::UserManager::ClearAllCallbacks(v12);
      v14 = *((_QWORD *)this + 159);
      v15 = *(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v14 + 232);
      *(_QWORD *)(v14 + 232) = 0LL;
      if ( v15 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v13, v15);
      v2 = *(Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext **)(v14 + 240);
      *(_QWORD *)(v14 + 240) = 0LL;
      if ( v2 )
        std::default_delete<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator()(v13, v2);
    }
    if ( (unsigned __int64)(*((_QWORD *)this + 137) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 136) + 16LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 137), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 137,
        0LL);
    }
    if ( *((_QWORD *)this + 151) )
    {
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             (__int64)v2,
                             v3,
                             v4);
      v52 = *(_OWORD *)&Microsoft::Diagnostics::HeartbeatManager::k_heartbeatTimerName;
      Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(SystemStateManager);
    }
    v17 = (Microsoft::Diagnostics::ScenarioManager *)*((_QWORD *)this + 136);
    if ( v17 )
      Microsoft::Diagnostics::ScenarioManager::SerializeETWForwarders(v17);
    v18 = (Microsoft::Diagnostics::AgentManager *)*((_QWORD *)this + 162);
    if ( v18 )
      Microsoft::Diagnostics::AgentManager::ShutdownConnections(v18);
    v19 = *((_QWORD *)this + 165);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
    v20 = *((_QWORD *)this + 138);
    if ( v20 )
    {
      SetEvent(*(HANDLE *)(v20 + 392));
      v21 = (char *)*((_QWORD *)this + 139);
      if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v21, 0xFFFFFFFF);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          (void **)this + 139,
          0LL);
      }
      Microsoft::Diagnostics::TriggerListener::ShutdownConsumerThreads(*((_QWORD *)this + 138), (char *)this + 1536);
    }
    v22 = (Microsoft::Diagnostics::TriggerAggregator *)*((_QWORD *)this + 177);
    if ( v22 )
      Microsoft::Diagnostics::TriggerAggregator::StopAggregation(v22);
    v23 = (__int64 ***)*((_QWORD *)this + 160);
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
      v49 = 0LL;
      v53 = *(__m128i *)&off_18039B770;
      Microsoft::Diagnostics::TenantManager::GetTenant(*((_QWORD *)this + 160), &v53, &v49);
      if ( v49 )
        Microsoft::Diagnostics::DevHealthMonTenant::CleanUp(v49);
    }
    Timeout = 0LL;
    v28 = (Microsoft::Diagnostics::RemoteAggregatorManager *)*((_QWORD *)this + 172);
    if ( v28 )
    {
      v29 = (void **)Microsoft::Diagnostics::RemoteAggregatorManager::BeginShutdown(v28);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
        (void **)&Timeout,
        v29);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v51);
    }
    v30 = (Microsoft::Diagnostics::SyntheticAggregationManager *)*((_QWORD *)this + 175);
    if ( v30 )
      Microsoft::Diagnostics::SyntheticAggregationManager::FireSyntheticEvents(v30);
    v31 = *(unsigned int *)this;
    if ( *((_BYTE *)this + 1453) )
      v31 = 0LL;
    v32 = *((_QWORD *)this + 134);
    if ( v32 )
    {
      *(_BYTE *)(v32 + 105) = 1;
      *(_QWORD *)(v32 + 112) = (unsigned int)v31;
    }
    v33 = *((_QWORD *)this + 133);
    if ( v33 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)v55,
        (std::_Mutex_base *)(v33 + 472));
      Microsoft::Diagnostics::TpSerialWork::Close((char *)(v33 + 696));
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v55);
    }
    if ( (unsigned __int64)(*((_QWORD *)this + 135) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      SetEvent(*(HANDLE *)(*((_QWORD *)this + 134) + 72LL));
      Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 135), 0xFFFFFFFF);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)this + 135,
        0LL);
    }
    v34 = (Microsoft::Diagnostics::EscalationEngine *)*((_QWORD *)this + 144);
    if ( v34 )
      Microsoft::Diagnostics::EscalationEngine::FinishAllPendingWork(v34);
    if ( *((_QWORD *)this + 164) )
    {
      HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v31,
                           v3,
                           v4);
      Microsoft::Diagnostics::HeartBeat::Fire(HeartbeatManager);
      Microsoft::Diagnostics::Agent::ShutdownConnection(*((Microsoft::Diagnostics::Agent **)this + 164));
    }
    v36 = (Microsoft::Diagnostics::AsimovUploadQueue *)*((_QWORD *)this + 149);
    if ( v36 )
      Microsoft::Diagnostics::AsimovUploadQueue::EndTimers(v36);
    v37 = (Microsoft::Diagnostics::SevilleEventlogManager *)*((_QWORD *)this + 168);
    if ( v37 )
      Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(v37);
    wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long Pdcv2ActivationClientUnregister(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (char *)this + 1440,
      0LL);
    Microsoft::Diagnostics::InProcCallbacks::Clear((Microsoft::Diagnostics::LifetimeManager *)((char *)this + 608));
    *((_BYTE *)this + 1465) = 1;
    v41 = (Microsoft::Diagnostics::EventTranscriptManager *)*((_QWORD *)this + 157);
    if ( v41 )
      Microsoft::Diagnostics::EventTranscriptManager::BeginShutdown(v41);
    v42 = (Microsoft::Diagnostics::ExporterManager *)*((_QWORD *)this + 176);
    if ( v42 )
      Microsoft::Diagnostics::ExporterManager::Uninitialize(v42);
    v43 = *((_QWORD *)this + 158);
    if ( v43 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
    v44 = (Microsoft::Diagnostics::UtcWatchdog *)*((_QWORD *)this + 166);
    if ( v44 )
      Microsoft::Diagnostics::UtcWatchdog::VerifyPermanentThreadsHaveExited(v44);
    Microsoft::Diagnostics::LifetimeManager::DestroySubsystems(this, v38, v39, v40);
    v45 = WINRT_IMPL_InterlockedFlushSList(&`winrt::impl::get_factory_cache'::`2'::cache);
    if ( v45 )
    {
      do
      {
        Next = v45->Next;
        winrt::impl::factory_cache_entry_base::clear((winrt::impl::factory_cache_entry_base *)&v45[-1]);
        v45 = Next;
      }
      while ( Next );
    }
    sqlite3_shutdown();
    if ( Timeout )
    {
      if ( !*((_BYTE *)this + 1461) )
      {
        LODWORD(v49) = *(_DWORD *)this + 3000;
        v53 = *(__m128i *)&off_18039B620;
        v52 = *(_OWORD *)&off_18039B610;
        Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v52, &v53, &v49);
        if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(Timeout, (DWORD)v49) )
        {
          memset_0(&ExceptionRecord.ExceptionRecord, 0, 0x90uLL);
          ExceptionRecord.ExceptionCode = -536870913;
          ExceptionRecord.ExceptionFlags = 1;
          memset_0(&ContextRecord, 0, sizeof(ContextRecord));
          ContextRecord.ContextFlags = 1048607;
          RtlReportExceptionEx(&ExceptionRecord, &ContextRecord, 8u, Timeout);
        }
      }
    }
    Microsoft::Diagnostics::Utils::General::SetDiagTrackStatus(0);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&Timeout);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6D8,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           v47);
  }
  return result;
}
