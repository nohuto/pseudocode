/*
 * XREFs of MmSetAddressRangeModified
 * Callers:
 *     <none>
 * Callees:
 *     MmSetAddressRangeModifiedEx
 */

BOOLEAN __stdcall MmSetAddressRangeModified(PVOID Address, SIZE_T Length)
{
  int v2; // r8d

  return MmSetAddressRangeModifiedEx((unsigned __int64)Address, Length, v2);
}
