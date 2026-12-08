/*
 * XREFs of PoBroadcastSystemState
 * Callers:
 *     PnprQuiesceDevices
 *     PnprWakeDevices
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 *     PopSetDevicesSystemState
 * Callees:
 *     __security_check_cookie
 *     BgDisplayFade
 *     DbgPrint
 *     EmPowerPagingEnabled
 *     EtwTraceKernelEvent
 *     ExAcquireTimeRefreshLockExclusive
 *     ExReleaseTimeRefreshLockExclusive
 *     IoConfigureCrashDump
 *     IoNotifyPowerOperationVetoed
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeQueryPerformanceCounter
 *     MmShutdownSystem
 *     ObShutdownSystem
 *     PopBootLoaderSiDataProcess
 *     PopCheckpointSystemSleep
 *     PopDiagTraceDevicesLevel
 *     PopDiagTraceDevicesSuspend
 *     PopDiagTraceDevicesWakeEnd
 *     PopDiagTraceEventNoPayload
 *     PopDirectedDripsNotifyTransitionFailed
 *     PopFxActivateDevicesForSx
 *     PopFxIdleDevicesFromSx
 *     PopFxNotifySxTransitionState
 *     PopMapInternalActionToIrpAction
 *     PopSetupSleepNotifies
 *     PopSleepDeviceList
 *     PopUpdateSmbiosData
 *     PopVerifierFlushMemoryBeforeSleep
 *     PopWakeDeviceList
 *     WmiAcquireSmbiosLockExclusive
 *     WmipReleaseSmbiosLockShared
 */

__int64 __fastcall PoBroadcastSystemState(__int64 a1)
{
  char v1; // r14
  int *v2; // rsi
  char v3; // al
  char *v4; // rbx
  int v6; // edx
  int v7; // edx
  int v8; // eax
  int v9; // r13d
  int v10; // esi
  _DWORD *v11; // r14
  int v13; // ecx
  int v14; // eax
  __int64 v15; // r14
  int v16; // esi
  _DWORD *v17; // r12
  __int64 i; // r15
  int v19; // edx
  int v20; // ecx
  _QWORD *v21; // r9
  __int64 v22; // r10
  char v23; // [rsp+30h] [rbp-30h]
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-28h] BYREF
  unsigned int *v25; // [rsp+40h] [rbp-20h]
  LARGE_INTEGER *p_Interval; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]

  v2 = (int *)(a1 + 16);
  v3 = *(_BYTE *)(a1 + 26);
  v4 = (char *)qword_140F0C4B0;
  v23 = *(_BYTE *)(a1 + 25);
  v1 = v23;
  v25 = (unsigned int *)(a1 + 16);
  *(_BYTE *)qword_140F0C4B0 = v3;
  *((_DWORD *)v4 + 1) = *(_DWORD *)(a1 + 4);
  *((_DWORD *)v4 + 112) = 0;
  *((_QWORD *)v4 + 57) = 0LL;
  *(_WORD *)(v4 + 465) = 0;
  v4[467] = 0;
  v4[464] = v23;
  DWORD1(PopCurrentBroadcast) = 0;
  v6 = (*(_DWORD *)a1 & 0xF) << 16;
  DWORD1(PopCurrentBroadcast) = v6;
  if ( v23 )
  {
    v7 = v6 | 0x1100;
    v25 = (unsigned int *)(a1 + 16);
LABEL_3:
    DWORD1(PopCurrentBroadcast) = v7;
    goto LABEL_4;
  }
  DWORD1(PopCurrentBroadcast) = v6 | ((*(_DWORD *)(a1 + 8) & 0xF) << 8);
  v19 = DWORD1(PopCurrentBroadcast) | ((*(_DWORD *)(a1 + 4) & 0xF) << 12);
  DWORD1(PopCurrentBroadcast) = v19;
  if ( *v2 == 5 )
  {
    v7 = (PopKsrPrepared != 0 ? 0x400000 : 0) | v19;
    goto LABEL_3;
  }
