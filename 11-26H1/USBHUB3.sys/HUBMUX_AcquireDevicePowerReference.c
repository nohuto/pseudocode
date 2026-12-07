/*
 * XREFs of HUBMUX_AcquireDevicePowerReference
 * Callers:
 *     HUBDSM_AcquiringPowerReferenceOnHubResume
 * Callees:
 *     HUBSM_AddEvent
 */

void __fastcall HUBMUX_AcquireDevicePowerReference(volatile signed __int32 *a1)
{
  __int64 v1; // rsi
  volatile signed __int32 *v2; // rbx
  __int64 v3; // rdi
  KIRQL v4; // al

  v1 = *(_QWORD *)a1;
  v2 = a1;
  v3 = *(_QWORD *)a1 + 2336LL;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
  _InterlockedAnd(v2 + 62, 0xFFFFFFFB);
  _InterlockedOr(v2 + 62, 2u);
  _InterlockedAnd(v2 + 62, 0xFFFFFFFE);
  LODWORD(v2) = _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 12), 0xFFFFFFFF);
  ++*(_DWORD *)(v3 + 28);
  KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
  if ( (_DWORD)v2 == 1 )
  {
    HUBSM_AddEvent(v1 + 1280, 2014);
  }
}
