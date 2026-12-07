/*
 * XREFs of MiAllocateInPageSupportBlock
 * Callers:
 *     MiInitializePageFaultResources
 * Callees:
 *     MiAllocatePool
 */

PVOID __fastcall MiAllocateInPageSupportBlock(int a1, unsigned int a2)
{
  return MiAllocatePool(0x40uLL, a2 * ((-(__int64)(a1 != 0) & 0xFFFFFFFFFFFFF880uLL) + 2368), 1850305869);
}
