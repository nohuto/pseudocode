/*
 * XREFs of WerUnregisterExcludedMemoryBlock @ 0x18012C7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterExcludedMemoryBlock(const void *address)
{
  return WerpUnregisterMemoryBlock((__int64)address, 1u);
}
