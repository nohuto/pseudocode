/*
 * XREFs of MiLockAwePagesExclusive
 * Callers:
 *     MiBuildPhysicalPageFreeChain
 *     MiDeleteAweInfoPages
 *     MiResizeAweBitMap
 * Callees:
 *     ExAcquireAutoExpandPushLockExclusive
 */

void __fastcall MiLockAwePagesExclusive(__int64 a1, __int64 a2)
{
  --*(_WORD *)(a2 + 486);
  ExAcquireAutoExpandPushLockExclusive(a1 + 64, 0LL);
}
