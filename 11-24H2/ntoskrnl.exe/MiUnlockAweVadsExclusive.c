/*
 * XREFs of MiUnlockAweVadsExclusive
 * Callers:
 *     MiCloneVads
 *     MiCreateProcessDefaultAweInfo
 *     MiRemoveUserPhysicalPagesView
 *     MmSetGraphicsPtes
 * Callees:
 *     ExReleaseAutoExpandPushLockExclusive
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiUnlockAweVadsExclusive(struct _KTHREAD *a1)
{
  _QWORD *result; // rax

  result = (_QWORD *)ExReleaseAutoExpandPushLockExclusive(
                       (ULONG_PTR)&a1->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[6],
                       0LL);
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
