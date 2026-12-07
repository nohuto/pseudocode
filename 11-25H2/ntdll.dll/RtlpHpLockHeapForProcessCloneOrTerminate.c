/*
 * XREFs of RtlpHpLockHeapForProcessCloneOrTerminate
 * Callers:
 *     RtlLockProcessHeapOnProcessTerminate
 *     RtlpLockHeapForClone
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLfhContextLockUnlock
 *     RtlpHpVsContextLockUnlock
 */

void __fastcall RtlpHpLockHeapForProcessCloneOrTerminate(_RTL_SRWLOCK *a1)
{
  _RTL_SRWLOCK *v1; // rbx

  v1 = a1 + 40;
  RtlpHpLargeLockAcquire(a1 + 40);
  RtlpHpLargeLockAcquire(v1 + 24);
  RtlpHpLargeLockAcquire(a1);
  RtlAcquireSRWLockExclusive(v1 + 14);
  RtlAcquireSRWLockExclusive(v1 + 38);
  RtlAcquireSRWLockExclusive(a1 + 29);
  RtlpHpVsContextLockUnlock((__int64)&a1[88], 0);
  RtlpHpLfhContextLockUnlock((__int64)&a1[104], 0);
}
