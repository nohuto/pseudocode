/*
 * XREFs of HUBMISC_VerifierDbgBreak
 * Callers:
 *     FWUPDATE_HubVendorControlTransferComplete
 *     HUBDSM_ComparingSerialNumberOnReEnumeration
 *     HUBDTX_ControlTransferComplete
 *     HUBDTX_ValidateInterfaceStatusForRemoteWakeCapability
 *     HUBFDO_SetupHubPostErrataQuery
 *     HUBHSM_CheckIfThereIsAValidHubChange
 *     HUBHSM_CheckingIfResetRecoveryHasBeenInvokedTooManyTimes
 *     HUBHTX_CheckAndSelectIfAny20PortChangeSet
 *     HUBHTX_CheckAndSelectIfAny30PortChangeSet
 *     HUBHTX_Get20PortChangeEvent
 *     HUBHTX_Get30PortChangeEvent
 *     HUBHTX_GetErrorResponseEventForInvalidPortStatusInPendingReset
 *     HUBHTX_GetPortLostChangeEvent
 *     HUBHTX_HubControlTransferComplete
 *     HUBHTX_PortControlTransferComplete
 *     HUBHTX_SendInterruptTransferComplete
 *     HUBMISC_IncrementEnumRetryCountAndCheckIfReachedMax
 *     HUBMISC_LogDescriptorValidationErrorForDevice
 *     HUBMISC_LogDescriptorValidationWarningForDevice
 *     HUBMISC_LogDeviceReEnumeration
 *     HUBMISC_LogResetTimeout
 *     HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode
 *     HUBPARENT_ResetInterruptPipeComplete
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 *     HUBPDO_EvtIoInternalDeviceControl
 *     HUBPDO_ValidateSelectConfigUrb
 *     HUBUCX_UCXIoctlComplete
 * Callees:
 *     WPP_RECORDER_SF_sq
 */

BOOLEAN __fastcall HUBMISC_VerifierDbgBreak(const char *a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // eax
  BOOLEAN result; // al
  int v7; // [rsp+20h] [rbp-28h]

  DbgPrint("USB Hardware Verifier Break for %s\n", a1);
  v5 = *(_DWORD *)(a2 + 984);
  switch ( v5 )
  {
    case 2000:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sq(*(PVOID *)(*(_QWORD *)(a2 + 960) + 2536LL), v4, 3u, 0x5Du, v7, a1);
      }
      DbgPrint("Run !rcdrlogdump usbhub3 -a 0x%p, !hub_info 0x%p\n", *(_QWORD *)(*(_QWORD *)(a2 + 960) + 2536LL));
      break;
    case 3000:
LABEL_5:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sq(*(PVOID *)(*(_QWORD *)(a2 + 960) + 1432LL), v4, 4u, 0x5Eu, v7, a1);
      }
      DbgPrint("Run !rcdrlogdump usbhub3 -a 0x%p, !port_info 0x%p\n", *(_QWORD *)(*(_QWORD *)(a2 + 960) + 1432LL));
      break;
    case 4000:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sq(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a2 + 960) + 8LL) + 1432LL), v4, 4u, 0x5Fu, v7, a1);
      }
      DbgPrint(
        "Run !rcdrlogdump usbhub3 -a 0x%p, !device_info 0x%p\n",
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 960) + 8LL) + 1432LL));
      break;
    case 5000:
      goto LABEL_5;
    default:
      break;
  }
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    __debugbreak();
  }
  return result;
}
