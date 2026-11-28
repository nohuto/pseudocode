/*
 * XREFs of ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800CBCBC
 * Callers:
 *     ?StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1802D2DF0 (-StartThread@TriggerListener@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18002BBB0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003A154 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180045720 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18008F54C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800CBAC8 (-ForceResize@TriggerBuffer@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800CBFC8 (-OnUpdateTraceState@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800CC3D8 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800E94AC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180180730 (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA?AUConfig@ConditionalTimer@23@XZ @ 0x18018A504 (-GetProducerThrottleTimerConfig@TriggerListener@Diagnostics@Microsoft@@SA-AUConfig@ConditionalTi.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180200DB4 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TriggerListener::TriggerListenerThread(HANDLE *this)
{
  wil::details *Event; // rbx
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  wil::details *v7; // rbx
  HANDLE CurrentThread; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::SystemStateManager *v16; // rsi
  __int64 ProducerThrottleTimerConfig; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  Microsoft::Diagnostics::SystemStateManager *v21; // rax
  DWORD v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  const char *v26; // r9
  Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v28; // rdx
  Microsoft::Diagnostics::LifetimeManager *v29; // rcx
  __int64 v30; // r8
  const char *v31; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::SystemStateManager *v33; // rax
  void *v34; // rdx
  wil *v35; // rcx
  __int64 result; // rax
  unsigned int v37; // eax
  void *v38; // rdx
  int v39; // [rsp+20h] [rbp-F8h]
  unsigned int v40; // [rsp+30h] [rbp-E8h]
  __int128 v41; // [rsp+40h] [rbp-D8h] BYREF
  wil::details *v42; // [rsp+50h] [rbp-C8h] BYREF
  const wchar_t *v43; // [rsp+58h] [rbp-C0h] BYREF
  __int128 v44; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+70h] [rbp-A8h]
  int v46; // [rsp+78h] [rbp-A0h]
  _QWORD v47[8]; // [rsp+80h] [rbp-98h] BYREF
  _BYTE v48[32]; // [rsp+C0h] [rbp-58h] BYREF
  HANDLE Handles[3]; // [rsp+E0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v42 = 0LL;
  Event = (wil::details *)CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v3);
  GetLastError();
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v42,
    Event);
  Handles[0] = this[49];
  Handles[1] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v4,
                             v5,
                             v6)
               + 7);
  v7 = v42;
  Handles[2] = v42;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, 2);
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v9,
                         v10,
                         v11);
  try
  {
    v47[0] = &std::_Func_impl_no_alloc<Microsoft::Diagnostics::ConditionalTimer::SetEventFireAction,void,>::`vftable';
    v47[1] = v7;
    v47[7] = v47;
    v41 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(SystemStateManager, &v41, v47);
    v16 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v13,
            v14,
            v15);
    ProducerThrottleTimerConfig = Microsoft::Diagnostics::TriggerListener::GetProducerThrottleTimerConfig(v48);
    v44 = *(_OWORD *)ProducerThrottleTimerConfig;
    v45 = *(_QWORD *)(ProducerThrottleTimerConfig + 16);
    v46 = *(_DWORD *)(ProducerThrottleTimerConfig + 24);
    v41 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(v16, &v41, (__int64)&v44);
    v21 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v18,
            v19,
            v20);
    v41 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
    Microsoft::Diagnostics::SystemStateManager::SetTimer(v21, &v41, 1);
    while ( 1 )
    {
      while ( 1 )
      {
        v22 = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF);
        if ( !v22 )
        {
          v33 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v23,
                  v25,
                  v26);
          v41 = *(_OWORD *)&Microsoft::Diagnostics::TriggerListener::k_producerThrottleTimerName;
          Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(v33);
          if ( v7 )
            wil::details::CloseHandle(v7, v34);
          return 0LL;
        }
        if ( v22 != 1 )
          break;
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 72)) )
        {
          this[19] = (HANDLE)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 72));
          Microsoft::Diagnostics::TriggerBuffer::ForceResize((Microsoft::Diagnostics::TriggerBuffer *)(this + 7));
        }
LABEL_10:
        TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::TraceManager::OnUpdateTraceState(TraceManager);
      }
      if ( v22 == 2 )
      {
        Microsoft::Diagnostics::ThrottleMonitor::UnthrottleAllProviders((Microsoft::Diagnostics::ThrottleMonitor *)this);
        goto LABEL_10;
      }
      if ( (unsigned int)dword_1804643B0 > 2 )
      {
        v43 = (const wchar_t *)"TriggerListenerThread";
        *(_QWORD *)&v41 = "false";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v24,
          (__int64)&unk_1803F54A0,
          v25,
          (__int64)v26,
          (const wchar_t **)&v41,
          &v43);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v29, v28, v30, v31);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
  }
  catch ( ... )
  {
    v37 = wil::ResultFromCaughtException(v35);
    v40 = v37;
    if ( v37 != -2147023781 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
        (const char *)v37,
        v39);
    if ( v42 )
    {
      LOBYTE(v38) = v37 != -2147023781;
      wil::details::CloseHandle(v42, v38);
    }
    return v40;
  }
  return result;
}
