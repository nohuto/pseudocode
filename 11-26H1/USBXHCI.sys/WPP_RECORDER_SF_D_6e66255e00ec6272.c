/*
 * XREFs of WPP_RECORDER_SF_D
 * Callers:
 *     Command_GetSupportedExtendedCapabilityCommandCompletion
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_CheckHealth
 *     Controller_ConfigureS0IdleSettings
 *     Controller_GetDeviceEnumerator
 *     Controller_GetFrameNumber
 *     Controller_InitiateRecovery
 *     Controller_PopulateVIAFirmwareVersion
 *     Controller_RetrieveAcpiData
 *     Controller_StopControllerDuringRecovery
 *     Controller_TelemetryOkToGenerateReport
 *     Controller_TelemetryUpdateSubmitReportSuccess
 *     Controller_UcxEvtGetCurrentFrameNumber
 *     Controller_UcxEvtGetFrameNumberAndQpcForTimeSync
 *     Controller_UcxEvtStartTrackingForTimeSync
 *     Controller_UcxEvtStopTrackingForTimeSync
 *     Controller_UpdateIdleTimeout
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtPreprocessSetPowerIrp
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_FilterAllMSIResources
 *     Interrupter_PrepareInterrupter
 *     IoControl_WdfEvtIoDeviceControl
 *     Isoch_CommonBufferCallback
 *     Isoch_RetrieveNextStage
 *     Isoch_Stage_MapIntoRing
 *     Isoch_TransferUrb_Initialize
 *     Register_ControllerReset
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 *     Register_ReadSecureMmio
 *     RootHub_DetectAndAcknowledgePortResume
 *     RootHub_DetectPortInComplianceMode
 *     RootHub_DetectPortInInactiveState
 *     RootHub_DisableLPMForSlot
 *     RootHub_ForceU0AndWait
 *     RootHub_ForceU3
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_PopulatePortFlagsFromRegistry
 *     RootHub_Read30PortSpeeds
 *     RootHub_RestoreU1U2Timeouts
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtSetPortFeature
 *     RootHub_Update20HardwareLpmParameters
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     UsbDevice_EnableCompletion
 *     UsbDevice_ValidateEndpointConfigureRequest
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_D(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v10; // ecx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    pfnWppTraceMessage(WPP_GLOBAL_Control[v7].Logger, 43LL, MessageGuid, a4, va, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, 0LL);
}
