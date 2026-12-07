/*
 * XREFs of IPSecAcquireWriteLockConnDb
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IpSecAleDestroyExtensibleContext
 * Callees:
 *     WfpAcquireFastWriteLock
 */

void __fastcall IPSecAcquireWriteLockConnDb(_LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gNsConnDbLock, a1);
}
