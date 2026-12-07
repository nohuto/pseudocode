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

_QWORD *__fastcall MiUnlockAwePagesExclusive(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  result = (_QWORD *)ExReleaseAutoExpandPushLockExclusive(a1 + 64, 0LL);
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a2 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(v5, v4, v6, v7);
    }
  }
  return result;
}
