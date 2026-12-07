/*
 * XREFs of TcpScheduleFlushDelay
 * Callers:
 *     TcpDelayOrScheduleAck
 *     TcpIndicateData
 *     TcpInspectReceive
 *     TcpPartitionDelay
 *     TcpProcessFastDatagramBatch
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

void __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  __int64 v1; // rdi
  char *v2; // rsi
  unsigned __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // ebx
  char *v6; // rsi
  int v7; // ecx
  char v8; // bp
  unsigned int LockArray_high; // ecx
  char *v10; // r14
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  __int16 v13; // ax
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  LARGE_INTEGER v15; // rax
  LARGE_INTEGER v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int16 v18; // dx
  LARGE_INTEGER v19; // rax
  LARGE_INTEGER v20; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp+18h] BYREF

  v1 = a1;
  if ( !*((_DWORD *)qword_14022D690 + 16 * (unsigned __int64)a1) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v2 = (char *)TimerTable + 240 * a1;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v2 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v15 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v16 = PerformanceFrequency;
        *((_QWORD *)v2 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v17 = ((1000000 * HIDWORD(v15.QuadPart) / (unsigned __int64)v16.QuadPart) << 32)
            + (1000000LL * v15.LowPart + ((1000000 * HIDWORD(v15.QuadPart) % (unsigned __int64)v16.QuadPart) << 32))
            / v16.QuadPart;
        if ( (__int64)(*((_QWORD *)v2 + 2) - v17) > 0 )
        {
          v17 = *((_QWORD *)v2 + 2);
        }
        *((_QWORD *)v2 + 2) = v17;
      }
      v3 = *((_QWORD *)v2 + 2);
    }
    else
    {
      v20.QuadPart = 0LL;
      v19 = KeQueryPerformanceCounter(&v20);
      v3 = ((1000000 * HIDWORD(v19.QuadPart) / (unsigned __int64)v20.QuadPart) << 32)
         + (1000000LL * v19.LowPart + ((1000000 * HIDWORD(v19.QuadPart) % (unsigned __int64)v20.QuadPart) << 32))
         / v20.QuadPart;
    }
    v4 = 240 * v1;
    v5 = v3 / 0x3E8 + 10;
    if ( !v5 )
    {
      v5 = 1;
    }
    v6 = (char *)TimerTable + v4;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)((char *)TimerTable + v4));
    v7 = *((_DWORD *)v6 + 47);
    v8 = 0;
    if ( !v7 || v5 - v7 < 0 )
    {
      *((_DWORD *)v6 + 47) = v5;
      v8 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v10 = (char *)TimerTable + 240 * LockArray_high;
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v10 + 3) )
      {
        *((_QWORD *)v10 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v10 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v11 = *((_QWORD *)v10 + 2);
    }
    else
    {
      v11 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v12 = v11 / 0x3E8;
    if ( !v8 )
    {
      if ( (__int64)(10000 * (v5 - (unsigned __int64)(unsigned int)v12)) >= (__int64)(*((_QWORD *)v6 + 4)
                                                                                    - *((_QWORD *)v6 + 5)
                                                                                    - KeQueryUnbiasedInterruptTime()) )
      {
        goto LABEL_20;
      }
      ++*((_DWORD *)v6 + 12);
    }
    v13 = *((_WORD *)v6 + 4);
    if ( (v13 & 2) == 0 )
    {
      if ( (v13 & 4) != 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 6u
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
        {
          goto LABEL_20;
        }
        v18 = 11;
      }
      else
      {
        *((_WORD *)v6 + 4) = v13 | 4;
        *((_DWORD *)v6 + 47) = v12 + 10;
        if ( (_DWORD)v12 == -10 )
        {
          *((_DWORD *)v6 + 47) = 1;
        }
        TcpTimerReschedule((__int64)v6, (unsigned int)v12);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 6u
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
        {
          goto LABEL_20;
        }
        v18 = 10;
      }
      WPP_SF_Dd(
        v14->Logger,
        v18,
        (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
        -286331153 * ((v6 - (_BYTE *)TimerTable) >> 4),
        v12);
    }
LABEL_20:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v6);
  }
}
