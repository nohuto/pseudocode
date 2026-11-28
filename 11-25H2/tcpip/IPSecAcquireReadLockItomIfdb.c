/*
 * XREFs of IPSecAcquireReadLockItomIfdb @ 0x14011EFCC
 * Callers:
 *     IPSecFindAndRefUpInterface @ 0x14027E004 (IPSecFindAndRefUpInterface.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x14005EE10 (WfpAcquireFastReadLock.c)
 */

void __fastcall IPSecAcquireReadLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastReadLock(&gItomIfdbLock, a1);
}
