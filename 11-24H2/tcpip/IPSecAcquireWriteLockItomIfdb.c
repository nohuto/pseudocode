/*
 * XREFs of IPSecAcquireWriteLockItomIfdb @ 0x140128A9C
 * Callers:
 *     IPSecDestroyItomIfdb @ 0x140268C7C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 */

void __fastcall IPSecAcquireWriteLockItomIfdb(struct _LOCK_STATE_EX *a1)
{
  WfpAcquireFastWriteLock(&gItomIfdbLock, a1);
}
