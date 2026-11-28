/*
 * XREFs of TcpCompleteAcceptSynTcb @ 0x1400BC3D0
 * Callers:
 *     TcpResumeConnectionOnListener @ 0x1400BCD24 (TcpResumeConnectionOnListener.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpInvokeCcb @ 0x140038280 (TcpInvokeCcb.c)
 *     TcpSynTcbSend @ 0x1400B9B2C (TcpSynTcbSend.c)
 *     TcpCloseSynTcb @ 0x1400BA27C (TcpCloseSynTcb.c)
 *     TcpInitializeTimerSynTcb @ 0x1400BA3CC (TcpInitializeTimerSynTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400BC28C (TcpCleanupTimerSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1400BC39C (TcpDereferenceSynTcb.c)
 *     TcpGetIsn @ 0x1400E481C (TcpGetIsn.c)
 *     TcpInsertSynTcb @ 0x1400F6498 (TcpInsertSynTcb.c)
 */

void __fastcall TcpCompleteAcceptSynTcb(unsigned __int16 *SpinLock, __int64 a2)
{
  KIRQL v2; // si
  bool v3; // zf
  __int64 v5; // rdx
  KSPIN_LOCK v6; // rax
  __int64 v7; // r8
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  int v10; // [rsp+20h] [rbp-28h]
  char v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v3 = *((_BYTE *)SpinLock + 136) == 1;
  v11 = 0;
  if ( v3 )
  {
    LOBYTE(a2) = 1;
  }
  else
  {
    TcpInitializeTimerSynTcb((__int64)SpinLock);
    LOBYTE(a2) = 0;
  }
  if ( (int)TcpInsertSynTcb(SpinLock, a2, &v11) >= 0 )
  {
    TcpInvokeCcb(
      *(_WORD *)(*((_QWORD *)SpinLock + 9) + 24LL),
      1,
      4,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      SpinLock[66],
      SpinLock[67],
      *((_DWORD *)SpinLock + 32));
    v6 = *((_QWORD *)SpinLock + 11);
    if ( (*(_DWORD *)(v6 + 32) & 2) != 0 )
    {
      if ( !v11 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        LOWORD(v10) = SpinLock[67];
        *((_DWORD *)SpinLock + 35) = TcpGetIsn(
                                       *(_QWORD *)(*((_QWORD *)SpinLock + 9) + 80LL),
                                       **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 16LL),
                                       SpinLock + 56,
                                       SpinLock[66],
                                       v10,
                                       *((_QWORD *)SpinLock + 4),
                                       LockArray_high,
                                       MicrosecondCount / 0x3E8);
      }
      LOBYTE(v5) = 18;
      TcpSynTcbSend(SpinLock, v5, v2);
    }
    else
    {
      LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
      v7 = 192 * v6;
      --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL) + v7 + 76);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL) + v7 + 8) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 9) + 128LL)
                                                                                       + 192 * v6
                                                                                       + 8)
                                                                           + 1;
      TcpCloseSynTcb((PKSPIN_LOCK)SpinLock, 1, v2);
    }
  }
  else
  {
    *((_BYTE *)SpinLock + 136) = 0;
    TcpCleanupTimerSynTcb((__int64)SpinLock, 0LL);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v2);
    TcpDereferenceSynTcb((__int64)SpinLock);
  }
}
