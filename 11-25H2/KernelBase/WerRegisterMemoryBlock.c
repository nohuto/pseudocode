/*
 * XREFs of WerRegisterMemoryBlock @ 0x180102AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerRegisterMemoryBlock(PVOID pvAddress, DWORD dwSize)
{
  return WerpRegisterMemoryBlockInternal(pvAddress, dwSize, 0);
}
