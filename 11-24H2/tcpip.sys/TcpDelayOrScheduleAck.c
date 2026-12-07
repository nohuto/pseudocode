/*
 * XREFs of TcpDelayOrScheduleAck
 * Callers:
 *     TcpInjectFin
 *     TcpInjectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpGetPartitionFromKey
 *     TcpScheduleFlushDelay
 *     TcpTimerReschedule
 *     WPP_SF_Dd
 */

void __fastcall TcpDelayOrScheduleAck(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v7; // r12
  char v8; // al
  bool v9; // zf
  char v10; // al
  unsigned __int64 v11; // rdx
  int v12; // r13d
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  char *v19; // r8
  int v20; // ecx
  char *PartitionFromKey; // r14
  PKSPIN_LOCK v22; // rbx
  __int64 v23; // r15
  int v24; // ecx
  unsigned __int64 v25; // r14
  KSPIN_LOCK *v26; // r14
  int v27; // ecx
  unsigned int LockArray_high; // ecx
  char *v29; // rcx
  unsigned __int64 *v30; // rax
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rbx
  __int16 v33; // ax
  WPP_TRACE_CONTROL_BLOCK *v34; // rcx
  unsigned __int16 v35; // dx
  unsigned __int64 v36; // rbx
  __int64 v37; // [rsp+20h] [rbp-B8h]
  __int64 v38; // [rsp+28h] [rbp-B0h]
  __int64 v39; // [rsp+30h] [rbp-A8h]
  __int16 v40; // [rsp+50h] [rbp-88h]
  char v41; // [rsp+50h] [rbp-88h]
  __int16 v42; // [rsp+50h] [rbp-88h]
  unsigned __int64 v43; // [rsp+58h] [rbp-80h]
  unsigned __int64 *v44; // [rsp+58h] [rbp-80h]
  PKSPIN_LOCK v45; // [rsp+58h] [rbp-80h]
  char *v47; // [rsp+68h] [rbp-70h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-68h] BYREF
  GUID v49; // [rsp+88h] [rbp-50h] BYREF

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
          {
            __fastfail(0xEu);
          }
          v17 = qword_14022D718;
          v18 = a1 + 704;
          *(_DWORD *)(a1 + 120) |= 0x400000u;
          *(_QWORD *)(a1 + 704) = 0LL;
          v19 = (char *)&v17[8 * v7];
          if ( *((_QWORD *)v19 + 1) )
          {
            **((_QWORD **)v19 + 2) = v18;
          }
          else
          {
            v17[8 * v7 + 1] = v18;
          }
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
        v43 = v11;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( (v13 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
          v11 = v43;
        }
        v14 = v5 + v12;
        if ( v5 + v12 != *(_DWORD *)(a1 + 1188) )
        {
          if ( !v14 )
          {
            v14 = 1;
          }
          *(_DWORD *)(a1 + 1188) = v14;
          v15 = *(_DWORD *)(a1 + 1176);
          if ( !v15 || v14 - v15 < 0 )
          {
            v40 = PartitionCount;
            PartitionFromKey = TcpGetPartitionFromKey(v11);
            v22 = *(PKSPIN_LOCK *)PartitionFromKey;
            KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
            while ( *((_DWORD *)v22 + 2) )
            {
              ;
            }
            if ( v40 != PartitionCount )
            {
              v36 = v43;
              do
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                v42 = PartitionCount;
                PartitionFromKey = TcpGetPartitionFromKey(v36);
                v45 = *(PKSPIN_LOCK *)PartitionFromKey;
                KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
                while ( *((_DWORD *)v45 + 2) )
                {
                  ;
                }
              }
              while ( v42 != PartitionCount );
            }
            if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
            {
              RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a3);
            }
            if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
            {
              goto LABEL_49;
            }
            v23 = *(int *)(a1 + 1176);
            if ( !(_DWORD)v23 )
            {
              goto LABEL_49;
            }
            v24 = *((_DWORD *)PartitionFromKey + 40);
            if ( v24 )
            {
              if ( (int)v23 - v24 >= 0 )
              {
                goto LABEL_49;
              }
            }
            *((_DWORD *)PartitionFromKey + 40) = v23;
            v25 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
            v26 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v25 % KeQueryActiveProcessorCountEx(0xFFFFu)));
            KeAcquireSpinLockAtDpcLevel(v26);
            v27 = *((_DWORD *)v26 + 47);
            v41 = 0;
            if ( !v27 || (int)v23 - v27 < 0 )
            {
              *((_DWORD *)v26 + 47) = v23;
              v41 = 1;
            }
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v29 = (char *)TimerTable + 240 * LockArray_high;
              v47 = v29;
              v30 = (unsigned __int64 *)(v29 + 16);
              v44 = (unsigned __int64 *)(v29 + 16);
              if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v29 + 3) )
              {
                *v44 = TcpConvertPerformanceCounterToMicroseconds((__int64)v29);
                *((_QWORD *)v47 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
                v30 = v44;
              }
              v31 = *v30;
            }
            else
            {
              v31 = TcpConvertPerformanceCounterToMicroseconds(0LL);
            }
            v32 = v31 / 0x3E8;
            if ( v41 )
            {
LABEL_41:
              v33 = *((_WORD *)v26 + 4);
              if ( (v33 & 2) == 0 )
              {
                if ( (v33 & 4) != 0 )
                {
                  v34 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 6u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                  {
                    v35 = 11;
                    goto LABEL_70;
                  }
                }
                else
                {
                  *((_WORD *)v26 + 4) = v33 | 4;
                  *((_DWORD *)v26 + 47) = v32 + 10;
                  if ( (_DWORD)v32 == -10 )
                  {
                    *((_DWORD *)v26 + 47) = 1;
                  }
                  TcpTimerReschedule((__int64)v26, (unsigned int)v32);
                  v34 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 6u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
                  {
                    v35 = 10;
LABEL_70:
                    LODWORD(v37) = v32;
                    WPP_SF_Dd(
                      v34->Logger,
                      v35,
                      (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
                      -286331153 * (((char *)v26 - (_BYTE *)TimerTable) >> 4),
                      v37);
                  }
                }
              }
            }
            else if ( 10000 * (v23 - (unsigned int)v32) < (__int64)(v26[4] - v26[5] - KeQueryUnbiasedInterruptTime()) )
            {
              ++*((_DWORD *)v26 + 12);
              goto LABEL_41;
            }
            KeReleaseSpinLockFromDpcLevel(v26);
LABEL_49:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            v5 = a3;
          }
        }
        if ( (unk_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
        {
          *(_QWORD *)v49.Data4 = 0LL;
          *(_QWORD *)&v49.Data1 = a1;
          LODWORD(v39) = v7;
          LODWORD(v38) = v12;
          LODWORD(v37) = 2;
          McTemplateK0pqqqxx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)TimerTable + 240 * v7,
            &v49,
            a1,
            v37,
            v38,
            v39,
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
    {
      *(_BYTE *)(a1 + 180) = -1;
    }
    else
    {
      *(_BYTE *)(a1 + 180) = a4 + v20;
    }
  }
}
