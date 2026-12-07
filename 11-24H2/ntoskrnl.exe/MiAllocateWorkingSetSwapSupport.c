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

_QWORD *__fastcall MiAllocateWorkingSetSwapSupport(__int64 a1)
{
  _QWORD *result; // rax

  result = MiAllocatePool(0x40uLL, 16 * a1 + 40, 1398238541);
  if ( result )
  {
    result[1] = a1;
    *result = ((unsigned __int64)result + 47) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  return result;
}
