/*
 * XREFs of ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F3DD8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_3_::_lambda_1___ @ 0x1802F52F0 (wil--details--lambda_call__Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_3_--_.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802F65D4 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014E5F4 (-FireAggregationStats@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180254574 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::StopAggregation(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  Microsoft::Diagnostics::SystemStateManager *v5; // r8
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v7, (__int64)this + 8);
  if ( *(_BYTE *)this )
  {
    Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v2,
      v3,
      v4);
    v6 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)this + 51, v8);
    Microsoft::Diagnostics::SystemStateManager::UnregisterConditionalTimer(v5, (__int64)&v6);
    *(_BYTE *)this = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
  Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents(this, 1);
  Microsoft::Diagnostics::TriggerAggregator::FireAggregationStats(this);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (_TP_TIMER **)this + 107,
    0LL);
}
