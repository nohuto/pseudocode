/*
 * XREFs of RtlTraceDatabaseValidate
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTraceDatabaseAcquireLock
 *     RtlpTraceDatabaseReleaseLock
 */

char __fastcall RtlTraceDatabaseValidate(__int64 a1)
{
  RtlpTraceDatabaseAcquireLock(a1);
  RtlpTraceDatabaseReleaseLock(a1);
  return 1;
}
