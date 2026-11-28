/*
 * XREFs of IppEchoRequestSetGetNextExpirationTick @ 0x140111254
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x140044050 (IppProtocolGetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppEchoRequestSetGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v3; // rdx
  unsigned int NextExpirationTimerWheelTick; // esi

  v1 = (KSPIN_LOCK *)(a1 + 20064);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 20064));
  NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 20056));
  if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 20056), v3) )
    RtlSuspendTimerWheel(*(_QWORD *)(a1 + 20056));
  KeReleaseSpinLockFromDpcLevel(v1);
  return NextExpirationTimerWheelTick;
}
