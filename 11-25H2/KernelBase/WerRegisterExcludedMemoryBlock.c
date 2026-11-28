/*
 * XREFs of WerRegisterExcludedMemoryBlock @ 0x18012C780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerRegisterExcludedMemoryBlock(const void *address, DWORD size)
{
  return WerpRegisterMemoryBlockInternal((void *)address, size, 1u);
}
