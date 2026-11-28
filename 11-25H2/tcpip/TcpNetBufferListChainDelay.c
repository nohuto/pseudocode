/*
 * XREFs of TcpNetBufferListChainDelay @ 0x14002D890
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverDataToClient @ 0x1400A57FC (TcpDeliverDataToClient.c)
 *     TcpSatisfyReceiveRequests @ 0x1400A6018 (TcpSatisfyReceiveRequests.c)
 *     TcpInjectReceive @ 0x1400B03D0 (TcpInjectReceive.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1400B8FF0 (TcpTimeWaitTcbReceive.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1400EB520 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpSynTcbReceive @ 0x1401339C8 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 */

char *__fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *result; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rbx
  char *v7; // r8
  char *v8; // rsi
  __int64 v9; // rbx
  LARGE_INTEGER v10; // rax
  LARGE_INTEGER v11; // r8
  unsigned __int64 v12; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER v14; // [rsp+58h] [rbp+20h] BYREF

  result = (char *)qword_14022D690;
  v4 = (unsigned __int64)a3 << 6;
  v5 = a3;
  v6 = a3;
  v7 = (char *)qword_14022D690 + v4;
  if ( *(_QWORD *)((char *)qword_14022D690 + v4 + 40) )
    **((_QWORD **)v7 + 6) = a1;
  else
    *(_QWORD *)((char *)qword_14022D690 + v4 + 40) = a1;
  *((_QWORD *)v7 + 6) = a2;
  if ( !*(_DWORD *)&result[v4] )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v8 = (char *)TimerTable + 240 * v6;
      v9 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v8 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v10 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v11 = PerformanceFrequency;
        *((_QWORD *)v8 + 3) = v9;
        v12 = ((1000000 * HIDWORD(v10.QuadPart) / (unsigned __int64)v11.QuadPart) << 32)
            + (1000000LL * v10.LowPart + ((1000000 * HIDWORD(v10.QuadPart) % (unsigned __int64)v11.QuadPart) << 32))
            / v11.QuadPart;
        if ( (__int64)(*((_QWORD *)v8 + 2) - v12) > 0 )
          v12 = *((_QWORD *)v8 + 2);
        *((_QWORD *)v8 + 2) = v12;
      }
      v6 = v5;
    }
    else
    {
      v14.QuadPart = 0LL;
      KeQueryPerformanceCounter(&v14);
    }
    return (char *)TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v6);
  }
  return result;
}
