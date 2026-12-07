/*
 * XREFs of BgReleaseSpinLock
 * Callers:
 *     BgkSetVirtualFrameBuffer
 * Callees:
 *     BgpFwReleaseLock
 */

__int64 __fastcall BgReleaseSpinLock(__int64 a1, __int64 a2)
{
  return BgpFwReleaseLock(a1, a2);
}
