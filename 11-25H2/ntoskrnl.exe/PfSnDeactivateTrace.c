/*
 * XREFs of PfSnDeactivateTrace
 * Callers:
 *     PfSnEndTrace
 * Callees:
 *     ExReleaseRundownProtection_0
 *     ExWaitForRundownProtectionRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     PfSnRemoveProcessTrace
 */

__int64 __fastcall PfSnDeactivateTrace(__int64 a1)
{
  KIRQL v2; // al
  KIRQL v3; // al
  KIRQL v4; // di
  BOOLEAN v5; // bl
  KIRQL v6; // al
  __int64 v7; // r9
  _QWORD *v8; // r8

  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140E673D0);
  KeReleaseSpinLock(&qword_140E673D0, v2);
  PfSnRemoveProcessTrace(*(_QWORD *)(a1 + 352));
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 360));
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 272));
  *(_DWORD *)(a1 + 280) |= 2u;
  v4 = v3;
  v5 = KeCancelTimer((PKTIMER)(a1 + 136));
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 272), v4);
  if ( v5 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 360));
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a1 + 360));
  v6 = KeAcquireSpinLockRaiseToDpc(&qword_140E673D0);
  v7 = *(_QWORD *)(a1 + 8);
  if ( *(_QWORD *)(v7 + 8) != a1 + 8 || (v8 = *(_QWORD **)(a1 + 16), *v8 != a1 + 8) )
  {
    __fastfail(3u);
  }
  --PfSnNumActiveTraces;
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  KeReleaseSpinLock(&qword_140E673D0, v6);
  return 0LL;
}
