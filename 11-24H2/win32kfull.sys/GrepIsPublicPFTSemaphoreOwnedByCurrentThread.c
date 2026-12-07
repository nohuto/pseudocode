/*
 * XREFs of GrepIsPublicPFTSemaphoreOwnedByCurrentThread
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepIsLockOwnedByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

_BOOL8 __fastcall GrepIsPublicPFTSemaphoreOwnedByCurrentThread(int a1, int a2)
{
  _ERESOURCE *v2; // rcx

  v2 = *(_ERESOURCE **)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 20344LL);
  return v2 && GrepIsLockOwnedByCurrentThread(v2);
}
