/*
 * XREFs of WPP_RECORDER_SF_
 * Callers:
 *     Command_D0EntryPostInterruptsEnabled
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_InternalSendCommand
 *     Command_ReleaseHardware
 *     Command_WdfEvtWatchdogTimerFunction
 *     CommonBuffer_FlushWorkItems
 *     CommonBuffer_QueueWorkItem
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_CheckHealth
 *     Controller_ClearHSIIWorkaround
 *     Controller_ConfigureS0IdleSettings
 *     Controller_Create
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 *     Controller_D0ExitSaveState
 *     Controller_DecrementNumberOfEndpointsOffloaded
 *     Controller_DisableController
 *     Controller_EvtIoInternalDeviceControl
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 *     Controller_PopulateDeviceFlags
 *     Controller_PopulateDeviceFlagsFromACPI
 *     Controller_PopulateDeviceFlagsFromKse
 *     Controller_PopulateHardwareVerifierFlags
 *     Controller_QueryControllerCapabilitiesFromACPI
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReferenceTrustletProcess
 *     Controller_SetControllerGone
 *     Controller_SetDeviceDescription
 *     Controller_SetHSIIWorkaround
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_Start
 *     Controller_TelemetryReport
 *     Controller_TelemetryReportWorker
 *     Controller_UcxEvtGetFrameNumberAndQpcForTimeSync
 *     Controller_UcxEvtQueryUsbCapability
 *     Controller_UcxEvtReset
 *     Controller_UcxEvtStartTrackingForTimeSync
 *     Controller_UcxEvtStopTrackingForTimeSync
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtPreprocessSetPowerIrp
 *     Controller_WdfEvtWatchdogTimerFunc
 *     IntelPptFilter_FilterCommand
 *     IntelPptFilter_FilterCommandCompletion
 *     IntelPptFilter_FilterEndpointConfigureCommand
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_FilterAllMSIResources
 *     Interrupter_PopulateInterrupterLookupTable
 *     Interrupter_PrepareHardware
 *     Interrupter_PrepareInterrupter
 *     IoControl_WdfEvtIoDeviceControl
 *     Isoch_WdfEvtRingEmptyTimer
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_GetExtendedCapabilityTotalSize
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 *     Register_WaitForControllerReady
 *     RootHub_DetectLinkErrorState
 *     RootHub_ForceU0AndWait
 *     RootHub_ForceU3
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_PrepareHardware
 *     RootHub_Read30PortSpeeds
 *     RootHub_RestoreU1U2Timeouts
 *     RootHub_UcxEvtClearHubFeature
 *     RootHub_UcxEvtClearPortFeature
 *     RootHub_UcxEvtGetPortErrorCount
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_UcxEvtSetPortFeature
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     SecureChannel_SendRequestSynchronously
 *     SecureDmaEnabler_MapMemory
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     TR_AcquireSecureSegments
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     Wmi_CreateControllerCapabilities
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilCoreCommand_AllocateResources
 *     XilCoreCommonBuffer_AcquireBufferWithSegmenter
 *     XilCoreCommonBuffer_AllocateBuffer
 *     XilCoreCommonBuffer_AllocateBuffers
 *     XilCoreDeviceSlot_AllocateResources
 *     XilCoreDeviceSlot_Initialize
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid)
{
  unsigned __int64 v7; // rbx
  unsigned int v10; // ecx

  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, 0LL);
}
