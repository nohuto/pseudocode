/*
 * XREFs of TcpInitializeTimerTcb
 * Callers:
 *     TcpInsertTcb
 *     TcpReplaceSynTcb
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

void __fastcall TcpInitializeTimerTcb(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  char *v6; // rbp
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rbp
  int v11; // ecx
  unsigned __int64 v12; // rsi
  KSPIN_LOCK *v13; // rdi
  int v14; // ecx
  char v15; // r15
  unsigned int LockArray_high; // ecx
  char *v17; // r14
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  __int16 v20; // ax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned __int16 v22; // dx

  *(_DWORD *)(a2 + 120) |= 4u;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 8)) <= 1 )
  {
    __fastfail(0xEu);
  }
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = (char *)TimerTable + 240 * a4;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v6 + 3) )
    {
      *((_QWORD *)v6 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * a4);
      *((_QWORD *)v6 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v7 = *((_QWORD *)v6 + 2);
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v8 = v7 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64)) )
  {
    RtlResumeTimerWheel(*(_QWORD *)(a1 + 64), (unsigned int)v8);
  }
  LOBYTE(v9) = 1;
  if ( (unsigned __int8)RtlInitializeTimerWheelEntry(*(_QWORD *)(a1 + 64), a2 + 1160, (unsigned int)(v8 + 20), v9) )
  {
    v10 = *(int *)(a2 + 1176);
    if ( (_DWORD)v10 )
    {
      v11 = *(_DWORD *)(a1 + 160);
      if ( !v11 || (int)v10 - v11 < 0 )
      {
        *(_DWORD *)(a1 + 160) = v10;
        v12 = 0xAAAAAAAAAAAAAAABuLL * ((a1 - (__int64)PartitionTable) >> 6);
        v13 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v12 % KeQueryActiveProcessorCountEx(0xFFFFu)));
        KeAcquireSpinLockAtDpcLevel(v13);
        v14 = *((_DWORD *)v13 + 47);
        v15 = 0;
        if ( !v14 || (int)v10 - v14 < 0 )
        {
          *((_DWORD *)v13 + 47) = v10;
          v15 = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v17 = (char *)TimerTable + 240 * LockArray_high;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v17 + 3) )
          {
            *((_QWORD *)v17 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
            *((_QWORD *)v17 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
          v18 = *((_QWORD *)v17 + 2);
        }
        else
        {
          v18 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        v19 = v18 / 0x3E8;
        if ( !v15 )
        {
          if ( 10000 * (v10 - (unsigned int)v19) >= (__int64)(v13[4] - v13[5] - KeQueryUnbiasedInterruptTime()) )
          {
            goto LABEL_24;
          }
          ++*((_DWORD *)v13 + 12);
        }
        v20 = *((_WORD *)v13 + 4);
        if ( (v20 & 2) == 0 )
        {
          if ( (v20 & 4) != 0 )
          {
            v21 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || WPP_GLOBAL_Control->Level < 6u
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
            {
              goto LABEL_24;
            }
            v22 = 11;
          }
          else
          {
            *((_WORD *)v13 + 4) = v20 | 4;
            *((_DWORD *)v13 + 47) = v19 + 10;
            if ( (_DWORD)v19 == -10 )
            {
              *((_DWORD *)v13 + 47) = 1;
            }
            TcpTimerReschedule((__int64)v13, (unsigned int)v19);
            v21 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || WPP_GLOBAL_Control->Level < 6u
              || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
            {
              goto LABEL_24;
            }
            v22 = 10;
          }
          WPP_SF_Dd(
            v21->Logger,
            v22,
            (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
            -286331153 * (((char *)v13 - (_BYTE *)TimerTable) >> 4),
            v19);
        }
LABEL_24:
        KeReleaseSpinLockFromDpcLevel(v13);
      }
    }
  }
}
