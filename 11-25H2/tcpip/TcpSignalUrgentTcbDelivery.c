/*
 * XREFs of TcpSignalUrgentTcbDelivery @ 0x140150294
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall TcpSignalUrgentTcbDelivery(PKSPIN_LOCK SpinLock)
{
  void (__fastcall **v2)(KSPIN_LOCK, __int128 *); // rax
  KSPIN_LOCK v3; // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v2 = (void (__fastcall **)(KSPIN_LOCK, __int128 *))SpinLock[12];
  v3 = SpinLock[13];
  LODWORD(v4) = 1073741840;
  (*v2)(v3, &v4);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
