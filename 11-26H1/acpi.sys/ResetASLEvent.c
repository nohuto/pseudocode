/*
 * XREFs of ResetASLEvent
 * Callers:
 *     ResetSignal
 * Callees:
 *     <none>
 */

void __fastcall ResetASLEvent(__int64 a1)
{
  KIRQL v2; // al

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  *(_DWORD *)a1 = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v2);
}
