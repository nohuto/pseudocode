/*
 * XREFs of GrepIsPublicPFTSemaphoreOwnedByCurrentThread
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepIsLockOwnedByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 */

_BOOL8 __fastcall GrepIsPublicPFTSemaphoreOwnedByCurrentThread(__int64 a1)
{
  _ERESOURCE *v1; // rcx

  v1 = *(_ERESOURCE **)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 20344LL);
  return v1 && GrepIsLockOwnedByCurrentThread(v1);
}
