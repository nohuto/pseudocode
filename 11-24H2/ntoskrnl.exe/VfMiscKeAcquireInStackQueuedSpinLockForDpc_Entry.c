/*
 * XREFs of VfMiscKeAcquireInStackQueuedSpinLockForDpc_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscKeAcquireInStackQueuedSpinLockForDpc_Entry(unsigned __int64 *a1)
{
  VfMiscCheckKernelAddress(a1[2], 8uLL, *a1);
  return VfMiscCheckKernelAddress(a1[1], 0x18uLL, *a1);
}
