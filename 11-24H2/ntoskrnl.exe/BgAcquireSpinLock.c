/*
 * XREFs of BgAcquireSpinLock
 * Callers:
 *     BgkSetVirtualFrameBuffer
 * Callees:
 *     BgpFwAcquireLock
 */

void BgAcquireSpinLock()
{
  BgpFwAcquireLock();
}
