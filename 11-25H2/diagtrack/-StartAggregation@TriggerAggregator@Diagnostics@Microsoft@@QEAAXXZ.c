/*
 * XREFs of ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D15CC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F1554 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802D4DD8 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ @ 0x180026208 (-SnapCurrentTimeAsEventTimeStamp@LifetimeManager@Diagnostics@Microsoft@@QEAA_JXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800E94AC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5B8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801504FC (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetAggregationStatsTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802D155C (-SetAggregationStatsTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::StartAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  _FILETIME v2; // rdx
  _FILETIME v3; // r8
  const char *v4; // r9
  __int64 v5; // r9
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v7; // r9
  __int128 v8; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v10[9]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v9,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 8));
  *((_FILETIME *)this + 88) = Microsoft::Diagnostics::LifetimeManager::SnapCurrentTimeAsEventTimeStamp((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( !*(_BYTE *)this )
  {
    Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      *(_QWORD *)&v2,
      *(_QWORD *)&v3,
      v4);
    v10[0] = off_180385800;
    v10[1] = this;
    v10[7] = v10;
    v8 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)this + 312);
    Microsoft::Diagnostics::SystemStateManager::RegisterConditionalTimer(v5, &v8, (__int64)v10);
    *(_BYTE *)this = 1;
    Microsoft::Diagnostics::TriggerAggregator::StartAggregationTimer(this);
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TriggerAggregator,&private: void Microsoft::Diagnostics::TriggerAggregator::FireAggregationStats(void)>,
                      this,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x49F,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      v7);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 89,
    ThreadpoolTimer);
  Microsoft::Diagnostics::TriggerAggregator::SetAggregationStatsTimer((PTP_TIMER *)this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v9);
}
