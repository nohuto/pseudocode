/*
 * XREFs of HidpFdoSleepstudyHelperComponentActiveSafe @ 0x18001BF48
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoUpdatePdosInStableState @ 0x18000D194 (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoConfigureIdleSettings @ 0x1800415AC (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1800280E0 (_guard_dispatch_icall.c)
 */

void __fastcall HidpFdoSleepstudyHelperComponentActiveSafe(__int64 a1, _QWORD *a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // si

  v2 = (KSPIN_LOCK *)(a1 + 2136);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2136));
  if ( *a2 && qword_180031620 )
    qword_180031620();
  KeReleaseSpinLock(v2, v4);
}
