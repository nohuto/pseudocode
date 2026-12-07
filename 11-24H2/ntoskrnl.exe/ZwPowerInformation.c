/*
 * XREFs of ZwPowerInformation
 * Callers:
 *     DifZwPowerInformationWrapper
 *     HaliAcpiMachineStateInit
 *     HalpSetShutdownResetHandler
 *     PdcPortOpenCommon
 *     PnpPowerStateTransitionWatchdogPopRecord
 *     PnpPowerStateTransitionWatchdogPushRecord
 *     PoGetLightestSystemStateForEject
 *     PopArmIdlePhaseWatchdog
 *     PopCreateIdlePhaseWatchdog
 *     PopDisarmIdlePhaseWatchdog
 *     PopInvokeWin32Callout
 *     PopInvokeWin32CalloutWithWatchdog
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorNotifyCsStateExited
 *     PspRecordCrashedProcessIntoBlackbox
 *     RtlCheckSystemBootStatusIntegrity
 *     RtlpGetSetBootStatusData
 *     RtlpRecordBootStatusData
 *     RtlpSystemBootStatusRequest
 *     RtlRestoreSystemBootStatusDefaults
 *     RtlSetSystemBootStatus
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwPowerInformation(
        POWER_INFORMATION_LEVEL InformationLevel,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