LABEL_4:
  v8 = *v2;
  LOBYTE(PopCurrentBroadcast) = 1;
  DWORD2(PopCurrentBroadcast) = v8;
  if ( (xmmword_140FC7B10 & 0x8000) != 0 )
  {
    Interval.QuadPart = *((unsigned int *)v4 + 1);
    BYTE6(Interval.QuadPart) = *(_BYTE *)(a1 + 26);
    BYTE5(Interval.QuadPart) = *(_BYTE *)(a1 + 24);
    p_Interval = &Interval;
    BYTE4(Interval.QuadPart) = v23;
    v27 = 8LL;
    EtwTraceKernelEvent((char *)&p_Interval, 1u, 0x80008000, 4644, 5249026);
  }
  if ( *(_BYTE *)(a1 + 26) == 2 && (*(_DWORD *)(a1 + 20) & 0x4000000) == 0 )
  {
    v4[466] = 1;
  }
  if ( *(_BYTE *)(a1 + 24) && *(_BYTE *)(a1 + 26) == 3 )
  {
    v4[467] = 1;
  }
  if ( (*(_DWORD *)(a1 + 20) & 0x8000000) != 0 )
  {
    DWORD1(PopCurrentBroadcast) |= 0x200000u;
  }
  v9 = *(_DWORD *)(a1 + 20) & 0x4000000;
  if ( v9 )
  {
    DWORD1(PopCurrentBroadcast) |= 0x800000u;
  }
  if ( v23 )
  {
LABEL_13:
    v4[464] = v1;
    if ( !v1 )
    {
      goto LABEL_27;
    }
    goto LABEL_14;
  }
  if ( *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxNotifySxTransitionState(1);
  }
  if ( *((int *)v4 + 112) >= 0 )
  {
    PopSetupSleepNotifies((__int64)v4);
    PopDiagTraceDevicesSuspend(
      *(_BYTE *)(a1 + 26) == 3,
      (DWORD1(PopCurrentBroadcast) >> 8) & 0xF,
      WORD2(PopCurrentBroadcast) >> 12);
    v13 = 11;
    if ( *(_BYTE *)(a1 + 26) != 3 )
    {
      v13 = 14;
    }
    PopCheckpointSystemSleep(v13);
    v14 = *v2;
    if ( *v2 == 4 )
    {
      if ( PopShutdownPowerOffPolicy || *(_QWORD *)&qword_140F0C920 )
      {
        v15 = 4LL;
        goto LABEL_45;
      }
    }
    else if ( v14 == 2 )
    {
      goto LABEL_62;
    }
    v15 = 0LL;
    if ( v14 != 3 )
    {
LABEL_45:
      v16 = 4;
      v17 = v4 + 352;
      for ( i = 4LL; ; --i )
      {
        if ( i < v15 )
        {
          v1 = v23;
          goto LABEL_55;
        }
        if ( v16 == 1 && *(_BYTE *)(a1 + 26) == 2 && !v9 )
        {
          if ( dword_140F0C914 == 5 )
          {
            WmiAcquireSmbiosLockExclusive();
          }
          EmPowerPagingEnabled(0);
          PopVerifierFlushMemoryBeforeSleep();
          _InterlockedExchange(&PopPagingEnabled, 0);
          if ( *(_BYTE *)(a1 + 24) )
          {
            if ( (DWORD1(PopCurrentBroadcast) & 0x400000) == 0 )
            {
              IoConfigureCrashDump(0LL, 1);
            }
            if ( (PopShutdownCleanly & 0x10) != 0 )
            {
              ObShutdownSystem(1);
            }
            MmShutdownSystem(1);
          }
          else
          {
            ExAcquireTimeRefreshLockExclusive();
            v4[468] = 1;
          }
        }
        PopDiagTraceDevicesLevel(v16, 0, *v4, 1);
        if ( *v17 )
        {
          if ( *(int *)(a1 + 20) < 0 )
          {
            **((_QWORD **)v4 + 7) = 0LL;
          }
          PopSleepDeviceList((__int64)v4, (__int64)&v4[64 * v16 + 64 + 8 * v16]);
        }
        PopDiagTraceDevicesLevel(v16, 0, *v4, 0);
        if ( *((int *)v4 + 112) < 0 )
        {
          break;
        }
        --v16;
        v17 -= 18;
      }
      v23 = 1;
      v1 = 1;
      if ( !*((_QWORD *)v4 + 57) || *(_DWORD *)(a1 + 12) != 1 )
      {
        goto LABEL_97;
      }
      v20 = PopMapInternalActionToIrpAction(*v25, *((_DWORD *)v4 + 1), 0);
      if ( v20 == 7 )
      {
        v21 = (_QWORD *)**((_QWORD **)v4 + 7);
      }
      else if ( *(int *)(a1 + 20) < 0 )
      {
LABEL_97:
        if ( v9 )
        {
          PopDirectedDripsNotifyTransitionFailed(*((_QWORD **)v4 + 57));
        }
LABEL_55:
        if ( *v4 == 2 && v9 )
        {
          PopFxIdleDevicesFromSx();
        }
        PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICESSUSPEND_END);
        if ( *(_BYTE *)(a1 + 26) == 3 )
        {
          PopCheckpointSystemSleep(12);
        }
        goto LABEL_59;
      }
      IoNotifyPowerOperationVetoed(v20, v21, v22);
      goto LABEL_97;
    }
