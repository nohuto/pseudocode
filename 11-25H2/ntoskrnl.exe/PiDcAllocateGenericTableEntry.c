/*
 * XREFs of PiDcAllocateGenericTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PiDcAllocateGenericTableEntry(__int64 a1, unsigned int a2)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, a2, 'GpnP');
}
