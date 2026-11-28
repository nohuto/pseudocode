/*
 * XREFs of TcpPartitionUpdateNextExpirationTick @ 0x1400B0100
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpStartTimerTimeWaitTcb @ 0x140032F88 (TcpStartTimerTimeWaitTcb.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0B10 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400B2C70 (TcpDequeueTcbSend.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1400B9E2C (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400BC64C (TcpCleanupTimerSynTcb.c)
 *     TcpRepartitionTimerWheels @ 0x1400BF038 (TcpRepartitionTimerWheels.c)
 *     TcpStartTimerSynTcb @ 0x1400D0B3C (TcpStartTimerSynTcb.c)
 *     TcpCleanupTimerTcb @ 0x1400F08E0 (TcpCleanupTimerTcb.c)
 * Callees:
 *     TcpTimerReschedule @ 0x14002E220 (TcpTimerReschedule.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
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
  __int64 v10; // rbx
  char *v11; // rbp
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rbx
  __int16 v14; // ax
  PDEVICE_OBJECT v15; // rcx
  unsigned __int16 v16; // dx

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
        v10 = MEMORY[0xFFFFF78000000008];
        v11 = (char *)TimerTable + 240 * LockArray_high;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v11 + 3) )
        {
          *((_QWORD *)v11 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
          *((_QWORD *)v11 + 3) = v10;
        }
        v12 = *((_QWORD *)v11 + 2);
      }
      else
      {
        v12 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v13 = v12 / 0x3E8;
      if ( !v8 )
      {
        if ( 10000 * (v3 - (unsigned int)v13) >= (__int64)(v6[4] - v6[5] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_16;
        ++*((_DWORD *)v6 + 12);
      }
      v14 = *((_WORD *)v6 + 4);
      if ( (v14 & 2) == 0 )
      {
        if ( (v14 & 4) != 0 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_16;
          }
          v16 = 11;
        }
        else
        {
          *((_WORD *)v6 + 4) = v14 | 4;
          *((_DWORD *)v6 + 47) = v13 + 10;
          if ( (_DWORD)v13 == -10 )
            *((_DWORD *)v6 + 47) = 1;
          TcpTimerReschedule((__int64)v6, v13);
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_16;
          }
          v16 = 10;
        }
        WPP_SF_Dd(
          *((_QWORD *)v15 + 3),
          v16,
          (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
          -286331153 * (((char *)v6 - (_BYTE *)TimerTable) >> 4),
          v13);
      }
LABEL_16:
      KeReleaseSpinLockFromDpcLevel(v6);
    }
  }
}
