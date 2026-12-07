/*
 * XREFs of MiAllocateWorkingSetSwapSupport
 * Callers:
 *     MiGetKernelStackSwapSupport
 *     MiReAllocateWorkingSetSwapSupport
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     MiAllocatePool
 */

unsigned __int64 *__fastcall MiAllocateWorkingSetSwapSupport(unsigned __int64 a1)
{
  unsigned __int64 *result; // rax

  result = (unsigned __int64 *)MiAllocatePool(0x40uLL, 16 * a1 + 40);
  if ( result )
  {
    result[1] = a1;
    *result = ((unsigned __int64)result + 47) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  return result;
}
