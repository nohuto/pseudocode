/*
 * XREFs of WPP_RECORDER_SF_d
 * Callers:
 *     Command_ASMediaGetFirmwareVersionHighCommandCompletion
 *     Command_ASMediaGetFirmwareVersionLowCommandCompletion
 *     Command_Create
 *     Command_CreateCommandWatchdogTimer
 *     Command_GetSupportedExtendedCapabilityCommandCompletion
 *     Command_NvidiaGetFirmwareVersionCommandCompletion
 *     Command_PrepareHardware
 *     Command_RenesasGetFirmwareVersionCommandCompletion
 *     Command_WdfEvtWatchdogTimerFunction
 *     CommonBuffer_AcquireCommonBufferFromPhysicalAddress
 *     CommonBuffer_Create
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_AudioOffloadWnfStateUpdateWorker
 *     Controller_ConfigureS0IdleSettings
 *     Controller_ConfigureSxWakeSettings
 *     Controller_Create
 *     Controller_CreateWdfDevice
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 *     Controller_D0Exit
 *     Controller_DriverInstalledDueToCompatibleIdMatch
 *     Controller_GetControllerPnpReenumerationAttempted
 *     Controller_GetDeviceEnumerator
 *     Controller_IdleTimeoutUpdateWorker
 *     Controller_InitiateRecovery
 *     Controller_InternalReset
 *     Controller_IsRegKeySetToDisableS0Idle
 *     Controller_IsRunningWithIrqlRaisedAndTracked
 *     Controller_LowerAndTrackIrql
 *     Controller_NotifyPortStateToPep
 *     Controller_PopulateDeviceFlagsFromRegistry
 *     Controller_PopulateHardwareVerifierFlags
 *     Controller_PopulateRegistryOverrideForSetMultiTTBitFlag
 *     Controller_PopulateTestRegistrySettings
 *     Controller_PopulateVIAFirmwareVersion
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReferenceTrustletProcess
 *     Controller_RetrieveAcpiData
 *     Controller_RetrievePciData
 *     Controller_RetrieveUrsData
 *     Controller_SetDeviceDescription
 *     Controller_TelemetryOkToGenerateReport
 *     Controller_TelemetryReport
 *     Controller_TelemetryReportWorker
 *     Controller_TelemetryUpdateSubmitReportSuccess
 *     Controller_TimeSyncStartTrackingWorker
 *     Controller_UcxEvtQueryUsbCapability
 *     Controller_UcxEvtStartTrackingForTimeSync
 *     Controller_UpdateIdleTimeout
 *     Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 *     Controller_UpdateSqmDatapoints
 *     Controller_WdfEvtDeviceAdd
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 *     Controller_WdfEvtDevicePrepareHardware
 *     Controller_WdfEvtDeviceSelfManagedIoInit
 *     Controller_WdfEvtPreprocessSetPowerIrp
 *     DeviceSlot_Create
 *     DmaEnabler_AllocateCommonBufferPage
 *     DmaEnabler_Create
 *     DynamicLock_Create
 *     IntelPptFilter_Create
 *     IntelPptFilter_FilterEndpointConfigureCommand
 *     Interrupter_Create
 *     Interrupter_CreateInterrupter
 *     Interrupter_D0ExitPreInterruptsDisabled
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_FlushPendingDpcOrWorkItemPreReset
 *     Interrupter_InterruptDisable
 *     Interrupter_InterruptEnable
 *     Interrupter_PrepareHardware
 *     Interrupter_PrepareInterrupter
 *     Interrupter_UpdateERDP
 *     IoControl_Create
 *     IoControl_WdfEvtIoDeviceControl
 *     Isoch_CommonBufferCallback
 *     Isoch_Initialize
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_Create
 *     Register_CreateSecureObject
 *     Register_MapSecureMmio
 *     Register_ParseCapabilityRegister
 *     Register_PrepareHardware
 *     Register_ReadSecureMmio
 *     Register_WaitForControllerReady
 *     Register_WriteSecureMmio
 *     RootHub_Create
 *     RootHub_D0Exit
 *     RootHub_ForceU0AndWait
 *     RootHub_HandlePortStatusChangeEvent
 *     RootHub_HandleResumedPorts
 *     RootHub_PopulatePortFlagsFromRegistry
 *     RootHub_PrepareHardware
 *     RootHub_UcxEvtGet20PortInfo
 *     RootHub_UcxEvtGet30PortInfo
 *     RootHub_UcxEvtGetInfo
 *     RootHub_UcxEvtGetPortStatus
 *     RootHub_UcxEvtInterruptTransfer
 *     RootHub_WaitForResumeCompletion
 *     RootHub_WdfEvtTimer20PortResumeComplete
 *     RootHub_WdfEvtTimerPortOperationPendingTimerDpc
 *     RootHub_WdfEvtTimerPortOperationRecoveryTimerDpc
 *     SecureChannel_Create
 *     SecureChannel_SendRequestSynchronously
 *     SecureDmaEnabler_AllocateCommonBufferPage
 *     SecureDmaEnabler_Create
 *     SecureDmaEnabler_CreateSecureObject
 *     SecureDmaEnabler_MapMemory
 *     SecureDmaEnabler_PrepareMemoryForDma
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 *     SecureDmaEnabler_Unmap
 *     TR_AcquireSecureSegments
 *     TR_CreateSecureObject
 *     TR_FreeSecureTransferSegments
 *     TR_InitializeTransferSegment
 *     UsbDevice_EnableCompletion
 *     UsbDevice_QueueTunnelStateDSM
 *     UsbDevice_RunUpdateTunnelStateDsm
 *     UsbDevice_UcxEvtDeviceAdd
 *     UsbDevice_UcxEvtEnable
 *     UsbDevice_ValidateEndpointConfigureRequest
 *     Wmi_Create
 *     XilCommand_AllocateSecureResources
 *     XilCommand_CreateSecureObject
 *     XilCommand_FreeSecureResources
 *     XilCommand_InitializeSecureResources
 *     XilCommand_SendAbortRingCommandRequest
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilCommand_SendAdvanceDequeuePointerRequest
 *     XilCommand_SendQueryIsRingRunningRequest
 *     XilCommand_SendRequestToRingDoorbell
 *     XilCoreDeviceSlot_AllocateResources
 *     XilDeviceSlot_AllocateSecureResources
 *     XilDeviceSlot_CreateSecureObject
 *     XilDeviceSlot_FreeSecureResources
 *     XilDeviceSlot_InitializeSecureResources
 *     XilDeviceSlot_InitializeSecureScratchpadBuffers
 *     XilDeviceSlot_PrepareHardware
 *     XilDeviceSlot_SendClearDeviceContextRequest
 *     XilDeviceSlot_SendQueryEndpointContextInfoRequest
 *     XilDeviceSlot_SendQuerySlotContextInfoRequest
 *     XilDeviceSlot_SendSetDeviceContextRequest
 *     XilDeviceSlot_SetDeviceContext
 *     XilEndpoint_CreateSecureObject
 *     XilRegister_WriteUlong64
 *     XilUsbDevice_CreateSecureObject
 *     XilUsbDevice_QueryAttributesFromTrustlet
 *     XilUsbDevice_SendRequestToRingDoorbell
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_d(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  unsigned int v10; // eax
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      va,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, 0LL);
}
