/*
 * XREFs of MiLockAweVadsExclusive
 * Callers:
 *     MiCloneVads
 *     MiCreateProcessDefaultAweInfo
 *     MiRemoveUserPhysicalPagesView
 *     MmSetGraphicsPtes
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 */

void __fastcall MiLockAweVadsExclusive(struct _KTHREAD *a1)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // rcx

  ActiveProcessors = a1->ApcState.Process[2].ActiveProcessors;
  --a1->SpecialApcDisable;
  ExAcquireAutoExpandPushLockExclusive((ULONG_PTR)&ActiveProcessors[4].StaticBitmap[6], 0LL);
}
