/*
 * XREFs of MiInitializeLockedPagesTracking
 * Callers:
 *     MmInitializeHandBuiltProcess2
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MiAllocatePool
 */

_QWORD *__fastcall MiInitializeLockedPagesTracking(__int64 a1)
{
  _QWORD *result; // rax

  result = MiAllocatePool(0x40uLL, 0x20uLL, 2018798925);
  if ( result )
  {
    *result = 0LL;
    result[1] = 0LL;
    *((_DWORD *)result + 7) = 1;
    *(_QWORD *)(a1 + 920) = result;
  }
  return result;
}
