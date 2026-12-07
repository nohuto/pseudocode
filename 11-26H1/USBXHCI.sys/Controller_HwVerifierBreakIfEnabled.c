/*
 * XREFs of Controller_HwVerifierBreakIfEnabled
 * Callers:
 *     Bulk_ProcessTransferEventWithED0
 *     Bulk_ProcessTransferEventWithED1
 *     Bulk_ProcessTransferEventWithHaltedCompletion
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_WdfEvtWatchdogTimerFunction
 *     Control_ProcessTransferEventWithED0
 *     Control_ProcessTransferEventWithED1
 *     Controller_CheckHealth
 *     Controller_ConfigureS0IdleSettings
 *     Controller_InternalReset
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_PopulateDeviceFlagsFromKse
 *     Controller_SetControllerGone
 *     Controller_UpdateIdleTimeout
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0Exit
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_ControlEndpointResetSetDequeuePointerCompletion
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_OnResetEndpointResetCompletion
 *     Endpoint_OnResetSetDequeuePointerCompletion
 *     Endpoint_SM_IsSetDequePointerReissueCountLimitReached
 *     Endpoint_SM_RequestControllerResetDueToRepeatedStopEndpointFailure
 *     Endpoint_TransferEventHandler
 *     Isoch_ProcessTransferEventWithED0
 *     Isoch_ProcessTransferEventWithED1
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_HandlePortStatusChangeEvent
 *     UsbDevice_DeviceResetCompletion
 *     UsbDevice_DisableCompletion
 *     UsbDevice_EnableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_SetAddressCompletion
 * Callees:
 *     McTemplateK0pppxsb16b16_EtwWriteTransfer
 *     WPP_RECORDER_SF_s
 */

NTSTATUS __fastcall Controller_HwVerifierBreakIfEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const char *a5,
        _OWORD *a6,
        _OWORD *a7)
{
  _OWORD *v11; // rcx
  _OWORD *v12; // rdx
  NTSTATUS result; // eax
  int v14; // [rsp+20h] [rbp-68h]
  _OWORD v15[3]; // [rsp+50h] [rbp-38h] BYREF

  v15[0] = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_s(*(PVOID *)(a1 + 72), a2, a3, a4, v14, a5);
  }
  if ( (a4 & *(_QWORD *)(a1 + 848)) != 0 && !*(_BYTE *)(a1 + 797) )
  {
    DbgPrint("xHCI Hardware Verifier Break: %s\n", a5);
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v11 = v15;
  v12 = v15;
  if ( a6 )
  {
    v11 = a6;
  }
  result = (int)a7;
  v15[0] = 0LL;
  if ( a7 )
  {
    v12 = a7;
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x10) != 0 )
  {
    return McTemplateK0pppxsb16b16_EtwWriteTransfer(
             (__int64)v11,
             (__int64)v12,
             a3,
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4,
             a5,
             v11,
             v12,
             v15[0]);
  }
  return result;
}
