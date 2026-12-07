/*
 * XREFs of VfMiscKeAcquireSpinLockAtDpcLevel_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscKeAcquireSpinLockAtDpcLevel_Entry(unsigned __int64 *a1)
{
  return VfMiscCheckKernelAddress(a1[1], 8uLL, *a1);
}
