/*
 * XREFs of TcpTcbDelay @ 0x14002DCF0
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpAcceptFin @ 0x140035A40 (TcpAcceptFin.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x140036CE0 (TcpTryToIncreaseBacklogTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x140098D84 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A0A64 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpReceiveSack @ 0x1400A0C30 (TcpReceiveSack.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1400AC220 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE550 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpPtoTimeout @ 0x1400B5ABC (TcpPtoTimeout.c)
 *     TcpProcessExpiredTcbTimers @ 0x1400B6E40 (TcpProcessExpiredTcbTimers.c)
 *     TcpRtoTimeout @ 0x1400B79E0 (TcpRtoTimeout.c)
 *     TcpKeepAliveTimeout @ 0x1400B8410 (TcpKeepAliveTimeout.c)
 *     TcpProbeTcbSend @ 0x1400B851C (TcpProbeTcbSend.c)
 *     TcpUpdateBacklogTcbSend @ 0x140109DF8 (TcpUpdateBacklogTcbSend.c)
 *     TcpPacingTimeout @ 0x14012D3E8 (TcpPacingTimeout.c)
 *     TcpSwsTimeout @ 0x14012E1E8 (TcpSwsTimeout.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x14014E3B0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpTryToStartSynOrRstValidation @ 0x140154810 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  __int64 v4; // rbx
  char *v5; // rdx
  char *v6; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  int v9; // ecx
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // r8
  unsigned __int64 v12; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 120) & 0x400000) == 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
      __fastfail(0xEu);
    *(_DWORD *)(a1 + 120) |= 0x400000u;
    v3 = a1 + 704;
    v4 = a2;
    v5 = (char *)qword_14022D690 + 64 * (unsigned __int64)a2;
    *(_QWORD *)(a1 + 704) = 0LL;
    if ( *((_QWORD *)v5 + 1) )
      **((_QWORD **)v5 + 2) = v3;
    else
      *((_QWORD *)v5 + 1) = v3;
    *((_QWORD *)v5 + 2) = v3;
    if ( !*(_DWORD *)v5 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v6 = (char *)TimerTable + 240 * v2;
        v7 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v6 + 3) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v11 = PerformanceFrequency;
          *((_QWORD *)v6 + 3) = v7;
          v12 = ((1000000 * HIDWORD(v10.QuadPart) / (unsigned __int64)v11.QuadPart) << 32)
              + (1000000LL * v10.LowPart + ((1000000 * HIDWORD(v10.QuadPart) % (unsigned __int64)v11.QuadPart) << 32))
              / v11.QuadPart;
          if ( (__int64)(*((_QWORD *)v6 + 2) - v12) > 0 )
            v12 = *((_QWORD *)v6 + 2);
          *((_QWORD *)v6 + 2) = v12;
        }
        v8 = *((_QWORD *)v6 + 2);
        v4 = v2;
      }
      else
      {
        v8 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v9 = v8 / 0x3E8 + 10;
      if ( !v9 )
        v9 = 1;
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v4, v9);
    }
  }
}
