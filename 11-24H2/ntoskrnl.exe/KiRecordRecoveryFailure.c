/*
 * XREFs of KiRecordRecoveryFailure
 * Callers:
 *     KiAttemptBugcheckRecovery
 *     KiDeferredBugcheckRecoveryWorker
 *     KiHandleMultipleBugchecksDuringRecovery
 *     KiScheduleBugcheckRecovery
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char __fastcall KiRecordRecoveryFailure(ULONG a1)
{
  KiBugcheckRecoveryFailureReason = a1;
  IoAddTriageDumpDataBlock((__int64)&KiBugcheckRecoveryFailureReason, (PVOID)4);
  return IoAddTriageDumpDataBlock((__int64)&KiBugcheckRecoveryInformation, (PVOID)0x4C);
}