LABEL_62:
    v15 = 0LL;
    if ( *v4 == 2 )
    {
      PopFxActivateDevicesForSx(1u);
    }
    goto LABEL_45;
  }
LABEL_59:
  if ( (PopSimulate & 0x20000) == 0 || *(_BYTE *)(a1 + 26) != 2 )
  {
    goto LABEL_13;
  }
  DbgPrint("po: POP_WAKE_DEVICE_AFTER_SLEEP enabled.\n");
  v23 = 1;
  *((_DWORD *)v4 + 112) = -1073741823;
  v4[464] = 1;
LABEL_14:
  v4[466] = 1;
  *v4 = 2;
  *((_DWORD *)v4 + 1) = 1;
  if ( *(_BYTE *)(a1 + 26) != 2
    || (PopDiagTraceEventNoPayload(&POP_ETW_EVENT_DEVICESWAKE),
        qword_140F0CB18 = KeQueryPerformanceCounter(0LL).QuadPart,
        *v4 == 2) )
  {
    if ( v9 )
    {
      PopFxActivateDevicesForSx(1u);
    }
  }
  v10 = 0;
  v11 = v4 + 64;
  while ( v10 <= 4 )
  {
    if ( PoResumeFromHibernate && !v10 )
    {
      if ( byte_140F0C820 )
      {
        qword_140F0CD00 = KeQueryPerformanceCounter(0LL).QuadPart;
      }
      if ( byte_140E65F76 )
      {
        BgDisplayFade();
        byte_140E65F75 = 0;
        byte_140E65F41 = 0;
      }
    }
    PopDiagTraceDevicesLevel(v10, 1, *v4, 1);
    if ( v11[1] < *v11 )
    {
      PopWakeDeviceList(v4, &v4[64 * v10 + 64 + 8 * v10]);
    }
    PopDiagTraceDevicesLevel(v10, 1, *v4, 0);
    if ( v10 == 1 && *(_BYTE *)(a1 + 26) == 2 && !v9 )
    {
      if ( v4[468] )
      {
        v4[468] = 0;
        ExReleaseTimeRefreshLockExclusive();
      }
      if ( PoResumeFromHibernate )
      {
        PopBootLoaderSiDataProcess();
        PopUpdateSmbiosData(
          *(_BYTE *)(*(_QWORD *)(BugCheckParameter4 + 216) + 1260LL),
          *(_BYTE *)(*(_QWORD *)(BugCheckParameter4 + 216) + 1261LL),
          *(_DWORD *)(*(_QWORD *)(BugCheckParameter4 + 216) + 1256LL),
          *(PHYSICAL_ADDRESS *)(*(_QWORD *)(BugCheckParameter4 + 216) + 1248LL));
      }
      if ( dword_140F0C914 == 5 )
      {
        WmipReleaseSmbiosLockShared();
      }
      EmPowerPagingEnabled(1);
      _InterlockedExchange(&PopPagingEnabled, 1);
      if ( (PopDebugFlags & 4) != 0 )
      {
        Interval.QuadPart = -50000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        KeBugCheckEx(0xA0u, 0xAuLL, 1uLL, 0LL, 0LL);
      }
    }
    ++v10;
    v11 += 18;
  }
  if ( *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxIdleDevicesFromSx();
    qword_140F0CB20 = KeQueryPerformanceCounter(0LL).QuadPart;
    PopDiagTraceDevicesWakeEnd();
    PopCheckpointSystemSleep(36);
    if ( (PopDebugFlags & 8) != 0 )
    {
      Interval.QuadPart = -50000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      KeBugCheckEx(0xA0u, 0xAuLL, 2uLL, 0LL, 0LL);
    }
  }
  v1 = v23;
  *v4 = *(_BYTE *)(a1 + 26);
  *((_DWORD *)v4 + 1) = *(_DWORD *)(a1 + 4);
LABEL_27:
  if ( (xmmword_140FC7B10 & 0x8000) != 0 )
  {
    Interval.LowPart = *((_DWORD *)v4 + 112);
    v27 = 4LL;
    p_Interval = &Interval;
    EtwTraceKernelEvent((char *)&p_Interval, 1u, 0x80008000, 4645, 5249026);
  }
  if ( v1 && *(_BYTE *)(a1 + 26) == 2 )
  {
    PopFxNotifySxTransitionState(0);
  }
  DWORD1(PopCurrentBroadcast) &= ~0x800000u;
  LOBYTE(PopCurrentBroadcast) = 0;
  return *((unsigned int *)v4 + 112);
}
