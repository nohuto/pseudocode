/*
 * XREFs of RtlpHpLargeLockReleaseShared
 * Callers:
 *     RtlpHpExtrasSetPresent
 * Callees:
 *     RtlpHpReleaseLockShared
 */

void __fastcall RtlpHpLargeLockReleaseShared(_DWORD *a1, KIRQL a2)
{
  RtlpHpReleaseLockShared(a1 + 16, *a1 & 1, a2);
}
