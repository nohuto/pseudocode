/*
 * XREFs of TcpFinAcknowledged
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     TcpCreateTimeWaitTcb
 *     TcpDisconnectTcbComplete
 *     TcpEndProbeTcbSend
 *     TcpLastAckToClosedStateTcb
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerTcbInternal
 */

bool __fastcall TcpFinAcknowledged(LARGE_INTEGER *SpinLock, __int64 a2)
{
  ULONG LowPart; // eax
  unsigned int LockArray_high; // edi
  unsigned __int64 MicrosecondCount; // rax
  LONG HighPart; // eax
  GUID v8; // [rsp+40h] [rbp-28h] BYREF

  SpinLock[101].LowPart &= ~0x80u;
  LowPart = SpinLock[14].LowPart;
  switch ( LowPart )
  {
    case 5u:
      if ( dword_140229424
        && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
        && (unk_1402339C1 & 0x40) != 0 )
      {
        HighPart = SpinLock[17].HighPart;
        *(_QWORD *)v8.Data4 = 0LL;
        *(_QWORD *)&v8.Data1 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v8, 5, 6, HighPart, (char)SpinLock);
      }
      SpinLock[15].LowPart &= ~0x2000u;
      SpinLock[14].LowPart = 6;
      KeQuerySystemTimePrecise(SpinLock + 111);
      if ( (SpinLock[15].HighPart & 0x20) != 0 )
      {
        TcpEndProbeTcbSend((__int64)SpinLock);
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      TcpStartTimerTcbInternal(
        (__int64)SpinLock,
        0,
        1000 * *(_DWORD *)(SpinLock[3].QuadPart + 180),
        MicrosecondCount / 0x3E8,
        LockArray_high,
        0);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)&SpinLock->QuadPart, 0);
      return (SpinLock[15].LowPart & 2) != 0;
    case 8u:
      SpinLock[15].LowPart &= ~0x2000u;
      TcpCreateTimeWaitTcb((__int64)SpinLock, a2);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)&SpinLock->QuadPart, 0);
      return 0;
    case 9u:
      TcpLastAckToClosedStateTcb((__int64)SpinLock);
      TcpDisconnectTcbComplete((PKSPIN_LOCK)&SpinLock->QuadPart, 0);
      return 0;
    default:
      return 1;
  }
}
