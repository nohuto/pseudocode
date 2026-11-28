/*
 * XREFs of ClearPartialMessageBufferForPartition @ 0x1401AFD10
 * Callers:
 *     FseWskAcceptEvent @ 0x1401AE400 (FseWskAcceptEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall ClearPartialMessageBufferForPartition(__int64 a1)
{
  KIRQL v2; // al

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  *(_DWORD *)(a1 + 1160) = 0;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v2);
}
