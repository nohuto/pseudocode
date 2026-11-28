/*
 * XREFs of TcpFinAcknowledged @ 0x140033C50
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     TcpDisconnectTcbComplete @ 0x140032890 (TcpDisconnectTcbComplete.c)
 *     TcpLastAckToClosedStateTcb @ 0x140032AD4 (TcpLastAckToClosedStateTcb.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpEndProbeTcbSend @ 0x1400A6EE4 (TcpEndProbeTcbSend.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

bool __fastcall TcpFinAcknowledged(char *SpinLock, int a2)
{
  int v3; // eax
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  int v7; // eax
  _QWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF

  *((_DWORD *)SpinLock + 202) &= ~0x80u;
  v3 = *((_DWORD *)SpinLock + 28);
  switch ( v3 )
  {
    case 5:
      if ( dword_140229424 && (!TcpipTraceFiltersExist || SpinLock[804] < 0) && (byte_1402339C1 & 0x40) != 0 )
      {
        v7 = *((_DWORD *)SpinLock + 35);
        v8[1] = 0LL;
        v8[0] = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          a2,
          (unsigned int)v8,
          5,
          6,
          v7,
          (char)SpinLock);
      }
      *((_DWORD *)SpinLock + 30) &= ~0x2000u;
      *((_DWORD *)SpinLock + 28) = 6;
      KeQuerySystemTimePrecise(SpinLock + 888);
      if ( (*((_DWORD *)SpinLock + 31) & 0x20) != 0 )
        TcpEndProbeTcbSend(SpinLock);
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
      TcpStartTimerTcbInternal(
        (__int64)SpinLock,
        0,
        1000 * *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 180LL),
        MicrosecondCount / 0x3E8,
        LockArray_high,
        0);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock, 0);
      return (*((_DWORD *)SpinLock + 30) & 2) != 0;
    case 8:
      *((_DWORD *)SpinLock + 30) &= ~0x2000u;
      TcpCreateTimeWaitTcb();
      TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock, 0);
      return 0;
    case 9:
      TcpLastAckToClosedStateTcb((__int64)SpinLock);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock, 0);
      return 0;
    default:
      return 1;
  }
}
