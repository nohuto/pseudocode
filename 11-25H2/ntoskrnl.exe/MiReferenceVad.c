/*
 * XREFs of MiReferenceVad
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiCoalescePlaceholderAllocations
 *     MiCommitInitialVadMetadataBits
 *     MiDeleteInsertedCloneVads
 *     MiHotPatchProcess
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiObtainReferencedSecureVad
 *     MiPreparePlaceholderVadReplacement
 *     MiReserveUserMemory
 *     MiWaitForRotateToComplete
 *     MmCleanProcessAddressSpace
 * Callees:
 *     <none>
 */

void __fastcall MiReferenceVad(__int64 a1)
{
  if ( !_InterlockedIncrement((volatile signed __int32 *)(a1 + 36)) )
  {
    __fastfail(0xEu);
  }
}
