/*
 * XREFs of ?MonitorCleanupGlobal@@YAJXZ
 * Callers:
 *     DriverEntry
 *     DxgkUnload
 * Callees:
 *     ?DeleteGlobalCache@EDIDCACHE@DxgMonitor@@SAXXZ
 *     ?DestroyStaticUSB4Class@MONITOR_MGR@@SAXXZ
 *     ?MonitorCleanupAdditionalTiming@@YAXXZ
 */

__int64 MonitorCleanupGlobal(void)
{
  KIRQL v0; // al
  struct _LIST_ENTRY *Flink; // rbx

  WdLogNewEntry5_WdTrace();
  WdLogGlobalForLineNumber = 189;
  IoUnregisterPlugPlayNotification(MONITOR_MGR::_pInterfaceNotificationHandle);
  v0 = KeAcquireSpinLockRaiseToDpc(&MONITOR_MGR::_MonitorPendingEventTraceLock);
  Flink = MONITOR_MGR::_MonitorPendingEventTraceHead.Flink;
  KeReleaseSpinLock(&MONITOR_MGR::_MonitorPendingEventTraceLock, v0);
  if ( Flink != &MONITOR_MGR::_MonitorPendingEventTraceHead )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 208;
  }
  MONITOR_MGR::DestroyStaticUSB4Class();
  MonitorCleanupAdditionalTiming();
  DxgMonitor::EDIDCACHE::DeleteGlobalCache();
  return 0LL;
}
