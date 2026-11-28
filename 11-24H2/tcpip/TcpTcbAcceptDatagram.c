/*
 * XREFs of TcpTcbAcceptDatagram @ 0x14002E3A0
 * Callers:
 *     TcpTcbFastDatagram @ 0x14002A4E0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpTimerReschedule @ 0x14002E220 (TcpTimerReschedule.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     WPP_SF_Dd @ 0x14005ED38 (WPP_SF_Dd.c)
 *     TcpGetPartitionFromKey @ 0x1400948A0 (TcpGetPartitionFromKey.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AF740 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1400B545C (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140100E88 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpTcbAcceptDatagram(LARGE_INTEGER a1, unsigned int a2, unsigned int a3, char a4, char a5, char a6)
{
  __int64 v9; // rsi
  int v10; // r14d
  int v11; // eax
  __int64 v12; // r15
  int v13; // eax
  int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  int v18; // eax
  LONGLONG v19; // r8
  char *v20; // rdx
  __int64 v21; // rbx
  char *v22; // r14
  unsigned __int64 v23; // rcx
  int v24; // ecx
  LARGE_INTEGER *PartitionFromKey; // r13
  __int64 v26; // rdx
  __int64 v27; // r12
  DWORD LowPart; // ecx
  unsigned __int64 v29; // r13
  KSPIN_LOCK *v30; // r15
  int v31; // ecx
  unsigned int LockArray_high; // ecx
  __int64 v33; // rbx
  char *v34; // r13
  unsigned __int64 *v35; // rax
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // rbx
  __int16 v38; // ax
  PDEVICE_OBJECT v39; // rcx
  LARGE_INTEGER v40; // rax
  LARGE_INTEGER v41; // r8
  unsigned __int64 v42; // rcx
  __int64 v43; // rdx
  __int16 v44; // [rsp+50h] [rbp-98h]
  char v45; // [rsp+50h] [rbp-98h]
  __int16 v46; // [rsp+50h] [rbp-98h]
  LARGE_INTEGER v47; // [rsp+58h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-88h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-70h] BYREF
  __int64 v50; // [rsp+80h] [rbp-68h]
  _QWORD v51[2]; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v52[2]; // [rsp+98h] [rbp-50h] BYREF

  v9 = a3;
  if ( (*(_BYTE *)(a1.QuadPart + 794) & 4) == 0 )
  {
    if ( (*(_DWORD *)(a1.QuadPart + 808) & 0x40) != 0 )
    {
      *(_DWORD *)(a1.QuadPart + 1196) = 0;
      if ( dword_140229424 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1.QuadPart + 804) < 0) && (byte_1402339C2 & 8) != 0 )
        {
          v50 = 0LL;
          PerformanceFrequency = a1;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_TCB_STOP_TIMER,
            (unsigned int)&PerformanceFrequency,
            a1.LowPart,
            4,
            0);
        }
      }
    }
    goto LABEL_7;
  }
  v10 = *(_DWORD *)(a1.QuadPart + 764);
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v11 = *(_DWORD *)(a1.QuadPart + 120);
  v12 = *(_QWORD *)(a1.QuadPart + 64);
  *(_BYTE *)(a1.QuadPart + 754) = 0;
  LockHandle.LockQueue = 0LL;
  if ( (v11 & 4) == 0 )
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  v13 = a2 + v10;
  if ( a2 + v10 != *(_DWORD *)(a1.QuadPart + 1196) )
  {
    if ( !v13 )
      v13 = 1;
    *(_DWORD *)(a1.QuadPart + 1196) = v13;
    v14 = *(_DWORD *)(a1.QuadPart + 1176);
    if ( !v14 || v13 - v14 < 0 )
    {
      v44 = PartitionCount;
      PartitionFromKey = (LARGE_INTEGER *)TcpGetPartitionFromKey(v12);
      PerformanceFrequency = *PartitionFromKey;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)PerformanceFrequency.QuadPart, &LockHandle);
      while ( *(_DWORD *)(PerformanceFrequency.QuadPart + 8) )
        ;
      if ( v44 != PartitionCount )
      {
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v46 = PartitionCount;
          PartitionFromKey = (LARGE_INTEGER *)TcpGetPartitionFromKey(v12);
          v47 = *PartitionFromKey;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)PartitionFromKey->QuadPart, &LockHandle);
          while ( *(_DWORD *)(v47.QuadPart + 8) )
            ;
        }
        while ( v46 != PartitionCount );
      }
      if ( (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD))RtlIsTimerWheelSuspended)(
                              (LARGE_INTEGER)PartitionFromKey[8].QuadPart,
                              v26) )
        ((void (__fastcall *)(_QWORD, _QWORD))RtlResumeTimerWheel)((LARGE_INTEGER)PartitionFromKey[8].QuadPart, a2);
      if ( !(unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD))RtlIndicateTimerWheelEntryTimerStart)(
                               (LARGE_INTEGER)PartitionFromKey[8].QuadPart,
                               a1.QuadPart + 1160) )
        goto LABEL_58;
      v27 = *(int *)(a1.QuadPart + 1176);
      if ( !(_DWORD)v27 )
        goto LABEL_58;
      LowPart = PartitionFromKey[20].LowPart;
      if ( LowPart )
      {
        if ( (int)(v27 - LowPart) >= 0 )
          goto LABEL_58;
      }
      PartitionFromKey[20].LowPart = v27;
      v29 = 0xAAAAAAAAAAAAAAABuLL * (((char *)PartitionFromKey - (_BYTE *)PartitionTable) >> 6);
      v30 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v29 % KeQueryActiveProcessorCountEx(0xFFFFu)));
      KeAcquireSpinLockAtDpcLevel(v30);
      v31 = *((_DWORD *)v30 + 47);
      v45 = 0;
      if ( !v31 || (int)v27 - v31 < 0 )
      {
        *((_DWORD *)v30 + 47) = v27;
        v45 = 1;
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v33 = MEMORY[0xFFFFF78000000008];
        v34 = (char *)TimerTable + 240 * LockArray_high;
        v35 = (unsigned __int64 *)(v34 + 16);
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v34 + 3) )
        {
          *((_QWORD *)v34 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
          v35 = (unsigned __int64 *)(v34 + 16);
          *((_QWORD *)v34 + 3) = v33;
        }
        v36 = *v35;
      }
      else
      {
        v36 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v37 = v36 / 0x3E8;
      if ( !v45 )
      {
        if ( 10000 * (v27 - (unsigned int)v37) >= (__int64)(v30[4] - v30[5] - KeQueryUnbiasedInterruptTime()) )
          goto LABEL_56;
        ++*((_DWORD *)v30 + 12);
      }
      v38 = *((_WORD *)v30 + 4);
      if ( (v38 & 2) == 0 )
      {
        if ( (v38 & 4) != 0 )
        {
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_56;
          }
          v43 = 11LL;
        }
        else
        {
          *((_WORD *)v30 + 4) = v38 | 4;
          *((_DWORD *)v30 + 47) = v37 + 10;
          if ( (_DWORD)v37 == -10 )
            *((_DWORD *)v30 + 47) = 1;
          TcpTimerReschedule((__int64)v30, v37);
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_56;
          }
          v43 = 10LL;
        }
        WPP_SF_Dd(
          *((_QWORD *)v39 + 3),
          v43,
          &WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
          0xEEEEEEEEEEEEEEEFuLL * (((char *)v30 - (_BYTE *)TimerTable) >> 4),
          v37);
      }
LABEL_56:
      KeReleaseSpinLockFromDpcLevel(v30);
LABEL_58:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  if ( (byte_1402339C2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1.QuadPart + 804) < 0) )
  {
    v51[1] = 0LL;
    v51[0] = a1.QuadPart;
    McTemplateK0pqqqxx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)TimerTable + 240 * v9,
      (unsigned int)v51,
      a1.LowPart,
      4,
      v10,
      v9,
      *((_QWORD *)TimerTable + 30 * v9 + 3),
      *((_QWORD *)TimerTable + 30 * v9 + 2));
  }
  if ( !*(_WORD *)(a1.QuadPart + 812) )
  {
    v15 = *(_QWORD *)(a1.QuadPart + 32);
    v16 = *(_QWORD *)(a1.QuadPart + 920);
    if ( !v15
      || !v16
      || (v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, *(_DWORD *)(v15 + 32) != (_DWORD)v17)
      || *(_DWORD *)(v16 + 32) != (_DWORD)v17 )
    {
      v18 = *(_DWORD *)(a1.QuadPart + 120) | 0x10000;
      *(_DWORD *)(a1.QuadPart + 120) = v18;
      if ( (v18 & 0x400000) == 0 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(a1.QuadPart + 8)) <= 1 )
          __fastfail(0xEu);
        *(_DWORD *)(a1.QuadPart + 120) |= 0x400000u;
        v19 = a1.QuadPart + 704;
        *(_QWORD *)(a1.QuadPart + 704) = 0LL;
        v20 = (char *)qword_14022D718 + 64 * v9;
        if ( *((_QWORD *)v20 + 1) )
          **((_QWORD **)v20 + 2) = v19;
        else
          *((_QWORD *)v20 + 1) = v19;
        *((_QWORD *)v20 + 2) = v19;
        if ( !*(_DWORD *)v20 )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v21 = MEMORY[0xFFFFF78000000008];
            v22 = (char *)TimerTable + 240 * v9;
            if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v22 + 3) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v40 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v41 = PerformanceFrequency;
              *((_QWORD *)v22 + 3) = v21;
              v42 = ((1000000 * HIDWORD(v40.QuadPart) / (unsigned __int64)v41.QuadPart) << 32)
                  + (((1000000 * HIDWORD(v40.QuadPart) % (unsigned __int64)v41.QuadPart) << 32) + 1000000LL
                                                                                                * v40.LowPart)
                  / v41.QuadPart;
              if ( (__int64)(*((_QWORD *)v22 + 2) - v42) > 0 )
                v42 = *((_QWORD *)v22 + 2);
              *((_QWORD *)v22 + 2) = v42;
            }
            v23 = *((_QWORD *)v22 + 2);
          }
          else
          {
            v23 = TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          v24 = v23 / 0x3E8 + 10;
          if ( !v24 )
            v24 = 1;
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v9, v24);
        }
      }
    }
  }
LABEL_7:
  *(_DWORD *)(a1.QuadPart + 808) &= ~0x40u;
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(a1.QuadPart + 804) < 0) && (byte_1402339C3 & 1) != 0 )
  {
    v52[1] = 0LL;
    v52[0] = a1.QuadPart;
    McTemplateK0pqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RECEIVE_V1,
      (unsigned int)v52,
      a1.LowPart,
      a4,
      a5,
      a6);
  }
}
