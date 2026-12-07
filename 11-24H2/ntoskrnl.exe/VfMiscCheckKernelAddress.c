/*
 * XREFs of VfMiscCheckKernelAddress
 * Callers:
 *     VerifierPortKeAcquireSpinLockNoXdv
 *     VfMiscIoFreeMdl_Entry
 *     VfMiscIoInitializeWorkItem_Entry
 *     VfMiscKeAcquireInStackQueuedSpinLockAtDpcLevel_Entry
 *     VfMiscKeAcquireInStackQueuedSpinLockForDpc_Entry
 *     VfMiscKeAcquireSpinLockAtDpcLevel_Entry
 *     VfMiscKeAcquireSpinLockRaiseToDpc_Entry
 *     VfMiscKeInsertQueueDpc_Entry
 *     VfMiscKeReleaseMutant_Entry
 *     VfMiscKeRemoveQueueDpc_Entry
 *     VfMiscKeSetEvent_Entry
 *     VfMiscKeTryToAcquireSpinLockAtDpcLevel_Entry
 *     VfMiscObfDereferenceObject_Entry
 *     VfMiscObfReferenceObjectWithTag_Entry
 *     VfMiscObGetObjectSecurity_Entry
 *     VfMiscObReferenceObjectByPointer_Entry
 *     VfMiscObReferenceObjectByPointerWithTag_Entry
 *     ViKeAcquireSpinLockCommon
 *     ViMiscCheckReleaseSpinlock
 *     ViMiscValidateSynchronizationObject
 * Callees:
 *     CarReportRuleViolationFromNt
 */

unsigned __int64 __fastcall VfMiscCheckKernelAddress(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        unsigned __int64 a3)
{
  unsigned __int64 result; // rax

  result = BugCheckParameter2 + BugCheckParameter3 - 1;
  if ( !BugCheckParameter3 )
  {
    result = BugCheckParameter2;
  }
  if ( result >= BugCheckParameter2 )
  {
    result = BugCheckParameter3 + BugCheckParameter2 - 1;
    if ( !BugCheckParameter3 )
    {
      result = BugCheckParameter2;
    }
    if ( result <= 0x7FFFFFFEFFFFLL )
    {
      return CarReportRuleViolationFromNt(196, 224LL, BugCheckParameter2, BugCheckParameter3, 0LL, 0xBu, a3);
    }
  }
  return result;
}
