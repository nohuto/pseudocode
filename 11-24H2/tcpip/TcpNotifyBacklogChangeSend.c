/*
 * XREFs of TcpNotifyBacklogChangeSend @ 0x1400ABBCC
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1400AA7E0 (TcpNotifyTcbDelay.c)
 * Callees:
 *     TcpComputeBacklogTcbSend @ 0x140036ED8 (TcpComputeBacklogTcbSend.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpNotifyBacklogChangeSend(KSPIN_LOCK *SpinLock)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)SpinLock + 30) &= ~0x8000u;
  v3 = TcpComputeBacklogTcbSend((__int64)SpinLock);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  return (*(__int64 (__fastcall **)(KSPIN_LOCK, __int64 *))(SpinLock[12] + 24))(SpinLock[13], &v3);
}
