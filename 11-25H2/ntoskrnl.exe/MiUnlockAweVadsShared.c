/*
 * XREFs of MiUnlockAweVadsShared
 * Callers:
 *     MiAllocateUserPhysicalPages
 *     MiBuildPhysicalPageFreeChain
 *     MiDeletePagablePteRange
 *     MiLockAweVadsShared
 *     MiProtectAweRegion
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 * Callees:
 *     ExReleaseAutoExpandPushLockShared
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockAweVadsShared(__int64 a1, ULONG_PTR a2)
{
  _QWORD *result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  result = (_QWORD *)ExReleaseAutoExpandPushLockShared(a2, 0LL);
  if ( (*(_WORD *)(a1 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(v5, v4, v6, v7);
    }
  }
  return result;
}
