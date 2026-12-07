/*
 * XREFs of McTemplateK0p_EtwWriteTransfer
 * Callers:
 *     ?RetrieveBatches@CConnection@DirectComposition@@AEAAJ_KPEAPEBUUCE_RDP_HEADER@@@Z
 *     EtwTraceDCompGetBatchEvent
 *     EtwTraceDCompSyncInfoCommitEvent
 *     EtwTraceDITSpeedHitTestFailedRevalidation
 *     EtwTraceFlipManagerBindingStart
 *     EtwTraceSleepInputIdle
 *     EtwTraceSmoothResizeTimeoutEvent
 *     EtwTraceWakeInputIdle
 *     NtDCompositionGetConnectionBatch
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0p_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  va_list v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(v5, va);
  v7 = 0;
  v6 = 8;
  return McGenEventWrite_EtwWriteTransfer(W32kControlGuid_Context, a2, a3, 2u, &v4);
}
