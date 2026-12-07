/*
 * XREFs of IppPhysicalInterfaceRequestSetGetNextExpirationTick
 * Callers:
 *     IppProtocolGetNextExpirationTick
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPhysicalInterfaceRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 22616);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22616));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 22608));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 22608)) )
  {
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22608));
  }
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
