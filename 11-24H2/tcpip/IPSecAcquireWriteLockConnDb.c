/*
 * XREFs of IPSecAcquireWriteLockConnDb @ 0x14027F140
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CE598 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14018B3C8 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gNsConnDbLock, a1);
}
