/*
 * XREFs of PopDirectedDripsDisengageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDirectedDripsClearDisengageReason
 */

void __fastcall PopDirectedDripsDisengageTimerCallback(__int64 a1, __int64 a2)
{
  KIRQL v3; // al
  bool v4; // zf
  KIRQL v5; // si

  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 8));
  v4 = (*(_DWORD *)(a2 + 20))-- == 1;
  v5 = v3;
  if ( v4 )
  {
    PopDirectedDripsClearDisengageReason(*(_DWORD *)a2);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 8), v5);
}
