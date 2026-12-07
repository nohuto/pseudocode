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

char __fastcall Controller_HwVerifierBreakIfEnabled(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const char *a5,
        __int128 *a6,
        __int128 *a7)
{
  _UNKNOWN **v11; // rax
  __int128 *v12; // rcx
  __int128 *v13; // rax
  int v15; // [rsp+20h] [rbp-48h]
  __int128 v16; // [rsp+50h] [rbp-18h] BYREF

  v11 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = WPP_RECORDER_SF_s(*(PVOID *)(a1 + 72), v15, (__int64)a5);
  }
  if ( (a4 & *(_QWORD *)(a1 + 848)) != 0 && !*(_BYTE *)(a1 + 797) )
  {
    DbgPrint("xHCI Hardware Verifier Break: %s\n", a5);
    LOBYTE(v11) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)v11 )
    {
      __debugbreak();
    }
  }
  v16 = 0LL;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x10) != 0 )
  {
    v12 = &v16;
    v13 = &v16;
    if ( a7 )
    {
      v12 = a7;
    }
    if ( a6 )
    {
      v13 = a6;
    }
    LOBYTE(v11) = McTemplateK0pppxsb16b16_EtwWriteTransfer(
                    (__int64)v12,
                    a2,
                    a3,
                    *(_QWORD *)(a1 + 8),
                    a2,
                    a3,
                    a4,
                    a5,
                    v13,
                    v12,
                    v16);
  }
  return (char)v11;
}
