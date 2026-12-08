/*
 * XREFs of TcpInspectReceive
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbEarlyReceive
 * Callees:
 *     __security_check_cookie
 *     InitializeEndpointContextFromParentContext
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqqqxx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TcpAbortTcbDelivery
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpCovetNetBufferList
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpGetPartitionFromKey
 *     TcpScheduleFlushDelay
 *     TcpSelectUrgentTcbDelivery
 *     TcpSwitchTcbInput
 *     TcpTimerReschedule
 *     TcpTimerUpdateNextExpirationTick
 *     WPP_SF_Dd
 *     WPP_SF_qDD
 */

void __fastcall TcpInspectReceive(
        LARGE_INTEGER *SpinLock,
        PKSPIN_LOCK a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  int v10; // r12d
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rbx
  bool v14; // zf
  PKSPIN_LOCK v15; // r8
  unsigned __int64 v16; // rcx
  int v17; // ecx
  __int64 QuadPart; // r12
  KSPIN_LOCK *v19; // rdx
  int v20; // eax
  int v21; // ebx
  __int16 v22; // ax
  ULONG v23; // r8d
  LONG HighPart; // ecx
  PKSPIN_LOCK p_QuadPart; // rax
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  int v28; // esi
  char v29; // al
  char v30; // al
  int LowPart_low; // ebx
  KSPIN_LOCK *v32; // rdx
  ULONG v33; // eax
  int v34; // eax
  ULONG v35; // ecx
  __int64 v36; // rbx
  char *v37; // rdx
  char *v38; // rdi
  unsigned __int64 v39; // rcx
  int v40; // ecx
  int v41; // eax
  _QWORD *v42; // rax
  PKSPIN_LOCK v43; // rdx
  char *v44; // r8
  int v45; // ecx
  __int64 v46; // r9
  __int64 v47; // r8
  ULONG LowPart; // edx
  ULONG v49; // r8d
  LARGE_INTEGER v50; // rax
  unsigned __int64 v51; // rcx
  KSPIN_LOCK v52; // rdx
  LARGE_INTEGER v53; // rax
  PKSPIN_LOCK v54; // rbx
  char *v55; // rbx
  ULONG v56; // ecx
  int v57; // edx
  unsigned __int64 v58; // rbx
  KSPIN_LOCK *v59; // rbx
  int v60; // ecx
  unsigned int LockArray_high; // ecx
  char *v62; // rcx
  unsigned __int64 *v63; // rax
  unsigned __int64 v64; // rbx
  unsigned __int64 v65; // rbx
  PKSPIN_LOCK v66; // r8
  __int16 v67; // ax
  WPP_TRACE_CONTROL_BLOCK *v68; // rcx
  LARGE_INTEGER v69; // rax
  LARGE_INTEGER v70; // r8
  unsigned __int64 v71; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v73; // rax
  PKSPIN_LOCK v74; // rcx
  PKSPIN_LOCK v75; // r9
  unsigned __int16 v76; // dx
  __int64 v77; // rcx
  PKSPIN_LOCK v78; // rbx
  __int64 v79; // [rsp+20h] [rbp-D9h]
  int v80[2]; // [rsp+28h] [rbp-D1h]
  int v81[2]; // [rsp+30h] [rbp-C9h]
  __int16 v82; // [rsp+50h] [rbp-A9h]
  char v83; // [rsp+50h] [rbp-A9h]
  __int16 v84; // [rsp+50h] [rbp-A9h]
  char v85; // [rsp+52h] [rbp-A7h] BYREF
  char v86[5]; // [rsp+53h] [rbp-A6h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+58h] [rbp-A1h]
  char *PartitionFromKey; // [rsp+60h] [rbp-99h]
  PKSPIN_LOCK v89; // [rsp+68h] [rbp-91h]
  __int64 v90; // [rsp+70h] [rbp-89h] BYREF
  __int64 v91; // [rsp+78h] [rbp-81h] BYREF
  LARGE_INTEGER v92; // [rsp+80h] [rbp-79h] BYREF
  int v93; // [rsp+88h] [rbp-71h]
  __int64 v94; // [rsp+90h] [rbp-69h] BYREF
  LARGE_INTEGER v95; // [rsp+98h] [rbp-61h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-59h] BYREF
  char *v97; // [rsp+A8h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-49h] BYREF
  unsigned __int128 v99; // [rsp+C8h] [rbp-31h] BYREF
  GUID v100; // [rsp+D8h] [rbp-21h] BYREF

  v91 = a3;
  v90 = a4;
  v85 = 0;
  v86[0] = 0;
  v92.QuadPart = 0LL;
  v94 = 0LL;
  if ( a8 )
  {
    a2[10] += a5;
  }
  v10 = TcpCovetNetBufferList((__int64)SpinLock, &v91, &v90, &v92, &v94, 0LL);
  if ( v92.QuadPart )
  {
    v11 = (char *)qword_14022D718;
    v12 = (unsigned __int64)a6 << 6;
    v13 = a6;
    if ( *(_QWORD *)((char *)qword_14022D718 + v12 + 40) )
    {
      **(LARGE_INTEGER **)((char *)qword_14022D718 + v12 + 48) = v92;
    }
    else
    {
      *(LARGE_INTEGER *)((char *)qword_14022D718 + v12 + 40) = v92;
    }
    v14 = *(_DWORD *)&v11[v12] == 0;
    *(_QWORD *)&v11[v12 + 48] = v94;
    if ( v14 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v15 = (PKSPIN_LOCK)((char *)TimerTable + 240 * a6);
        v89 = v15;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v15[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v50 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v15 = v89;
          v51 = ((1000000 * HIDWORD(v50.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (1000000LL * v50.LowPart
               + ((1000000 * HIDWORD(v50.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
              / PerformanceFrequency.QuadPart;
          v52 = v89[2];
          v89[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          if ( (__int64)(v52 - v51) > 0 )
          {
            v51 = v52;
          }
          v15[2] = v51;
        }
        v16 = v15[2];
        v13 = a6;
      }
      else
      {
        v95.QuadPart = 0LL;
        v53 = KeQueryPerformanceCounter(&v95);
        v16 = ((1000000 * HIDWORD(v53.QuadPart) / (unsigned __int64)v95.QuadPart) << 32)
            + (1000000LL * v53.LowPart + ((1000000 * HIDWORD(v53.QuadPart) % (unsigned __int64)v95.QuadPart) << 32))
            / v95.QuadPart;
      }
      v17 = v16 / 0x3E8 + 10;
      if ( !v17 )
      {
        v17 = 1;
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v13, v17);
    }
  }
  if ( v10 < 0 )
  {
    v36 = a6;
    v37 = (char *)qword_14022D718 + 64 * (unsigned __int64)a6;
    if ( *((_QWORD *)v37 + 5) )
    {
      **((_QWORD **)v37 + 6) = v91;
    }
    else
    {
      *((_QWORD *)v37 + 5) = v91;
    }
    v14 = *(_DWORD *)v37 == 0;
    *((_QWORD *)v37 + 6) = v90;
    if ( v14 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v38 = (char *)TimerTable + 240 * a6;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v38 + 3) )
        {
          v92.QuadPart = 0LL;
          v69 = KeQueryPerformanceCounter(&v92);
          v70 = v92;
          *((_QWORD *)v38 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v71 = ((1000000 * HIDWORD(v69.QuadPart) / (unsigned __int64)v70.QuadPart) << 32)
              + (1000000LL * v69.LowPart + ((1000000 * HIDWORD(v69.QuadPart) % (unsigned __int64)v70.QuadPart) << 32))
              / v70.QuadPart;
          if ( (__int64)(*((_QWORD *)v38 + 2) - v71) > 0 )
          {
            v71 = *((_QWORD *)v38 + 2);
          }
          *((_QWORD *)v38 + 2) = v71;
        }
        v39 = *((_QWORD *)v38 + 2);
        v36 = a6;
      }
      else
      {
        v39 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v40 = v39 / 0x3E8 + 10;
      if ( !v40 )
      {
        v40 = 1;
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v36, v40);
    }
    a2[10] -= a5;
    return;
  }
  if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
  {
    __fastfail(0xEu);
  }
  QuadPart = SpinLock[113].QuadPart;
  v19 = 0LL;
  SpinLocka = 0LL;
  if ( (*(_DWORD *)(QuadPart + 48) & 0x200) == 0 )
  {
    v19 = (KSPIN_LOCK *)InitializeEndpointContextFromParentContext(QuadPart);
    SpinLocka = v19;
  }
  if ( (int)v19 < 0 )
  {
    v21 = 0;
  }
  else
  {
    LOBYTE(v19) = a2 != (PKSPIN_LOCK)&SpinLock[69];
    v20 = WfpStreamInspectReceive(QuadPart, (__int64)v19, v91, v90, a5, (__int64)&v85, (__int64)v86);
    LODWORD(v19) = (_DWORD)SpinLocka;
    v21 = v20;
  }
  if ( dword_140229424 )
  {
    v99 = 0LL;
    if ( (unk_1402339CC & 8) != 0 )
    {
      v81[0] = v21;
      v80[0] = 3;
      v99 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v99,
        SpinLock,
        QuadPart,
        *(_QWORD *)v80,
        *(_QWORD *)v81,
        (_DWORD)v19);
    }
  }
  if ( v85 )
  {
    SpinLock[101].LowPart &= ~0x100u;
  }
  if ( v21 == 1 )
  {
    v46 = v90;
    v47 = v91;
    a2[10] -= a5;
    TcpDeliverReceive(SpinLock, (LARGE_INTEGER *)a2, v47, v46, a5, a6, a7, 1);
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v21 )
  {
    a2[10] -= a5;
    SpinLock[15].LowPart |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741790);
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v86[0] )
  {
    v22 = *((_WORD *)a2 + 48);
    if ( v22 != -1 )
    {
      *((_WORD *)a2 + 48) = v22 + 1;
    }
    return;
  }
  if ( !a5 )
  {
    return;
  }
  v23 = a5 + SpinLock[66].LowPart;
  SpinLock[66].LowPart = v23;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v80[0] = v23;
    LODWORD(v79) = a5;
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
      SpinLock,
      v79,
      *(_QWORD *)v80);
  }
  SpinLock[68].LowPart -= a5;
  if ( (SpinLock[97].LowPart & 1) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)SpinLock[116].QuadPart + 48LL) += (unsigned int)a5;
  }
  if ( (SpinLock[99].LowPart & 0x4000) == 0 )
  {
    HighPart = SpinLock[15].HighPart;
    if ( (HighPart & 0x40) == 0 )
    {
      if ( (SpinLock[99].u.LowPart & 0x80000) != 0 )
      {
        p_QuadPart = (PKSPIN_LOCK)&SpinLock[69].QuadPart;
      }
      else
      {
        p_QuadPart = (PKSPIN_LOCK)SpinLock[82].QuadPart;
      }
      if ( p_QuadPart && p_QuadPart[3] )
      {
        goto LABEL_42;
      }
LABEL_86:
      BYTE3(SpinLock[99].QuadPart) &= ~1u;
      goto LABEL_42;
    }
    LowPart = SpinLock[15].LowPart;
    v49 = SpinLock[66].LowPart;
    if ( (LowPart & 0x1000000) == 0 )
    {
      if ( (int)(SpinLock[66].HighPart - v49) <= 0 )
      {
        SpinLock[15].LowPart = LowPart | 0x1000000;
        TcpSwitchTcbInput((__int64)SpinLock);
      }
LABEL_85:
      if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery((__int64)SpinLock) + 24) )
      {
        goto LABEL_42;
      }
      goto LABEL_86;
    }
    if ( (int)(SpinLock[67].LowPart - v49) > 0 )
    {
      goto LABEL_85;
    }
    SpinLock[15].HighPart = HighPart & 0xFFFFFFBF;
    SpinLock[15].LowPart = LowPart & 0xFEFFFFFF;
    TcpSwitchTcbInput((__int64)SpinLock);
    if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v77) + 24) )
    {
      BYTE3(SpinLock[99].QuadPart) |= 1u;
    }
  }
