/*
 * XREFs of McTemplateK0d_EtwWriteTransfer
 * Callers:
 *     EtwTraceContactVisualizationInfo
 *     EtwTraceConvertibleState
 *     EtwTraceDockState
 *     EtwTraceDwmSyncFlushForceRenderAndWaitForBatchBegin
 *     EtwTraceDwmSyncFlushForceRenderAndWaitForBatchEnd
 *     EtwTraceEdgyDetectionStop
 *     EtwTraceFlipManagerCreate
 *     EtwTraceFlipManagerDestroy
 *     EtwTraceFlipManagerLost
 *     EtwTracePointerDeviceTransformationStart
 *     EtwTracePointerDeviceTransformationStop
 *     EtwTracePointerPredictionStart
 *     EtwTracePointerPredictionStop
 *     EtwTracePowerOnGdiBegin
 *     EtwTracePowerOnGdiEnd
 *     EtwTracePowerOnMonitorEnd
 *     EtwTraceScreenSaverProcessEvent
 *     EtwTraceSPIBlockedByFiltering
 *     EtwTraceTouchPadConfidenceUpped
 *     EtwTraceTouchPadTypeDiscovered
 *     EtwTraceWinlogonSleepEndEvent
 *     EtwTraceWinlogonSleepStartEvent
 *     EtwTracexxxUserResetDisplayDeviceBegin
 *     EtwTracexxxUserResetDisplayDeviceEnd
 *     EtwTracPowerOnMonitoreBegin
 *     rimPopulateContactFrameData
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0d_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-38h] BYREF
  int *v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  v6 = &v9;
  v8 = 0;
  v7 = 4;
  return McGenEventWrite_EtwWriteTransfer(W32kControlGuid_Context, a2, &W32kControlGuid, 2u, &v5);
}
