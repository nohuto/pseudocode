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

_QWORD *__fastcall MiUnlockAweVadsShared(struct _KTHREAD *a1, ULONG_PTR a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)ExReleaseAutoExpandPushLockShared(a2, 0LL);
  if ( a1->SpecialApcDisable++ == -1 )
  {
    result = &a1->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
