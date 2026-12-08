/*
 * XREFs of DxgkIsAdapterCoreSyncAcquired
 * Callers:
 *     DpExcludeAdapterAccess
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiFdoWaitConnectionChangeComplete
 *     DpiMiracastSendSyncUserModeRequest
 *     DpiPowerArbiterThread
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?IsCoreSyncAcquired@DXGADAPTER@@QEAAEW4DXGADAPTERCORESYNC_LEVEL@@@Z
 *     DxgkLogInternalTriageEvent
 */

BOOLEAN __fastcall DxgkIsAdapterCoreSyncAcquired(DXGADAPTER *a1, int a2)
{
  if ( a1 )
  {
    return DXGADAPTER::IsCoreSyncAcquired(a1, a2);
  }
  WdLogSingleEntry0(2LL, a2);
  WdLogGlobalForLineNumber = 393;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"No pAdapter specified", 393LL, 0LL, 0LL, 0LL, 0LL);
  return 0;
}
