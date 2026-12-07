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

__int64 __fastcall MiPageChainCount(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}
