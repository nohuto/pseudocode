/*
 * XREFs of ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1801439DC
 * Callers:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5B8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??1DeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EA610 (--1DeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014E304 (--1TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014E390 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$D.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18016268C (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x18018CE90 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180198160 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ @ 0x1801C8CA8 (-ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ.c)
 *     ??1OsEvents@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801CF930 (--1OsEvents@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBC28 (--1SnapshotManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBCC0 (--1TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBD0C (--1TimeTriggerScheduler@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FECF8 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TpSynchronizedTimer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FEEE8 (--1TpSynchronizedTimer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CancelAll@TpSynchronizedTimer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802005E4 (-CancelAll@TpSynchronizedTimer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x180218B64 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022C084 (--1RemoteAggregatorManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TraceManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A5948 (--1TraceManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802CEEA8 (--1TriggerAggregator@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802D3B50 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802DDCB4 (--1IpAddressPrivacyGuardPattern@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802F7864 (--1UsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, 1);
  CloseThreadpoolTimer(pti);
}
