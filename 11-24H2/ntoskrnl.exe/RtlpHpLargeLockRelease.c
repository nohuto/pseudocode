/*
 * XREFs of RtlpHpLargeLockRelease
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 * Callees:
 *     RtlpHpReleaseLockExclusive
 */

void __fastcall RtlpHpLargeLockRelease(_DWORD *a1, unsigned __int8 a2)
{
  RtlpHpReleaseLockExclusive((ULONG_PTR)(a1 + 16), *a1 & 1, a2);
}
