/*
 * XREFs of RtlpHpSegLockRelease
 * Callers:
 *     RtlpHpSegContextCompact
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

void __fastcall RtlpHpSegLockRelease(__int64 a1, unsigned __int8 a2)
{
  RtlpHpReleaseLockExclusive(a1 + 64, *(_DWORD *)(a1 + 40) & 1, a2);
}
