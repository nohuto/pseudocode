/*
 * XREFs of RtlpHpSegMgrLock
 * Callers:
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

char __fastcall RtlpHpSegMgrLock(_RTL_SRWLOCK *a1)
{
  RtlAcquireSRWLockExclusive(a1 + 14);
  return -1;
}
