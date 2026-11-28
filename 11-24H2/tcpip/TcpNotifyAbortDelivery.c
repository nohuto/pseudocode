/*
 * XREFs of TcpNotifyAbortDelivery @ 0x1400F3C60
 * Callers:
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall TcpNotifyAbortDelivery(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rax
  KSPIN_LOCK v3; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)SpinLock + 30) & 0x80u) == 0 )
  {
    KeReleaseSpinLock(SpinLock, 2u);
    v2 = SpinLock[12];
    v3 = SpinLock[13];
    v4 = 3;
    (*(void (__fastcall **)(KSPIN_LOCK, int *))(v2 + 8))(v3, &v4);
    KeAcquireSpinLockAtDpcLevel(SpinLock);
  }
}
