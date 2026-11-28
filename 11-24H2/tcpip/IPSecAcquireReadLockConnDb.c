/*
 * XREFs of IPSecAcquireReadLockConnDb @ 0x14027E368
 * Callers:
 *     IpSecShouldReclassifyPacketOutbound @ 0x140073090 (IpSecShouldReclassifyPacketOutbound.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400CE598 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1400E7430 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x14005ED90 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockConnDb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gNsConnDbLock, a1);
}
