/*
 * XREFs of IPSecAcquireReadLockConnDb @ 0x14027E368
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x1400730D0 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CA7E8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E70E0 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gNsConnDbLock, a1);
}
