/*
 * XREFs of VfMiscKeInsertQueueDpc_Entry
 * Callers:
 *     <none>
 * Callees:
 *     VfMiscCheckKernelAddress
 */

unsigned __int64 __fastcall VfMiscKeInsertQueueDpc_Entry(unsigned __int64 *a1)
{
  return VfMiscCheckKernelAddress(a1[3], 0x40uLL, *a1);
}
