/*
 * XREFs of ZwSetSystemInformation
 * Callers:
 *     DifZwSetSystemInformationWrapper
 *     IoShutdownSystem
 *     KitpInitAitSampleRate
 *     NtSetSystemInformation
 *     SmKmStoreTerminateWorker
 *     SmStoreCreate
 *     SmStoreDelete
 *     SmStoreResize
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetSystemInformation(
        SYSTEM_INFORMATION_CLASS SystemInformationClass,
        PVOID SystemInformation,
        ULONG SystemInformationLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
