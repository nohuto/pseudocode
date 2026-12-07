/*
 * XREFs of GreIsVisRgnLockedShared
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepIsLockOwnedByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

_BOOL8 __fastcall GreIsVisRgnLockedShared(__int64 a1)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  return GrepIsLockOwnedByCurrentThread((_ERESOURCE *)(**(_QWORD **)(SessionState + 88) + 728LL));
}
