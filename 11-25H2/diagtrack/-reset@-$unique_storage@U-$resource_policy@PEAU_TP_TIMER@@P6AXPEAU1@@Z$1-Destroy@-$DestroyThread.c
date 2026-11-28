/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5B8
 * Callers:
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800EA390 (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     ??0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcancellation_token_source@Concurrency@@K@Z @ 0x1800EA51C (--0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcanc.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1801033D0 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x18012A1A4 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x18018CE90 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180198160 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 *     ??$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x1801C6748 (--$EnsureCoalescedTimerSRUM@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_.c)
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801C8CA8 (-ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ?BeginShutdown@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EC994 (-BeginShutdown@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF5C0 (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF6A4 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAll@TpSynchronizedTimer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802005E4 (-CancelAll@TpSynchronizedTimer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802191D4 (-BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x18021C850 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18022CFF0 (-BeginShutdown@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA-AV-$unique_any_t@V-$unique_st.c)
 *     ?Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022E614 (-Initialize@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x180291F9C (--0TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A54CC (--0TraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AA24C (--0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802AB714 (--0SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D15CC (-StartAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802D16DC (-StopAggregation@TriggerAggregator@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802D3638 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DDBE4 (--0IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1802F6FE4 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1801439DC (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        _TP_TIMER **a1,
        _TP_TIMER *a2)
{
  _TP_TIMER *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *a1 = a2;
}
