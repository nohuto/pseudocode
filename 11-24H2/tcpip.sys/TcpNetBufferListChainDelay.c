/*
 * XREFs of TcpNetBufferListChainDelay
 * Callers:
 *     TcpCovetNetBufferListAndEnqueueInput
 *     TcpDeliverDataToClient
 *     TcpDeliverReceive
 *     TcpInjectReceive
 *     TcpSatisfyReceiveRequests
 *     TcpSynTcbReceive
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     TcpTimerUpdateNextExpirationTick
 */

void __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // rax
  unsigned __int64 v4; // r9
  __int64 v5; // rdi
  __int64 v6; // rbx
  char *v7; // r8
  char *v8; // rsi
  unsigned __int64 v9; // rcx
  int v10; // ecx
  LARGE_INTEGER v11; // rax
  LARGE_INTEGER v12; // r8
  unsigned __int64 v13; // rcx
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+20h] [rbp-18h] BYREF
  LARGE_INTEGER v16; // [rsp+58h] [rbp+20h] BYREF

  v3 = (char *)qword_14022D718;
  v4 = (unsigned __int64)a3 << 6;
  v5 = a3;
  v6 = a3;
  v7 = (char *)qword_14022D718 + v4;
  if ( *(_QWORD *)((char *)qword_14022D718 + v4 + 40) )
  {
    **((_QWORD **)v7 + 6) = a1;
  }
  else
  {
    *(_QWORD *)((char *)qword_14022D718 + v4 + 40) = a1;
  }
  *((_QWORD *)v7 + 6) = a2;
  if ( !*(_DWORD *)&v3[v4] )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v8 = (char *)TimerTable + 240 * v6;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v8 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v11 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v12 = PerformanceFrequency;
        *((_QWORD *)v8 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v13 = ((1000000 * HIDWORD(v11.QuadPart) / (unsigned __int64)v12.QuadPart) << 32)
            + (1000000LL * v11.LowPart + ((1000000 * HIDWORD(v11.QuadPart) % (unsigned __int64)v12.QuadPart) << 32))
            / v12.QuadPart;
        if ( (__int64)(*((_QWORD *)v8 + 2) - v13) > 0 )
        {
          v13 = *((_QWORD *)v8 + 2);
        }
        *((_QWORD *)v8 + 2) = v13;
      }
      v9 = *((_QWORD *)v8 + 2);
      v6 = v5;
    }
    else
    {
      v16.QuadPart = 0LL;
      v14 = KeQueryPerformanceCounter(&v16);
      v9 = ((1000000 * HIDWORD(v14.QuadPart) / (unsigned __int64)v16.QuadPart) << 32)
         + (1000000LL * v14.LowPart + ((1000000 * HIDWORD(v14.QuadPart) % (unsigned __int64)v16.QuadPart) << 32))
         / v16.QuadPart;
    }
    v10 = v9 / 0x3E8 + 10;
    if ( !v10 )
    {
      v10 = 1;
    }
    TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v6, v10);
  }
}
