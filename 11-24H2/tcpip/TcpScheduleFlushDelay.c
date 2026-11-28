/*
 * XREFs of TcpScheduleFlushDelay @ 0x14002DEA0
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14002BF70 (TcpInspectReceive.c)
 *     TcpIndicateData @ 0x14002CF60 (TcpIndicateData.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 *     TcpPartitionDelay @ 0x140155BE4 (TcpPartitionDelay.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002E220 (TcpTimerReschedule.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  char *v3; // rsi
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  int v6; // ebx
  char *v7; // rsi
  int v8; // ecx
  char v9; // bp
  unsigned int LockArray_high; // ecx
  __int64 v11; // rdi
  char *v12; // r14
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rdi
  __int16 v15; // ax
  PDEVICE_OBJECT v16; // rcx
  LARGE_INTEGER v17; // rax
  LARGE_INTEGER v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  LARGE_INTEGER v21; // rax
  LARGE_INTEGER v22; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp+18h] BYREF

  v1 = a1;
  if ( !*((_DWORD *)qword_14022D718 + 16 * (unsigned __int64)a1) )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v2 = MEMORY[0xFFFFF78000000008];
      v3 = (char *)TimerTable + 240 * a1;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v3 + 3) )
      {
        PerformanceFrequency.QuadPart = 0LL;
        v17 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v18 = PerformanceFrequency;
        *((_QWORD *)v3 + 3) = v2;
        v19 = ((1000000 * HIDWORD(v17.QuadPart) / (unsigned __int64)v18.QuadPart) << 32)
            + (1000000LL * v17.LowPart + ((1000000 * HIDWORD(v17.QuadPart) % (unsigned __int64)v18.QuadPart) << 32))
            / v18.QuadPart;
        if ( (__int64)(*((_QWORD *)v3 + 2) - v19) > 0 )
          v19 = *((_QWORD *)v3 + 2);
        *((_QWORD *)v3 + 2) = v19;
      }
      v4 = *((_QWORD *)v3 + 2);
    }
    else
    {
      v22.QuadPart = 0LL;
      v21 = KeQueryPerformanceCounter(&v22);
      v4 = ((1000000 * HIDWORD(v21.QuadPart) / (unsigned __int64)v22.QuadPart) << 32)
         + (1000000LL * v21.LowPart + ((1000000 * HIDWORD(v21.QuadPart) % (unsigned __int64)v22.QuadPart) << 32))
         / v22.QuadPart;
    }
    v5 = 240 * v1;
    v6 = v4 / 0x3E8 + 10;
    if ( !v6 )
      v6 = 1;
    v7 = (char *)TimerTable + v5;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)((char *)TimerTable + v5));
    v8 = *((_DWORD *)v7 + 47);
    v9 = 0;
    if ( !v8 || v6 - v8 < 0 )
    {
      *((_DWORD *)v7 + 47) = v6;
      v9 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v11 = MEMORY[0xFFFFF78000000008];
      v12 = (char *)TimerTable + 240 * LockArray_high;
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v12 + 3) )
      {
        *((_QWORD *)v12 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
        *((_QWORD *)v12 + 3) = v11;
      }
      v13 = *((_QWORD *)v12 + 2);
    }
    else
    {
      v13 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v14 = v13 / 0x3E8;
    if ( !v9 )
    {
      if ( (__int64)(10000 * (v6 - (unsigned __int64)(unsigned int)v14)) >= (__int64)(*((_QWORD *)v7 + 4)
                                                                                    - *((_QWORD *)v7 + 5)
                                                                                    - KeQueryUnbiasedInterruptTime()) )
        goto LABEL_20;
      ++*((_DWORD *)v7 + 12);
    }
    v15 = *((_WORD *)v7 + 4);
    if ( (v15 & 2) == 0 )
    {
      if ( (v15 & 4) != 0 )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_20;
        }
        v20 = 11LL;
      }
      else
      {
        *((_WORD *)v7 + 4) = v15 | 4;
        *((_DWORD *)v7 + 47) = v14 + 10;
        if ( (_DWORD)v14 == -10 )
          *((_DWORD *)v7 + 47) = 1;
        TcpTimerReschedule(v7, (unsigned int)v14);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
        {
          goto LABEL_20;
        }
        v20 = 10LL;
      }
      WPP_SF_Dd(
        *((_QWORD *)v16 + 3),
        v20,
        &WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
        0xEEEEEEEEEEEEEEEFuLL * ((v7 - (_BYTE *)TimerTable) >> 4),
        v14);
    }
LABEL_20:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v7);
  }
}
