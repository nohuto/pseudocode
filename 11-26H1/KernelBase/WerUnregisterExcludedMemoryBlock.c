/*
 * XREFs of WerUnregisterExcludedMemoryBlock @ 0x180136270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterExcludedMemoryBlock(const void *address)
{
  return WerpUnregisterMemoryBlock((__int64)address, 1u);
}
