/*
 * XREFs of RtlpHpLargeLockAcquire
 * Callers:
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeFree
 * Callees:
 *     RtlpHpAcquireLockExclusive
 */

char __fastcall RtlpHpLargeLockAcquire(_DWORD *a1)
{
  return RtlpHpAcquireLockExclusive(a1 + 16, *a1 & 1);
}
