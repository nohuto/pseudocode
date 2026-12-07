/*
 * XREFs of ClearPartialMessageBufferForPartition
 * Callers:
 *     FseWskAcceptEvent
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
