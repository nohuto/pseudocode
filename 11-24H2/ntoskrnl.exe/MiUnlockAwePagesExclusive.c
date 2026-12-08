/*
 * XREFs of MiUnlockAwePagesExclusive
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 *     MiDeleteAweInfoPages
 *     MiResizeAweBitMap
 * Callees:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockAwePagesExclusive(__int64 a1, struct _KTHREAD *a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)ExReleaseAutoExpandPushLockExclusive(a1 + 64, 0LL);
  if ( a2->SpecialApcDisable++ == -1 )
  {
    result = &a2->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
