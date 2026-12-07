/*
 * XREFs of TcpTcbDelay
 * Callers:
 *     TcpAcceptFin
 *     TcpDequeueTcbSend
 *     TcpKeepAliveTimeout
 *     TcpPacingTimeout
 *     TcpProbeTcbSend
 *     TcpProcessExpiredTcbTimers
 *     TcpPtoTimeout
 *     TcpReceiveSack
 *     TcpRefreshMssAndRetransmitTcbSend
 *     TcpRtoTimeout
 *     TcpSwsTimeout
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbQueryIpsecMtuAndRetransmit
 *     TcpTcbSend
 *     TcpTryToIncreaseBacklogTcbSend
 *     TcpTryToIncreaseTcbRcvWnd
 *     TcpTryToStartSynOrRstValidation
 *     TcpUpdateBacklogTcbSend
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTimerUpdateNextExpirationTick
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  __int64 v4; // rbx
  char *v5; // rdx
  char *v6; // rsi
  unsigned __int64 v7; // rcx
  int v8; // ecx
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // r8
  unsigned __int64 v11; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( (*(_DWORD *)(a1 + 120) & 0x400000) == 0 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    {
      __fastfail(0xEu);
    }
    *(_DWORD *)(a1 + 120) |= 0x400000u;
    v3 = a1 + 704;
    v4 = a2;
    v5 = (char *)qword_14022D690 + 64 * (unsigned __int64)a2;
    *(_QWORD *)(a1 + 704) = 0LL;
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v3;
    }
    else
    {
      *((_QWORD *)v5 + 1) = v3;
    }
    *((_QWORD *)v5 + 2) = v3;
    if ( !*(_DWORD *)v5 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v6 = (char *)TimerTable + 240 * v2;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v6 + 3) )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v10 = PerformanceFrequency;
          *((_QWORD *)v6 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v11 = ((1000000 * HIDWORD(v9.QuadPart) / (unsigned __int64)v10.QuadPart) << 32)
              + (1000000LL * v9.LowPart + ((1000000 * HIDWORD(v9.QuadPart) % (unsigned __int64)v10.QuadPart) << 32))
              / v10.QuadPart;
          if ( (__int64)(*((_QWORD *)v6 + 2) - v11) > 0 )
          {
            v11 = *((_QWORD *)v6 + 2);
          }
          *((_QWORD *)v6 + 2) = v11;
        }
        v7 = *((_QWORD *)v6 + 2);
        v4 = v2;
      }
      else
      {
        v7 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v8 = v7 / 0x3E8 + 10;
      if ( !v8 )
      {
        v8 = 1;
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v4, v8);
    }
  }
}
