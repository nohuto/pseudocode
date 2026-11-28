/*
 * XREFs of IPSecReleaseReadLockConnDb @ 0x14027E394
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x140073090 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CE598 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E7430 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14018B3C8 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gNsConnDbLock, a1);
}
