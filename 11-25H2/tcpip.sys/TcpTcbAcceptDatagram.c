/*
 * XREFs of TcpTcbAcceptDatagram
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpGetPartitionFromKey
 *     TcpTimerReschedule
 *     TcpTimerUpdateNextExpirationTick
 *     WPP_SF_Dd
 */

void __fastcall TcpTcbAcceptDatagram(__int64 a1, unsigned int a2, unsigned int a3, int a4, int a5, int a6)
{
  __int64 v9; // rsi
  int v10; // r14d
  int v11; // eax
  unsigned __int64 v12; // r15
  int v13; // eax
  int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  char *v20; // rdx
  char *v21; // r14
  unsigned __int64 v22; // rcx
  int v23; // ecx
  char *PartitionFromKey; // r13
  __int64 v25; // r12
  int v26; // ecx
  unsigned __int64 v27; // r13
  KSPIN_LOCK *v28; // r15
  int v29; // ecx
  unsigned int LockArray_high; // ecx
  char *v31; // r13
  unsigned __int64 *v32; // rax
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rbx
  __int16 v35; // ax
  WPP_TRACE_CONTROL_BLOCK *v36; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v38; // r8
  unsigned __int64 v39; // rcx
  unsigned __int16 v40; // dx
  __int64 v41; // [rsp+20h] [rbp-C8h]
  __int64 v42; // [rsp+28h] [rbp-C0h]
  __int64 v43; // [rsp+30h] [rbp-B8h]
  __int16 v44; // [rsp+50h] [rbp-98h]
  char v45; // [rsp+50h] [rbp-98h]
  __int16 v46; // [rsp+50h] [rbp-98h]
  __int64 v47; // [rsp+58h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-88h] BYREF
  GUID PerformanceFrequency; // [rsp+78h] [rbp-70h] BYREF
  GUID v50; // [rsp+88h] [rbp-60h] BYREF
  GUID v51; // [rsp+98h] [rbp-50h] BYREF

  v9 = a3;
  if ( (*(_BYTE *)(a1 + 794) & 4) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 808) & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 1196) = 0;
      if ( dword_140229424 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A2 & 8) != 0 )
        {
          *(_QWORD *)PerformanceFrequency.Data4 = 0LL;
          *(_QWORD *)&PerformanceFrequency.Data1 = a1;
          McTemplateK0pqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_TCB_STOP_TIMER,
            &PerformanceFrequency,
            a1,
            4,
            0);
        }
      }
    }
    goto LABEL_7;
  }
  v10 = *(_DWORD *)(a1 + 764);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v11 = *(_DWORD *)(a1 + 120);
  v12 = *(_QWORD *)(a1 + 64);
  *(_BYTE *)(a1 + 754) = 0;
  LockHandle.LockQueue = 0LL;
  if ( (v11 & 4) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v13 = a2 + v10;
  if ( a2 + v10 != *(_DWORD *)(a1 + 1196) )
  {
    if ( !v13 )
    {
      v13 = 1;
    }
    *(_DWORD *)(a1 + 1196) = v13;
    v14 = *(_DWORD *)(a1 + 1176);
    if ( !v14 || v13 - v14 < 0 )
    {
      v44 = PartitionCount;
      PartitionFromKey = TcpGetPartitionFromKey(v12);
      *(_QWORD *)&PerformanceFrequency.Data1 = *(_QWORD *)PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)&PerformanceFrequency.Data1, &LockHandle);
      while ( *(_DWORD *)(*(_QWORD *)&PerformanceFrequency.Data1 + 8LL) )
      {
        ;
      }
      if ( v44 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v46 = PartitionCount;
          PartitionFromKey = TcpGetPartitionFromKey(v12);
          v47 = *(_QWORD *)PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
          while ( *(_DWORD *)(v47 + 8) )
          {
            ;
          }
        }
        while ( v46 != PartitionCount );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
      {
        RtlResumeTimerWheel(*((_QWORD *)PartitionFromKey + 8), a2);
      }
      if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)PartitionFromKey + 8), a1 + 1160) )
      {
        goto LABEL_58;
      }
      v25 = *(int *)(a1 + 1176);
      if ( !(_DWORD)v25 )
      {
        goto LABEL_58;
      }
      v26 = *((_DWORD *)PartitionFromKey + 40);
      if ( v26 )
      {
        if ( (int)v25 - v26 >= 0 )
        {
          goto LABEL_58;
        }
      }
      *((_DWORD *)PartitionFromKey + 40) = v25;
      v27 = 0xAAAAAAAAAAAAAAABuLL * ((PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
      v28 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v27 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v28);
      v29 = *((_DWORD *)v28 + 47);
      v45 = 0;
      if ( !v29 || (int)v25 - v29 < 0 )
      {
        *((_DWORD *)v28 + 47) = v25;
        v45 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v31 = (char *)TimerTable + 240 * LockArray_high;
        v32 = (unsigned __int64 *)(v31 + 16);
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v31 + 3) )
        {
          *((_QWORD *)v31 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
          v32 = (unsigned __int64 *)(v31 + 16);
          *((_QWORD *)v31 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v33 = *v32;
      }
      else
      {
        v33 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v34 = v33 / 0x3E8;
      if ( !v45 )
      {
        if ( 10000 * (v25 - (unsigned int)v34) >= (__int64)(v28[4] - v28[5] - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_56;
        }
        ++*((_DWORD *)v28 + 12);
      }
      v35 = *((_WORD *)v28 + 4);
      if ( (v35 & 2) == 0 )
      {
        if ( (v35 & 4) != 0 )
        {
          v36 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_56;
          }
          v40 = 11;
        }
        else
        {
          *((_WORD *)v28 + 4) = v35 | 4;
          *((_DWORD *)v28 + 47) = v34 + 10;
          if ( (_DWORD)v34 == -10 )
          {
            *((_DWORD *)v28 + 47) = 1;
          }
          TcpTimerReschedule((__int64)v28, (unsigned int)v34);
          v36 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 6u
            || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
          {
            goto LABEL_56;
          }
          v40 = 10;
        }
        WPP_SF_Dd(
          v36->Logger,
          v40,
          (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
          -286331153 * (((char *)v28 - (_BYTE *)TimerTable) >> 4),
          v34);
      }
LABEL_56:
      KeReleaseSpinLockFromDpcLevel(v28);
LABEL_58:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (unk_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) )
  {
    *(_QWORD *)v50.Data4 = 0LL;
    *(_QWORD *)&v50.Data1 = a1;
    LODWORD(v41) = 4;
    McTemplateK0pqqqxx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)TimerTable + 240 * v9,
      &v50,
      a1,
      v41,
      v10,
      v9,
      *((_QWORD *)TimerTable + 30 * v9 + 3),
      *((_QWORD *)TimerTable + 30 * v9 + 2));
  }
  if ( !*(_WORD *)(a1 + 812) )
  {
    v15 = *(_QWORD *)(a1 + 32);
    v16 = *(_QWORD *)(a1 + 920);
    if ( !v15
      || !v16
      || (v17 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
          *(_DWORD *)(v15 + 32) != (_DWORD)v17)
      || *(_DWORD *)(v16 + 32) != (_DWORD)v17 )
    {
      v18 = *(_DWORD *)(a1 + 120) | 0x10000;
      *(_DWORD *)(a1 + 120) = v18;
      if ( (v18 & 0x400000) == 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
        {
          __fastfail(0xEu);
        }
        *(_DWORD *)(a1 + 120) |= 0x400000u;
        v19 = a1 + 704;
        *(_QWORD *)(a1 + 704) = 0LL;
        v20 = (char *)qword_14022D690 + 64 * v9;
        if ( *((_QWORD *)v20 + 1) )
        {
          **((_QWORD **)v20 + 2) = v19;
        }
        else
        {
          *((_QWORD *)v20 + 1) = v19;
        }
        *((_QWORD *)v20 + 2) = v19;
        if ( !*(_DWORD *)v20 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v21 = (char *)TimerTable + 240 * v9;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v21 + 3) )
            {
              *(_QWORD *)&PerformanceFrequency.Data1 = 0LL;
              PerformanceCounter = KeQueryPerformanceCounter((PLARGE_INTEGER)&PerformanceFrequency);
              v38 = *(_QWORD *)&PerformanceFrequency.Data1;
              *((_QWORD *)v21 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              v39 = ((1000000 * HIDWORD(PerformanceCounter.QuadPart) / v38) << 32)
                  + (((1000000 * HIDWORD(PerformanceCounter.QuadPart) % v38) << 32)
                   + 1000000LL * PerformanceCounter.LowPart)
                  / v38;
              if ( (__int64)(*((_QWORD *)v21 + 2) - v39) > 0 )
              {
                v39 = *((_QWORD *)v21 + 2);
              }
              *((_QWORD *)v21 + 2) = v39;
            }
            v22 = *((_QWORD *)v21 + 2);
          }
          else
          {
            v22 = TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          v23 = v22 / 0x3E8 + 10;
          if ( !v23 )
          {
            v23 = 1;
          }
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v9, v23);
        }
      }
    }
  }
LABEL_7:
  *(_DWORD *)(a1 + 808) &= ~0x40u;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_1402338A3 & 1) != 0 )
  {
    LODWORD(v43) = a6;
    LODWORD(v42) = a5;
    LODWORD(v41) = a4;
    *(_QWORD *)v51.Data4 = 0LL;
    *(_QWORD *)&v51.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_RECEIVE_V1,
      &v51,
      a1,
      v41,
      v42,
      v43);
  }
}
