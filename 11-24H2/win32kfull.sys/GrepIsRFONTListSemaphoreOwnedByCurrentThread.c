/*
 * XREFs of GrepIsRFONTListSemaphoreOwnedByCurrentThread
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepIsLockOwnedExclusiveByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

_BOOL8 __fastcall GrepIsRFONTListSemaphoreOwnedByCurrentThread(int a1, int a2)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1, a2);
  return GrepIsLockOwnedExclusiveByCurrentThread(*(_ERESOURCE **)(*(_QWORD *)(SessionState + 96) + 20352LL));
}
