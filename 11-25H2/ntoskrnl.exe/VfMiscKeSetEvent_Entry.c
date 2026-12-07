/*
 * XREFs of VfMiscKeSetEvent_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscKeSetEvent_Entry(unsigned __int64 *a1)
{
  return VfMiscCheckKernelAddress(a1[2], 0x18uLL, *a1);
}
