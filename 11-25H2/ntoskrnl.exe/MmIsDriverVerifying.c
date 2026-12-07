/*
 * XREFs of MmIsDriverVerifying
 * Callers:
 *     IopCloseFile
 *     IopCompleteUnloadOrDelete
 *     IopGetBasicInformationFile
 *     IopParseDevice
 *     IopQueryInformation
 *     IopReadFile
 *     IopWriteFile
 *     IopXxxControlFile
 *     IovUtilIsVerifiedDeviceStack
 *     NtLockFile
 *     NtQueryInformationFile
 *     NtUnlockFile
 *     VfDevObjPostAddDevice
 *     VfDevObjPreAddDevice
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 *     VfGetPristineDispatchRoutine
 *     VfGetPristineDriverInit
 *     VfIsVerificationEnabled
 * Callees:
 *     <none>
 */

LOGICAL __stdcall MmIsDriverVerifying(struct _DRIVER_OBJECT *DriverObject)
{
  LOGICAL result; // eax
  _DWORD *DriverSection; // rcx

  result = 0;
  if ( (_DWORD)VfRuleClasses )
  {
    DriverSection = DriverObject->DriverSection;
    if ( DriverSection )
    {
      return (DriverSection[26] >> 25) & 1;
    }
  }
  return result;
}
