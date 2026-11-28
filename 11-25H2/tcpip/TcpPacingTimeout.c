/*
 * XREFs of TcpPacingTimeout @ 0x14012D3E8
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1400B6E40 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD9B0 (TcpSackRetransmitTcbSend.c)
 */

void __fastcall TcpPacingTimeout(unsigned int *SpinLock)
{
  if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 && (SpinLock[31] & 0xC0000) == 0x40000 )
  {
    TcpSackRetransmitTcbSend(SpinLock, 0LL, 0);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  SpinLock[30] |= 0x2000u;
  TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
}
