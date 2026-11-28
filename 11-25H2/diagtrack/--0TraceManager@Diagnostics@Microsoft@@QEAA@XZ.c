/*
 * XREFs of ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A54CC
 * Callers:
 *     ??$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VTraceManager@Diagnostics@Microsoft@@U?$default_delete@VTraceManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801E9D7C (--$make_unique@VTraceManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VTraceManager.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800E94AC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5B8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180125FE0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@std@@@2@@std@@QEAA@XZ @ 0x1801318BC (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$basic_string@DU-$ch.c)
 *     ??$?0W4EventOptions@wil@@$$V@?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@$$QEAW4EventOptions@1@@Z @ 0x1801593B4 (--$-0W4EventOptions@wil@@$$V@-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18021438C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ??0TraceSessionUsage@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A5748 (--0TraceSessionUsage@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagSlot@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802A590C (--1-$unique_ptr@VSelfDiagSlot@Diagnostics@Microsoft@@U-$default_delete@VSelfDiagSlot@Diagnostics.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x1802A8518 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AEE94 (--0AlternativeSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B1870 (--0AotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B3938 (--0MiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=24
char *__fastcall Microsoft::Diagnostics::TraceManager::TraceManager(char *pv)
{
  __int64 v2; // rax
  __int64 v3; // rax
  Microsoft::Diagnostics::MiniSlot *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v12; // r9
  _TP_TIMER *v13; // rax
  const char *v14; // r9
  __int128 v16; // [rsp+30h] [rbp-29h] BYREF
  __int128 v17; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v18[12]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  Microsoft::Diagnostics::MiniSlot *v20; // [rsp+C8h] [rbp+6Fh] BYREF
  void (__fastcall ***v21)(_QWORD, __int64); // [rsp+D0h] [rbp+77h] BYREF
  void (__fastcall ***v22)(_QWORD, __int64); // [rsp+D8h] [rbp+7Fh] BYREF

  *(_QWORD *)pv = &Microsoft::Diagnostics::TraceManager::`vftable';
  *((_WORD *)pv + 4) = 0;
  v20 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x4A8uLL);
  *(_QWORD *)&v16 = 0LL;
  *((_QWORD *)pv + 2) = Microsoft::Diagnostics::AlternativeSlot::AlternativeSlot(v20);
  v20 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x660uLL);
  v2 = Microsoft::Diagnostics::AotSlot::AotSlot(v20);
  v22 = 0LL;
  *((_QWORD *)pv + 3) = v2;
  v20 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x5A8uLL);
  v3 = Microsoft::Diagnostics::MiniSlot::MiniSlot(v20);
  v21 = 0LL;
  *((_QWORD *)pv + 4) = v3;
  v4 = (Microsoft::Diagnostics::MiniSlot *)operator new(0x490uLL);
  v20 = v4;
  LOBYTE(v5) = 1;
  LOBYTE(v6) = 3;
  Microsoft::Diagnostics::TraceSlot::TraceSlot(v4, v6, v5, 0LL);
  *(_QWORD *)v4 = &Microsoft::Diagnostics::SelfDiagSlot::`vftable';
  v20 = 0LL;
  *((_QWORD *)pv + 5) = v4;
  std::unique_ptr<Microsoft::Diagnostics::SelfDiagSlot>::~unique_ptr<Microsoft::Diagnostics::SelfDiagSlot>(&v20);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v21);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(&v22);
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>((void (__fastcall ****)(_QWORD, __int64))&v16);
  LODWORD(v20) = 0;
  v16 = *(_OWORD *)&off_18039C8D0;
  v17 = *(_OWORD *)&off_18039C8E0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)(pv + 48),
    (int *)&v20,
    &v17,
    &v16,
    1);
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(pv + 224), 256);
  *((_QWORD *)pv + 32) = 0LL;
  *((_QWORD *)pv + 33) = 0LL;
  *((_QWORD *)pv + 34) = 0LL;
  *((_QWORD *)pv + 35) = 0LL;
  *((_QWORD *)pv + 36) = 0LL;
  LODWORD(v20) = 0;
  ____0W4EventOptions_wil____V___unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA___QEAW4EventOptions_1__Z((_QWORD *)pv + 37);
  std::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>::map<std::wstring,std::string,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::string>>>((_QWORD *)pv + 38);
  Microsoft::Diagnostics::TraceSessionUsage::TraceSessionUsage((Microsoft::Diagnostics::TraceSessionUsage *)(pv + 320));
  *((_QWORD *)pv + 45) = 0LL;
  *((_QWORD *)pv + 46) = 0LL;
  if ( (unsigned __int16)(qword_180473112 - 3) > 1u )
  {
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v7,
                           v8,
                           v9);
    v18[0] = off_180394070;
    v18[1] = pv;
    v18[7] = v18;
    v17 = *(_OWORD *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(
      (__int64)SystemStateManager,
      &v17,
      (__int64)v18);
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TraceManager,&private: void Microsoft::Diagnostics::TraceManager::OnTimerExpire(void)>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x19,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v12);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 45,
    ThreadpoolTimer);
  v13 = CreateThreadpoolTimer(
          (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TraceManager,&private: void Microsoft::Diagnostics::TraceManager::UnthrottleSlotTimerCallback(void)>,
          pv,
          0LL);
  if ( !v13 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
      v14);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)pv + 46,
    v13);
  return pv;
}
