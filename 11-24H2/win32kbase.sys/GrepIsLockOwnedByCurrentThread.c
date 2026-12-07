/*
 * XREFs of ?GrepIsLockOwnedByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 * Callers:
 *     GreIsVisRgnLockedShared
 * Callees:
 *     <none>
 */

bool __fastcall GrepIsLockOwnedByCurrentThread(_ERESOURCE *a1)
{
  return ExIsResourceAcquiredSharedLite(a1) != 0;
}
