/*
 * XREFs of TcpRestartTimer
 * Callers:
 *     TcpRepartitionState
 * Callees:
 *     RtlUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 *     TcpTimerReschedule
 */

void __fastcall TcpRestartTimer(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  int v4; // edi
  KIRQL v5; // si
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v7; // r10d

  v4 = 1;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  MicrosecondCount = TcpQueryMicrosecondCount(a2, 1);
  if ( (unsigned int)(MicrosecondCount / 0x3E8) != -1 )
  {
    v4 = MicrosecondCount / 0x3E8 + 1;
  }
  RtlUpdateNextExpirationTick((_DWORD *)SpinLock + 47, v4);
  *((_WORD *)SpinLock + 4) |= 4u;
  TcpTimerReschedule((__int64)SpinLock, v7);
  KeReleaseSpinLock(SpinLock, v5);
}
