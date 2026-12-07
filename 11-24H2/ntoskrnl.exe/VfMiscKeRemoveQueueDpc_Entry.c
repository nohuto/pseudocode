/*
 * XREFs of VfMiscKeRemoveQueueDpc_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscKeRemoveQueueDpc_Entry(unsigned __int64 *a1)
{
  return VfMiscCheckKernelAddress(a1[1], 0x40uLL, *a1);
}
