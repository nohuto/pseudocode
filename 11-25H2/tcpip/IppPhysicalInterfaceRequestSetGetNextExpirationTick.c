/*
 * XREFs of IppPhysicalInterfaceRequestSetGetNextExpirationTick @ 0x140110C28
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x140044050 (IppProtocolGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppPhysicalInterfaceRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v3; // rdx
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 22616);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22616));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 22608));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 22608), v3) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22608));
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