LABEL_42:
  SpinLock[15].LowPart |= 0x400u;
  a2[11] += a5;
  v26 = (_QWORD *)SpinLock[82].QuadPart;
  if ( v26 )
  {
    v27 = v26[4] + v26[9] + v26[10] - v26[11];
  }
  else
  {
    v27 = 0LL;
  }
  if ( !(v27 + SpinLock[73].QuadPart + SpinLock[78].QuadPart + SpinLock[79].QuadPart - SpinLock[80].QuadPart) )
  {
    v28 = 1;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          if ( !v28 )
          {
            return;
          }
          v29 = BYTE4(SpinLock[22].QuadPart);
          --v28;
          v14 = v29 == -1;
          v30 = v29 + 1;
          BYTE4(SpinLock[22].QuadPart) = v30;
          if ( !v14 )
          {
            break;
          }
          BYTE4(SpinLock[22].QuadPart) = -1;
        }
        if ( v30 == BYTE3(SpinLock[98].QuadPart) )
        {
          v41 = SpinLock[15].LowPart | 0x1000;
          SpinLock[15].LowPart = v41;
          if ( (v41 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
            {
              __fastfail(0xEu);
            }
            v42 = qword_14022D718;
            v43 = (PKSPIN_LOCK)&SpinLock[88].QuadPart;
            SpinLock[15].LowPart |= 0x400000u;
            SpinLock[88].QuadPart = 0LL;
            v44 = (char *)&v42[8 * (unsigned __int64)a6];
            if ( *((_QWORD *)v44 + 1) )
            {
              **((_QWORD **)v44 + 2) = v43;
            }
            else
            {
              v42[8 * (unsigned __int64)a6 + 1] = v43;
            }
            *((_QWORD *)v44 + 2) = v43;
            TcpScheduleFlushDelay(a6);
          }
          if ( v28 )
          {
            v45 = BYTE4(SpinLock[22].QuadPart);
            if ( (unsigned int)(v28 + v45) > 0xFF )
            {
              BYTE4(SpinLock[22].QuadPart) = -1;
            }
            else
            {
              BYTE4(SpinLock[22].QuadPart) = v28 + v45;
            }
          }
          return;
        }
      }
      while ( v30 != 1 );
      LowPart_low = LOWORD(SpinLock[98].LowPart);
      v32 = (KSPIN_LOCK *)SpinLock[8].QuadPart;
      v33 = SpinLock[15].LowPart;
      v93 = LowPart_low;
      SpinLocka = v32;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v33 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v32 = SpinLocka;
      }
      v34 = LowPart_low + a7;
      if ( LowPart_low + a7 != SpinLock[148].HighPart )
      {
        if ( !v34 )
        {
          v34 = 1;
        }
        SpinLock[148].HighPart = v34;
        v35 = SpinLock[147].LowPart;
        if ( !v35 || (int)(v34 - v35) < 0 )
        {
          break;
        }
      }
