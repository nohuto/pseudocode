/*
 * XREFs of ZwNotifyChangeKey
 * Callers:
 *     CcRegistryChangeCallback
 *     CcSetupWatchForRegistryChanges
 *     DifZwNotifyChangeKeyWrapper
 *     ExpReadLeapSecondData
 *     IopRegistryCallback
 *     IopRegistryInitializeCallbacks
 *     PfInitializeSuperfetch
 *     PfpParametersWatcher
 *     PipUpdateAsyncOptionsCallback
 *     PipUpdateSetupInProgressNotify
 *     PopPowerButtonBugcheckConfigure
 *     PopUpdateDeviceFamily
 *     PopUpdateUpgradeInProgress
 *     PspReadDfssConfigurationValues
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwNotifyChangeKey(
        HANDLE KeyHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG CompletionFilter,
        BOOLEAN WatchTree,
        PVOID Buffer,
        ULONG BufferSize,
        BOOLEAN Asynchronous)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
