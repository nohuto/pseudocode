/*
 * XREFs of RtlTraceDatabaseUnlock
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTraceDatabaseReleaseLock
 */

char __fastcall RtlTraceDatabaseUnlock(__int64 a1)
{
  return RtlpTraceDatabaseReleaseLock(a1);
}
