/*
 * XREFs of MiReleaseImageSection
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeAbPostRelease
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiReleaseImageSection(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v4; // al
  __int64 v5; // rbx

  v2 = *(_QWORD *)(a1 + 40);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72));
  v5 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_DWORD *)(a2 + 56) &= ~2u;
  MiReleaseSpinLockExclusive((_DWORD *)(a2 + 72), v4);
  KeAbPostRelease(v2 + 16);
  return v5;
}
