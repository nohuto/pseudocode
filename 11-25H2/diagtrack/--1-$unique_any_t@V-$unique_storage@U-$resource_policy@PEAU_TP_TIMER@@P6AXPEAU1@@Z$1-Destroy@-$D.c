/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014E390
 * Callers:
 *     _Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::TimedCancellationTokenUsage_::_1_::dtor$0 @ 0x18035CD56 (_Microsoft--Diagnostics--TimedCancellationTokenSource--TimedCancellationTokenUsage--TimedCancell.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$28 @ 0x180368432 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::TpSynchronizedTimer::CancelAll_::_1_::dtor$0 @ 0x18036913B (_Microsoft--Diagnostics--TpSynchronizedTimer--CancelAll_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$4 @ 0x18036A302 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$18 @ 0x18036B6A4 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$20 @ 0x18036B6D6 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::TimeTriggerScheduler::TimeTriggerScheduler_::_1_::dtor$0 @ 0x1803714AD (_Microsoft--Diagnostics--TimeTriggerScheduler--TimeTriggerScheduler_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$15 @ 0x18037230C (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$16 @ 0x180372325 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager_::_1_::dtor$0 @ 0x1803729BA (_Microsoft--Diagnostics--TimeTravelDebuggingManager--TimeTravelDebuggingManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager_::_1_::dtor$1 @ 0x1803729CC (_Microsoft--Diagnostics--TimeTravelDebuggingManager--TimeTravelDebuggingManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SnapshotManager::SnapshotManager_::_1_::dtor$2 @ 0x180372A71 (_Microsoft--Diagnostics--SnapshotManager--SnapshotManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator_::_1_::dtor$10 @ 0x180374C48 (_Microsoft--Diagnostics--TriggerAggregator--TriggerAggregator_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$20 @ 0x18037535B (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::IpAddressPrivacyGuardPattern::IpAddressPrivacyGuardPattern_::_1_::dtor$2 @ 0x180375E8F (_Microsoft--Diagnostics--IpAddressPrivacyGuardPattern--IpAddressPrivacyGuardPattern_--_1_--dtor$.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$3 @ 0x180378182 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$4 @ 0x18037819B (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$5 @ 0x1803781B4 (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v1);
}
