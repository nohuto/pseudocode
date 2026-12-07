/*
 * XREFs of ExfTryAcquirePushLockShared
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryAcquirePushLockSharedEx
 */

char __fastcall ExfTryAcquirePushLockShared(signed __int64 *a1)
{
  return ExfTryAcquirePushLockSharedEx(a1, 0);
}