LABEL_57:
      if ( (unk_1402339C2 & 8) != 0
        && dword_140229424
        && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
      {
        *(_QWORD *)v100.Data4 = 0LL;
        *(_QWORD *)&v100.Data1 = SpinLock;
        v81[0] = a6;
        v80[0] = LowPart_low;
        LODWORD(v79) = 2;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)TimerTable + 240 * a6,
          &v100,
          SpinLock,
          v79,
          *(_QWORD *)v80,
          *(_QWORD *)v81,
          *((_QWORD *)TimerTable + 30 * a6 + 3),
          *((_QWORD *)TimerTable + 30 * a6 + 2));
      }
    }
    v82 = PartitionCount;
    PartitionFromKey = TcpGetPartitionFromKey((unsigned __int64)v32);
    v54 = *(PKSPIN_LOCK *)PartitionFromKey;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
    while ( *((_DWORD *)v54 + 2) )
    {
      ;
    }
    if ( v82 != PartitionCount )
    {
      v78 = SpinLocka;
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v84 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey((unsigned __int64)v78);
        v89 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v89, &LockHandle);
        while ( *((_DWORD *)v89 + 2) )
        {
          ;
        }
      }
      while ( v84 != PartitionCount );
    }
    v55 = PartitionFromKey;
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
    {
      RtlResumeTimerWheel(*((_QWORD *)v55 + 8), a7);
    }
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v55 + 8), (__int64)&SpinLock[145])
      || (v56 = SpinLock[147].LowPart, (LODWORD(PartitionFromKey) = v56) == 0)
      || (v57 = *((_DWORD *)v55 + 40)) != 0 && (int)(v56 - v57) >= 0 )
    {
LABEL_120:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LowPart_low = v93;
      goto LABEL_57;
    }
    *((_DWORD *)v55 + 40) = v56;
    v58 = 0xAAAAAAAAAAAAAAABuLL * ((v55 - (_BYTE *)PartitionTable) >> 6);
    v59 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v58 % KeQueryActiveProcessorCountEx(0xFFFFu)));
    SpinLocka = v59;
    KeAcquireSpinLockAtDpcLevel(v59);
    v60 = *((_DWORD *)v59 + 47);
    v83 = 0;
    if ( !v60 || (int)PartitionFromKey - v60 < 0 )
    {
      *((_DWORD *)v59 + 47) = (_DWORD)PartitionFromKey;
      v83 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v62 = (char *)TimerTable + 240 * LockArray_high;
      v97 = v62;
      v63 = (unsigned __int64 *)(v62 + 16);
      v89 = (PKSPIN_LOCK)(v62 + 16);
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v62 + 3) )
      {
        v73 = TcpConvertPerformanceCounterToMicroseconds((__int64)v62);
        v74 = v89;
        *v89 = v73;
        *((_QWORD *)v97 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v63 = v74;
      }
      v64 = *v63;
    }
    else
    {
      v64 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v65 = v64 / 0x3E8;
    if ( v83 )
    {
      v66 = SpinLocka;
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v66 = SpinLocka;
      if ( (__int64)(10000 * ((int)PartitionFromKey - (unsigned __int64)(unsigned int)v65)) >= (__int64)(SpinLocka[4] - SpinLocka[5] - UnbiasedInterruptTime) )
      {
        goto LABEL_118;
      }
      ++*((_DWORD *)SpinLocka + 12);
    }
    v67 = *((_WORD *)v66 + 4);
    if ( (v67 & 2) != 0 )
    {
LABEL_118:
      KeReleaseSpinLockFromDpcLevel(v66);
      goto LABEL_120;
    }
    if ( (v67 & 4) != 0 )
    {
      v68 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 6u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_118;
      }
      v75 = v66;
      v76 = 11;
    }
    else
    {
      *((_WORD *)v66 + 4) = v67 | 4;
      *((_DWORD *)v66 + 47) = v65 + 10;
      if ( (_DWORD)v65 == -10 )
      {
        *((_DWORD *)v66 + 47) = 1;
      }
      TcpTimerReschedule((__int64)v66, (unsigned int)v65);
      v68 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 6u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_117;
      }
      v75 = SpinLocka;
      v76 = 10;
    }
    LODWORD(v79) = v65;
    WPP_SF_Dd(
      v68->Logger,
      v76,
      (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
      -286331153 * (((char *)v75 - (_BYTE *)TimerTable) >> 4),
      v79);
LABEL_117:
    v66 = SpinLocka;
    goto LABEL_118;
  }
}
