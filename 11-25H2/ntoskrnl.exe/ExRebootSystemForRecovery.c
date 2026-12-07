/*
 * XREFs of ExRebootSystemForRecovery
 * Callers:
 *     KiDeferredBugcheckRecoveryWorker
 *     NtShutdownSystem
 * Callees:
 *     CmShutdownSystem
 *     ExNotifyWithProcessing
 *     HalReturnToFirmware
 *     KiBugcheckUnloadDebugSymbols
 *     KiSendThawExecution
 *     MiDeleteAllHardwareEnclaves
 *     VslNotifyShutdown
 */

void ExRebootSystemForRecovery()
{
  if ( PnpKsrCallbackObject )
  {
    CmShutdownSystem(0LL);
    CmShutdownSystem(1LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, (void *)0xA, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, (void *)0xF, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, (void *)0x14, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, (void *)0x16, 0LL, 0LL);
    ExNotifyWithProcessing((__int64)PnpKsrCallbackObject, (void *)0x19, 0LL, 0LL);
    MiDeleteAllHardwareEnclaves();
    VslNotifyShutdown(0);
    KiBugcheckUnloadDebugSymbols();
    KiResumeForReboot = 1;
    KiSendThawExecution(0);
    HalReturnToFirmware(3);
  }
}
