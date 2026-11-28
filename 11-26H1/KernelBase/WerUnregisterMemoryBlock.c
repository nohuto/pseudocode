/*
 * XREFs of WerUnregisterMemoryBlock @ 0x1800A65C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  return WerpUnregisterMemoryBlock(pvAddress, 0LL);
}
