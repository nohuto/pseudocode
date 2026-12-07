/*
 * XREFs of IPSecAcquireWriteLockItomIfdb
 * Callers:
 *     IPSecDestroyItomIfdb
 * Callees:
 *     WfpAcquireFastWriteLock
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(_LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gItomIfdbLock, a1);
}
