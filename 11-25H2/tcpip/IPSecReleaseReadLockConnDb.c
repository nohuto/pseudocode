/*
 * XREFs of IPSecReleaseReadLockConnDb @ 0x14027E394
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400730D0 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CA7E8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E70E0 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14018B1B8 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 */

void __fastcall IPSecReleaseReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpReleaseFastWriteLock(&gNsConnDbLock, a1);
}
