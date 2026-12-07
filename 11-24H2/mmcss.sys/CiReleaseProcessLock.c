/*
 * XREFs of CiReleaseProcessLock
 * Callers:
 *     CiProcessSuspend
 *     CiThreadReferenceTaskIndex
 * Callees:
 *     <none>
 */

void __fastcall CiReleaseProcessLock(__int64 a1)
{
  unsigned __int64 *v1; // rcx

  v1 = (unsigned __int64 *)(a1 + 16);
  v1[1] = 0LL;
  ExReleasePushLockExclusiveEx(v1, 0);
}
