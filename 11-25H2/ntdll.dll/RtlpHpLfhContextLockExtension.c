/*
 * XREFs of RtlpHpLfhContextLockExtension
 * Callers:
 *     RtlpHpLfhContextLockUnlock
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextMetadataFree
 * Callees:
 *     RtlAcquireSRWLockExclusive
 */

char __fastcall RtlpHpLfhContextLockExtension(_RTL_SRWLOCK *a1)
{
  RtlAcquireSRWLockExclusive(a1 + 16);
  return -1;
}
