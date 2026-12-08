/*
 * XREFs of VfFastIoSnapState
 * Callers:
 *     IopCloseFile
 *     IopCompleteUnloadOrDelete
 *     IopGetBasicInformationFile
 *     IopParseDevice
 *     IopQueryInformation
 *     IopReadFile
 *     IopWriteFile
 *     IopXxxControlFile
 *     NtLockFile
 *     NtQueryInformationFile
 *     NtUnlockFile
 * Callees:
 *     CarReportRuleViolationFromNt
 *     KeAreInterruptsEnabled
 *     ViIoCallbackSnapState
 */

_DWORD *__fastcall VfFastIoSnapState(struct _DRIVER_OBJECT *a1)
{
  if ( !ViIoCallbacksInitialized || (MmVerifierData & 0x10) == 0 )
  {
    return 0LL;
  }
  if ( !KeAreInterruptsEnabled() )
  {
    CarReportRuleViolationFromNt(201, 194LL, 0LL, 0LL, 0LL, 4u, (unsigned __int64)a1->DriverStart);
  }
  return ViIoCallbackSnapState();
}
