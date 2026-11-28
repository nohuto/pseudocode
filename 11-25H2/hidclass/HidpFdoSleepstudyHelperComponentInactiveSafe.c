/*
 * XREFs of HidpFdoSleepstudyHelperComponentInactiveSafe @ 0x18001BFB8
 * Callers:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18000D194 (HidpFdoUpdatePdosInStableState.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

void __fastcall HidpFdoSleepstudyHelperComponentInactiveSafe(__int64 a1, _QWORD *a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // si

  v2 = (KSPIN_LOCK *)(a1 + 2136);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2136));
  if ( *a2 && qword_180031628 )
    qword_180031628();
  KeReleaseSpinLock(v2, v4);
}
