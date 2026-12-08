/*
 * XREFs of MiLockAwePagesExclusive
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 *     MiDeleteAweInfoPages
 *     MiResizeAweBitMap
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 */

void __fastcall MiLockAwePagesExclusive(__int64 a1, struct _KTHREAD *a2)
{
  --a2->SpecialApcDisable;
  ExAcquireAutoExpandPushLockExclusive(a1 + 64, 0LL);
}
