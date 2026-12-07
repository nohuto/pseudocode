/*
 * XREFs of ZwDeleteFile
 * Callers:
 *     DifZwDeleteFileWrapper
 *     KsepDeletePatchSdb
 *     NtEnableLastKnownGood
 *     PiLastGoodRevertLastKnownDirectory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwDeleteFile(POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
