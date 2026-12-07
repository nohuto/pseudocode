/*
 * XREFs of ViMiscValidateSynchronizationObject
 * Callers:
 *     VfMiscExInitializeLookasideListEx_Entry
 *     VfMiscExInitializeNPagedLookasideList_Entry
 *     VfMiscExInitializeResourceLite_Entry
 *     VfMiscKeInitializeEvent_Entry
 *     VfMiscKeInitializeMutant_Entry
 *     VfMiscKeInitializeSemaphore_Entry
 *     VfMiscKeInitializeTimerEx_Entry
 *     ViMiscValidateKeWaitUsage
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmIsNonPagedSystemAddressValid
 *     VfMiscCheckKernelAddress
 */

BOOLEAN __fastcall ViMiscValidateSynchronizationObject(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, unsigned __int64 a3)
{
  BOOLEAN result; // al

  VfMiscCheckKernelAddress(BugCheckParameter2, a2, a3);
  result = MmIsNonPagedSystemAddressValid((PVOID)BugCheckParameter2);
  if ( !result )
  {
    return CarReportRuleViolationFromNt(196, 225LL, BugCheckParameter2, 0LL, 0LL, 0xBu, a3);
  }
  return result;
}
