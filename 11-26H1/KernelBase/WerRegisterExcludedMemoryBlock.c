/*
 * XREFs of WerRegisterExcludedMemoryBlock @ 0x180136210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerRegisterExcludedMemoryBlock(const void *address, DWORD size)
{
  return WerpRegisterMemoryBlockInternal((__int64)address, size, 1u);
}
