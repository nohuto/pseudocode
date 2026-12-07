/*
 * XREFs of WPP_RECORDER_SF_dD
 * Callers:
 *     Command_NvidiaGetFirmwareVersionCommandCompletion
 *     Command_RenesasGetFirmwareVersionCommandCompletion
 *     Control_MapTransfer
 *     Control_ProcessTransferEventPointer
 *     Control_ProcessTransferEventWithED1
 *     Control_Transfer_CompleteCancelable
 *     Controller_ExecuteHSICDisconnectInU3WorkaroundDirect
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalErrorEx
 *     Controller_WdfEvtDeviceAdd
 *     Interrupter_CmResList_GetInterrupterCountAndType
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_FilterAllMSIResources
 *     Interrupter_FilterMessageDescriptors
 *     IoControl_WdfEvtIoDeviceControl
 *     Isoch_EP_Enable
 *     Isoch_EP_EndpointResetFromClient
 *     Isoch_FindTrbMatch
 *     Isoch_ProcessTransferCompletion
 *     Isoch_ProcessTransferRingEmptyEvent
 *     Isoch_RetrieveNextStage
 *     Register_ControllerReset
 *     Register_IsVendorMmioOffsetAccessible
 *     Register_ParseCapabilityRegister
 *     RootHub_D0Entry
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_ForceU0AndWait
 *     RootHub_UcxEvtGetPortErrorCount
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_Usb4TunnelState
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     RootHub_WaitForResumeCompletion
 *     TR_EnableForwardProgress_Internal
 *     UsbDevice_ReconfigureEndpoint
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_dD(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v10; // eax
  __int64 v12; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v12 = va_arg(va1, _QWORD);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      (__int64 *)va,
      4LL,
      va1,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, va1, 4LL, 0LL);
}
