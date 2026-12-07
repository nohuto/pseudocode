/*
 * XREFs of TcpPartitionUpdateNextExpirationTick
 * Callers:
 *     TcpCleanupTimerSynTcb
 *     TcpCleanupTimerTcb
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpDequeueTcbSend
 *     TcpProcessFastDatagramBatch
 *     TcpRepartitionTimerWheels
 *     TcpStartTimerSynTcb
 *     TcpStartTimerTimeWaitTcb
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 *     TcpTcbSend
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

void __fastcall TcpPartitionUpdateNextExpirationTick(__int64 a1, int a2)
{
  __int64 v3; // rsi
  int v4; // ecx
  unsigned int v5; // ebx
  KSPIN_LOCK *v6; // rdi
  int v7; // ecx
  char v8; // r15
  unsigned int LockArray_high; // ecx
  char *v10; // rbp
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int16 v13; // ax
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx

  if ( a2 )
  {
    v3 = a2;
    v4 = *(_DWORD *)(a1 + 160);
    if ( !v4 || a2 - v4 < 0 )
    {
      *(_DWORD *)(a1 + 160) = a2;
      v5 = -1431655765 * ((a1 - (__int64)PartitionTable) >> 6);
      v6 = (KSPIN_LOCK *)((char *)TimerTable + 240 * (v5 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v6);
      v7 = *((_DWORD *)v6 + 47);
      v8 = 0;
      if ( !v7 || (int)v3 - v7 < 0 )
      {
        *((_DWORD *)v6 + 47) = v3;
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
        if ( 10000 * (v3 - (unsigned int)v12) >= (__int64)(v6[4] - v6[5] - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_16;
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
            goto LABEL_16;
          }
          v15 = 11;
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
            goto LABEL_16;
          }
          v15 = 10;
        }
        WPP_SF_Dd(
          v14->Logger,
          v15,
          (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
          -286331153 * (((char *)v6 - (_BYTE *)TimerTable) >> 4),
          v12);
      }
LABEL_16:
      KeReleaseSpinLockFromDpcLevel(v6);
    }
  }
}
