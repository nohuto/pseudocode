/*
 * XREFs of MiPageChainCount
 * Callers:
 *     MiAllocateFastAwePages
 *     MiAllocateUserPhysicalPages
 *     MiComputeAweCharges
 *     MiCreateAweInfoBitMap
 *     MiCreateHardwareEnclave
 *     MiCreateUserPhysicalView
 *     MiDeleteAweInfoPages
 *     MiDeleteSparseRange
 *     MiFreeReadListPages
 *     MiGetAweVadPageSize
 *     NtFreeUserPhysicalPages
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     <none>
 */

__int64 MiPageChainCount(_KPROCESS *a1, ...)
{
  return (__int64)a1->Header.WaitListHead.Blink;
}
