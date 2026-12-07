/*
 * XREFs of IPSecAcquireReadLockHashTable
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IpSecLookupApplicableOverheadToTcpConnection
 *     IPsecSaOnConnectionOffloaded
 *     IPsecTransformClearTextPacket
 * Callees:
 *     WfpAcquireFastReadLock
 */

void __fastcall IPSecAcquireReadLockHashTable(_LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gIPsecHashtableLock, a1);
}
