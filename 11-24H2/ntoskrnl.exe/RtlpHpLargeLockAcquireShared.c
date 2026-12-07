/*
 * XREFs of RtlpHpLargeLockAcquireShared
 * Callers:
 *     RtlpHpExtrasSetPresent
 * Callees:
 *     RtlpHpAcquireLockShared
 */

KIRQL __fastcall RtlpHpLargeLockAcquireShared(_DWORD *a1)
{
  return RtlpHpAcquireLockShared(a1 + 16, *a1 & 1);
}
