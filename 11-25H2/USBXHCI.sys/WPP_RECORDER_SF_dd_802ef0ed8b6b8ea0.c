/*
 * XREFs of WPP_RECORDER_SF_dd
 * Callers:
 *     Command_HandleCommandCompletionEvent
 *     Controller_AudioOffloadWnfStateUpdateWorker
 *     Controller_ConfigureS0IdleSettings
 *     Controller_InitiateRecovery
 *     Controller_PopulateHardwareVerifierFlags
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_ControlEndpointResetSetDequeuePointerCompletion
 *     Endpoint_Create
 *     Endpoint_EvaluateContextCompletion
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnCancelEndpointConfigureCompletion
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_OnResetEndpointConfigureCompletion
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetEndpointResetCompletion
 *     Endpoint_OnResetSetDequeuePointerCompletion
 *     Endpoint_SetUpConfigureEndpointCommand
 *     Endpoint_SM_IsSetDequePointerReissueCountLimitReached
 *     Endpoint_SM_SendStopEndpointCommand
 *     Endpoint_TransferEventHandler
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 *     Endpoint_UcxEvtEndpointStaticStreamsAdd
 *     Endpoint_UcxEvtUsbDeviceDefaultEndpointAdd
 *     IntelPptFilter_CheckAndIncreaseEndpointCount
 *     IntelPptFilter_DecreaseEndpointCount
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_PrepareHardware
 *     Register_ControllerStop
 *     Register_GetAllExtendedCapability
 *     Register_ParseCapabilityRegister
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_PrepareHardware
 *     RootHub_UcxEvtGetInfo
 *     RootHub_WaitForPendingU3TransitionCompletion
 *     RootHub_WaitForResumeCompletion
 *     UsbDevice_EnableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_HandleAddAndDropEndpointsState
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 *     UsbDevice_InitializeInputContextForDropEndpoints
 *     UsbDevice_ReconfigureEndpoint
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SetAddress
 *     UsbDevice_UcxEvtAddress
 *     UsbDevice_UcxEvtUpdate
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     XilCoreCommonBuffer_AllocateBuffers
 *     XilCoreCommonBuffer_PreAllocateBuffers
 *     XilCoreCommonBuffer_RebalanceResources
 *     XilEndpoint_AllocateStreamContextArray
 *     XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 *     XilEndpoint_SendRequestToFreeSecureStreamContextArray
 *     XilEndpoint_SendRequestToGetSecureStreamContextArray
 *     XilEndpoint_SendRequestToSetSecureStreamContextArray
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_dd(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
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
