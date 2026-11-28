/*
 * XREFs of TcpInitializeTimerTcb @ 0x1400BC1A0
 * Callers:
 *     TcpInsertTcb @ 0x1400BB868 (TcpInsertTcb.c)
 *     TcpReplaceSynTcb @ 0x1400BC00C (TcpReplaceSynTcb.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002E220 (TcpTimerReschedule.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

void __fastcall TcpInitializeTimerTcb(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v6; // rbx
  char *v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned __int128 v9; // rax
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rbp
  int v13; // ecx
  unsigned __int64 v14; // rsi
  KSPIN_LOCK *v15; // rdi
  int v16; // ecx
  char v17; // r15
  unsigned int LockArray_high; // ecx
  __int64 v19; // rbx
  char *v20; // r14
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  __int16 v23; // ax
  PDEVICE_OBJECT v24; // rcx
  unsigned __int16 v25; // dx

  *(_DWORD *)(a2 + 120) |= 4u;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8)) <= 1 )
    __fastfail(0xEu);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = (char *)TimerTable + 240 * a4;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v7 + 3) )
    {
      *((_QWORD *)v7 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * a4);
      *((_QWORD *)v7 + 3) = v6;
    }
    v8 = *((_QWORD *)v7 + 2);
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v9 = v8 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
  v10 = v8 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64), *((_QWORD *)&v9 + 1)) )
    RtlResumeTimerWheel(*(_QWORD *)(a1 + 64), (unsigned int)v10);
  LOBYTE(v11) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*(_QWORD *)(a1 + 64), a2 + 1160, (unsigned int)(v10 + 20), v11) )
  {
    v12 = *(int *)(a2 + 1176);
    if ( (_DWORD)v12 )
    {
      v13 = *(_DWORD *)(a1 + 160);
      if ( !v13 || (int)v12 - v13 < 0 )
      {
        *(_DWORD *)(a1 + 160) = v12;
        v14 = 0xAAAAAAAAAAAAAAABuLL * ((a1 - (__int64)PartitionTable) >> 6);
        v15 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v14 % KeQueryActiveProcessorCountEx(0xFFFFu)));
        KeAcquireSpinLockAtDpcLevel(v15);
        v16 = *((_DWORD *)v15 + 47);
        v17 = 0;
        if ( !v16 || (int)v12 - v16 < 0 )
        {
          *((_DWORD *)v15 + 47) = v12;
          v17 = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v19 = MEMORY[0xFFFFF78000000008];
          v20 = (char *)TimerTable + 240 * LockArray_high;
          if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v20 + 3) )
          {
            *((_QWORD *)v20 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
            *((_QWORD *)v20 + 3) = v19;
          }
          v21 = *((_QWORD *)v20 + 2);
        }
        else
        {
          v21 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        v22 = v21 / 0x3E8;
        if ( !v17 )
        {
          if ( 10000 * (v12 - (unsigned int)v22) >= (__int64)(v15[4] - v15[5] - KeQueryUnbiasedInterruptTime()) )
            goto LABEL_24;
          ++*((_DWORD *)v15 + 12);
        }
        v23 = *((_WORD *)v15 + 4);
        if ( (v23 & 2) == 0 )
        {
          if ( (v23 & 4) != 0 )
          {
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_24;
            }
            v25 = 11;
          }
          else
          {
            *((_WORD *)v15 + 4) = v23 | 4;
            *((_DWORD *)v15 + 47) = v22 + 10;
            if ( (_DWORD)v22 == -10 )
              *((_DWORD *)v15 + 47) = 1;
            TcpTimerReschedule((__int64)v15, v22);
            v24 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_24;
            }
            v25 = 10;
          }
          WPP_SF_Dd(
            *((_QWORD *)v24 + 3),
            v25,
            (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
            -286331153 * (((char *)v15 - (_BYTE *)TimerTable) >> 4),
            v22);
        }
LABEL_24:
        KeReleaseSpinLockFromDpcLevel(v15);
      }
    }
  }
}
