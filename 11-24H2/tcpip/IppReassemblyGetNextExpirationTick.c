/*
 * XREFs of IppReassemblyGetNextExpirationTick @ 0x140042584
 * Callers:
 *     IppProtocolGetNextExpirationTick @ 0x140044050 (IppProtocolGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x140043040 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppReassemblyGetNextExpirationTick(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 v2; // rbx

  v1 = (KSPIN_LOCK *)(a1 + 22352);
  v2 = a1;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22352));
  LODWORD(v2) = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(v2 + 22440));
  KeReleaseSpinLockFromDpcLevel(v1);
  return (unsigned int)v2;
}
