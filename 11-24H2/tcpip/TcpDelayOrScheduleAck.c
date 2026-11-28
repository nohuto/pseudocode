/*
 * XREFs of TcpDelayOrScheduleAck @ 0x14002EBD0
 * Callers:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpInjectFin @ 0x140036FB8 (TcpInjectFin.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1400B0010 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x1400B0750 (TcpProcessFastDatagramBatch.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpTimerReschedule @ 0x14002E220 (TcpTimerReschedule.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     TcpGetPartitionFromKey @ 0x1400948A0 (TcpGetPartitionFromKey.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140100E88 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v7; // r12
  char v8; // al
  bool v9; // zf
  char v10; // al
  __int64 v11; // rdx
  int v12; // r13d
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  char *v19; // r8
  int v20; // ecx
  __int64 PartitionFromKey; // r14
  PKSPIN_LOCK v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r15
  int v25; // ecx
  unsigned __int64 v26; // r14
  KSPIN_LOCK *v27; // r14
  int v28; // ecx
  unsigned int LockArray_high; // ecx
  char *v30; // rcx
  __int64 v31; // rbx
  unsigned __int64 *v32; // rax
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rbx
  __int16 v35; // ax
  PDEVICE_OBJECT v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rbx
  __int16 v39; // [rsp+50h] [rbp-88h]
  char v40; // [rsp+50h] [rbp-88h]
  __int16 v41; // [rsp+50h] [rbp-88h]
  __int64 v42; // [rsp+58h] [rbp-80h]
  unsigned __int64 *v43; // [rsp+58h] [rbp-80h]
  PKSPIN_LOCK v44; // [rsp+58h] [rbp-80h]
  char *v46; // [rsp+68h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v48[2]; // [rsp+88h] [rbp-50h] BYREF

  v5 = a3;
  v7 = a2;
  while ( a4 )
  {
    v8 = *(_BYTE *)(a1 + 180);
    --a4;
    v9 = v8 == -1;
    v10 = v8 + 1;
    *(_BYTE *)(a1 + 180) = v10;
    if ( v9 )
    {
      *(_BYTE *)(a1 + 180) = -1;
    }
    else
    {
      if ( v10 == *(_BYTE *)(a1 + 787) )
      {
        v16 = *(_DWORD *)(a1 + 120) | 0x1000;
        *(_DWORD *)(a1 + 120) = v16;
        if ( (v16 & 0x400000) == 0 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
            __fastfail(0xEu);
          v17 = qword_14022D718;
          v18 = a1 + 704;
          *(_DWORD *)(a1 + 120) |= 0x400000u;
          *(_QWORD *)(a1 + 704) = 0LL;
          v19 = (char *)&v17[8 * v7];
          if ( *((_QWORD *)v19 + 1) )
            **((_QWORD **)v19 + 2) = v18;
          else
            v17[8 * v7 + 1] = v18;
          *((_QWORD *)v19 + 2) = v18;
          TcpScheduleFlushDelay(v7);
        }
        break;
      }
      if ( v10 == 1 )
      {
        v11 = *(_QWORD *)(a1 + 64);
        v12 = *(unsigned __int16 *)(a1 + 784);
        v13 = *(_DWORD *)(a1 + 120);
        v42 = v11;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v13 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v11 = v42;
        }
        v14 = v5 + v12;
        if ( v5 + v12 != *(_DWORD *)(a1 + 1188) )
        {
          if ( !v14 )
            v14 = 1;
          *(_DWORD *)(a1 + 1188) = v14;
          v15 = *(_DWORD *)(a1 + 1176);
          if ( !v15 || v14 - v15 < 0 )
          {
            v39 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v11);
            v22 = *(PKSPIN_LOCK *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
            while ( *((_DWORD *)v22 + 2) )
              ;
            if ( v39 != PartitionCount )
            {
              v38 = v42;
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v41 = PartitionCount;
                PartitionFromKey = TcpGetPartitionFromKey(v38);
                v44 = *(PKSPIN_LOCK *)PartitionFromKey;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
                while ( *((_DWORD *)v44 + 2) )
                  ;
              }
              while ( v41 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PartitionFromKey + 64), v23) )
              RtlResumeTimerWheel(*(_QWORD *)(PartitionFromKey + 64), a3);
            if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(PartitionFromKey + 64), a1 + 1160) )
              goto LABEL_49;
            v24 = *(int *)(a1 + 1176);
            if ( !(_DWORD)v24 )
              goto LABEL_49;
            v25 = *(_DWORD *)(PartitionFromKey + 160);
            if ( v25 )
            {
              if ( (int)v24 - v25 >= 0 )
                goto LABEL_49;
            }
            *(_DWORD *)(PartitionFromKey + 160) = v24;
            v26 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (__int64)PartitionTable) >> 6);
            v27 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v26 % KeQueryActiveProcessorCountEx(0xFFFFu)));
            KeAcquireSpinLockAtDpcLevel(v27);
            v28 = *((_DWORD *)v27 + 47);
            v40 = 0;
            if ( !v28 || (int)v24 - v28 < 0 )
            {
              *((_DWORD *)v27 + 47) = v24;
              v40 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v30 = (char *)TimerTable + 240 * LockArray_high;
              v46 = v30;
              v31 = MEMORY[0xFFFFF78000000008];
              v32 = (unsigned __int64 *)(v30 + 16);
              v43 = (unsigned __int64 *)(v30 + 16);
              if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v30 + 3) )
              {
                *v43 = TcpConvertPerformanceCounterToMicroseconds(v30);
                *((_QWORD *)v46 + 3) = v31;
                v32 = v43;
              }
              v33 = *v32;
            }
            else
            {
              v33 = TcpConvertPerformanceCounterToMicroseconds(0LL);
            }
            v34 = v33 / 0x3E8;
            if ( v40 )
            {
LABEL_41:
              v35 = *((_WORD *)v27 + 4);
              if ( (v35 & 2) == 0 )
              {
                if ( (v35 & 4) != 0 )
                {
                  v36 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    v37 = 11LL;
                    goto LABEL_70;
                  }
                }
                else
                {
                  *((_WORD *)v27 + 4) = v35 | 4;
                  *((_DWORD *)v27 + 47) = v34 + 10;
                  if ( (_DWORD)v34 == -10 )
                    *((_DWORD *)v27 + 47) = 1;
                  TcpTimerReschedule((__int64)v27, v34);
                  v36 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                  {
                    v37 = 10LL;
LABEL_70:
                    WPP_SF_Dd(
                      *((_QWORD *)v36 + 3),
                      v37,
                      &WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
                      0xEEEEEEEEEEEEEEEFuLL * (((char *)v27 - (_BYTE *)TimerTable) >> 4),
                      v34);
                  }
                }
              }
            }
            else if ( 10000 * (v24 - (unsigned int)v34) < (__int64)(v27[4] - v27[5] - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v27 + 12);
              goto LABEL_41;
            }
            KeReleaseSpinLockFromDpcLevel(v27);
LABEL_49:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v5 = a3;
          }
        }
        if ( (byte_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          v48[1] = 0LL;
          v48[0] = a1;
          McTemplateK0pqqqxx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (_DWORD)TimerTable + 240 * v7,
            (unsigned int)v48,
            a1,
            2,
            v12,
            v7,
            *((_QWORD *)TimerTable + 30 * v7 + 3),
            *((_QWORD *)TimerTable + 30 * v7 + 2));
        }
      }
    }
  }
  if ( a4 )
  {
    v20 = *(unsigned __int8 *)(a1 + 180);
    if ( (unsigned int)(a4 + v20) > 0xFF )
      *(_BYTE *)(a1 + 180) = -1;
    else
      *(_BYTE *)(a1 + 180) = a4 + v20;
  }
}
