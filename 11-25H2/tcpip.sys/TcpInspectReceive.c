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
  __int64 v41; // rdx
  int v42; // eax
  _QWORD *v43; // rax
  PKSPIN_LOCK v44; // rdx
  char *v45; // r8
  int v46; // ecx
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // rdx
  ULONG LowPart; // edx
  ULONG v51; // r8d
  LARGE_INTEGER v52; // rax
  unsigned __int64 v53; // rcx
  KSPIN_LOCK v54; // rdx
  LARGE_INTEGER v55; // rax
  PKSPIN_LOCK v56; // rbx
  char *v57; // rbx
  ULONG v58; // ecx
  int v59; // edx
  unsigned __int64 v60; // rbx
  KSPIN_LOCK *v61; // rbx
  int v62; // ecx
  unsigned int LockArray_high; // ecx
  char *v64; // rcx
  unsigned __int64 *v65; // rax
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // rbx
  PKSPIN_LOCK v68; // r8
  __int16 v69; // ax
  WPP_TRACE_CONTROL_BLOCK *v70; // rcx
  LARGE_INTEGER v71; // rax
  LARGE_INTEGER v72; // r8
  unsigned __int64 v73; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  unsigned __int64 v75; // rax
  PKSPIN_LOCK v76; // rcx
  PKSPIN_LOCK v77; // r9
  unsigned __int16 v78; // dx
  __int64 v79; // rcx
  PKSPIN_LOCK v80; // rbx
  __int64 v81; // [rsp+20h] [rbp-D9h]
  int v82[2]; // [rsp+28h] [rbp-D1h]
  int v83[2]; // [rsp+30h] [rbp-C9h]
  __int16 v84; // [rsp+50h] [rbp-A9h]
  char v85; // [rsp+50h] [rbp-A9h]
  __int16 v86; // [rsp+50h] [rbp-A9h]
  char v87; // [rsp+52h] [rbp-A7h] BYREF
  char v88[5]; // [rsp+53h] [rbp-A6h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+58h] [rbp-A1h]
  char *PartitionFromKey; // [rsp+60h] [rbp-99h]
  PKSPIN_LOCK v91; // [rsp+68h] [rbp-91h]
  __int64 v92; // [rsp+70h] [rbp-89h] BYREF
  __int64 v93; // [rsp+78h] [rbp-81h] BYREF
  LARGE_INTEGER v94; // [rsp+80h] [rbp-79h] BYREF
  int v95; // [rsp+88h] [rbp-71h]
  __int64 v96; // [rsp+90h] [rbp-69h] BYREF
  LARGE_INTEGER v97; // [rsp+98h] [rbp-61h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-59h] BYREF
  char *v99; // [rsp+A8h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-49h] BYREF
  unsigned __int128 v101; // [rsp+C8h] [rbp-31h] BYREF
  GUID v102; // [rsp+D8h] [rbp-21h] BYREF

  v93 = a3;
  v92 = a4;
  v87 = 0;
  v88[0] = 0;
  v94.QuadPart = 0LL;
  v96 = 0LL;
  if ( a8 )
  {
    a2[10] += a5;
  }
  v10 = TcpCovetNetBufferList((__int64)SpinLock, &v93, &v92, &v94, &v96, 0LL);
  if ( v94.QuadPart )
  {
    v11 = (char *)qword_14022D690;
    v12 = (unsigned __int64)a6 << 6;
    v13 = a6;
    if ( *(_QWORD *)((char *)qword_14022D690 + v12 + 40) )
    {
      **(LARGE_INTEGER **)((char *)qword_14022D690 + v12 + 48) = v94;
    }
    else
    {
      *(LARGE_INTEGER *)((char *)qword_14022D690 + v12 + 40) = v94;
    }
    v14 = *(_DWORD *)&v11[v12] == 0;
    *(_QWORD *)&v11[v12 + 48] = v96;
    if ( v14 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v15 = (PKSPIN_LOCK)((char *)TimerTable + 240 * a6);
        v91 = v15;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v15[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v52 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v15 = v91;
          v53 = ((1000000 * HIDWORD(v52.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (1000000LL * v52.LowPart
               + ((1000000 * HIDWORD(v52.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
              / PerformanceFrequency.QuadPart;
          v54 = v91[2];
          v91[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          if ( (__int64)(v54 - v53) > 0 )
          {
            v53 = v54;
          }
          v15[2] = v53;
        }
        v16 = v15[2];
        v13 = a6;
      }
      else
      {
        v97.QuadPart = 0LL;
        v55 = KeQueryPerformanceCounter(&v97);
        v16 = ((1000000 * HIDWORD(v55.QuadPart) / (unsigned __int64)v97.QuadPart) << 32)
            + (1000000LL * v55.LowPart + ((1000000 * HIDWORD(v55.QuadPart) % (unsigned __int64)v97.QuadPart) << 32))
            / v97.QuadPart;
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
    v37 = (char *)qword_14022D690 + 64 * (unsigned __int64)a6;
    if ( *((_QWORD *)v37 + 5) )
    {
      **((_QWORD **)v37 + 6) = v93;
    }
    else
    {
      *((_QWORD *)v37 + 5) = v93;
    }
    v14 = *(_DWORD *)v37 == 0;
    *((_QWORD *)v37 + 6) = v92;
    if ( v14 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v38 = (char *)TimerTable + 240 * a6;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v38 + 3) )
        {
          v94.QuadPart = 0LL;
          v71 = KeQueryPerformanceCounter(&v94);
          v72 = v94;
          *((_QWORD *)v38 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          v73 = ((1000000 * HIDWORD(v71.QuadPart) / (unsigned __int64)v72.QuadPart) << 32)
              + (1000000LL * v71.LowPart + ((1000000 * HIDWORD(v71.QuadPart) % (unsigned __int64)v72.QuadPart) << 32))
              / v72.QuadPart;
          if ( (__int64)(*((_QWORD *)v38 + 2) - v73) > 0 )
          {
            v73 = *((_QWORD *)v38 + 2);
          }
          *((_QWORD *)v38 + 2) = v73;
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
    v20 = WfpStreamInspectReceive(QuadPart, (__int64)v19, v93, v92, a5, (__int64)&v87, (__int64)v88);
    LODWORD(v19) = (_DWORD)SpinLocka;
    v21 = v20;
  }
  if ( dword_140229424 )
  {
    v101 = 0LL;
    if ( (unk_1402338AC & 8) != 0 )
    {
      v83[0] = v21;
      v82[0] = 3;
      v101 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        (const GUID *)&v101,
        SpinLock,
        QuadPart,
        *(_QWORD *)v82,
        *(_QWORD *)v83,
        (_DWORD)v19);
    }
  }
  if ( v87 )
  {
    SpinLock[101].LowPart &= ~0x100u;
  }
  if ( v21 == 1 )
  {
    v47 = v92;
    v48 = v93;
    a2[10] -= a5;
    TcpDeliverReceive(SpinLock, (LARGE_INTEGER *)a2, v48, v47, a5, a6, a7, 1);
    TcpDereferenceTcb((__int64)SpinLock, v49);
    return;
  }
  if ( !v21 )
  {
    a2[10] -= a5;
    SpinLock[15].LowPart |= 0x200u;
    TcpAbortTcbDelivery(SpinLock, -1073741790);
    TcpDereferenceTcb((__int64)SpinLock, v41);
    return;
  }
  if ( !v88[0] )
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
    v82[0] = v23;
    LODWORD(v81) = a5;
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
      SpinLock,
      v81,
      *(_QWORD *)v82);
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
    v51 = SpinLock[66].LowPart;
    if ( (LowPart & 0x1000000) == 0 )
    {
      if ( (int)(SpinLock[66].HighPart - v51) <= 0 )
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
    if ( (int)(SpinLock[67].LowPart - v51) > 0 )
    {
      goto LABEL_85;
    }
    SpinLock[15].HighPart = HighPart & 0xFFFFFFBF;
    SpinLock[15].LowPart = LowPart & 0xFEFFFFFF;
    TcpSwitchTcbInput((__int64)SpinLock);
    if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v79) + 24) )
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
          v42 = SpinLock[15].LowPart | 0x1000;
          SpinLock[15].LowPart = v42;
          if ( (v42 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
            {
              __fastfail(0xEu);
            }
            v43 = qword_14022D690;
            v44 = (PKSPIN_LOCK)&SpinLock[88].QuadPart;
            SpinLock[15].LowPart |= 0x400000u;
            SpinLock[88].QuadPart = 0LL;
            v45 = (char *)&v43[8 * (unsigned __int64)a6];
            if ( *((_QWORD *)v45 + 1) )
            {
              **((_QWORD **)v45 + 2) = v44;
            }
            else
            {
              v43[8 * (unsigned __int64)a6 + 1] = v44;
            }
            *((_QWORD *)v45 + 2) = v44;
            TcpScheduleFlushDelay(a6);
          }
          if ( v28 )
          {
            v46 = BYTE4(SpinLock[22].QuadPart);
            if ( (unsigned int)(v28 + v46) > 0xFF )
            {
              BYTE4(SpinLock[22].QuadPart) = -1;
            }
            else
            {
              BYTE4(SpinLock[22].QuadPart) = v28 + v46;
            }
          }
          return;
        }
      }
      while ( v30 != 1 );
      LowPart_low = LOWORD(SpinLock[98].LowPart);
      v32 = (KSPIN_LOCK *)SpinLock[8].QuadPart;
      v33 = SpinLock[15].LowPart;
      v95 = LowPart_low;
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
      if ( (unk_1402338A2 & 8) != 0
        && dword_140229424
        && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0) )
      {
        *(_QWORD *)v102.Data4 = 0LL;
        *(_QWORD *)&v102.Data1 = SpinLock;
        v83[0] = a6;
        v82[0] = LowPart_low;
        LODWORD(v81) = 2;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)TimerTable + 240 * a6,
          &v102,
          SpinLock,
          v81,
          *(_QWORD *)v82,
          *(_QWORD *)v83,
          *((_QWORD *)TimerTable + 30 * a6 + 3),
          *((_QWORD *)TimerTable + 30 * a6 + 2));
      }
    }
    v84 = PartitionCount;
    PartitionFromKey = TcpGetPartitionFromKey((unsigned __int64)v32);
    v56 = *(PKSPIN_LOCK *)PartitionFromKey;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
    while ( *((_DWORD *)v56 + 2) )
    {
      ;
    }
    if ( v84 != PartitionCount )
    {
      v80 = SpinLocka;
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v86 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey((unsigned __int64)v80);
        v91 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v91, &LockHandle);
        while ( *((_DWORD *)v91 + 2) )
        {
          ;
        }
      }
      while ( v86 != PartitionCount );
    }
    v57 = PartitionFromKey;
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)PartitionFromKey + 8)) )
    {
      RtlResumeTimerWheel(*((_QWORD *)v57 + 8), a7);
    }
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v57 + 8), (__int64)&SpinLock[145])
      || (v58 = SpinLock[147].LowPart, (LODWORD(PartitionFromKey) = v58) == 0)
      || (v59 = *((_DWORD *)v57 + 40)) != 0 && (int)(v58 - v59) >= 0 )
    {
LABEL_120:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LowPart_low = v95;
      goto LABEL_57;
    }
    *((_DWORD *)v57 + 40) = v58;
    v60 = 0xAAAAAAAAAAAAAAABuLL * ((v57 - (_BYTE *)PartitionTable) >> 6);
    v61 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v60 % KeQueryActiveProcessorCountEx(0xFFFFu)));
    SpinLocka = v61;
    KeAcquireSpinLockAtDpcLevel(v61);
    v62 = *((_DWORD *)v61 + 47);
    v85 = 0;
    if ( !v62 || (int)PartitionFromKey - v62 < 0 )
    {
      *((_DWORD *)v61 + 47) = (_DWORD)PartitionFromKey;
      v85 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v64 = (char *)TimerTable + 240 * LockArray_high;
      v99 = v64;
      v65 = (unsigned __int64 *)(v64 + 16);
      v91 = (PKSPIN_LOCK)(v64 + 16);
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v64 + 3) )
      {
        v75 = TcpConvertPerformanceCounterToMicroseconds((__int64)v64);
        v76 = v91;
        *v91 = v75;
        *((_QWORD *)v99 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v65 = v76;
      }
      v66 = *v65;
    }
    else
    {
      v66 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v67 = v66 / 0x3E8;
    if ( v85 )
    {
      v68 = SpinLocka;
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v68 = SpinLocka;
      if ( (__int64)(10000 * ((int)PartitionFromKey - (unsigned __int64)(unsigned int)v67)) >= (__int64)(SpinLocka[4] - SpinLocka[5] - UnbiasedInterruptTime) )
      {
        goto LABEL_118;
      }
      ++*((_DWORD *)SpinLocka + 12);
    }
    v69 = *((_WORD *)v68 + 4);
    if ( (v69 & 2) != 0 )
    {
LABEL_118:
      KeReleaseSpinLockFromDpcLevel(v68);
      goto LABEL_120;
    }
    if ( (v69 & 4) != 0 )
    {
      v70 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 6u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_118;
      }
      v77 = v68;
      v78 = 11;
    }
    else
    {
      *((_WORD *)v68 + 4) = v69 | 4;
      *((_DWORD *)v68 + 47) = v67 + 10;
      if ( (_DWORD)v67 == -10 )
      {
        *((_DWORD *)v68 + 47) = 1;
      }
      TcpTimerReschedule((__int64)v68, (unsigned int)v67);
      v70 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 6u
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0 )
      {
        goto LABEL_117;
      }
      v77 = SpinLocka;
      v78 = 10;
    }
    LODWORD(v81) = v67;
    WPP_SF_Dd(
      v70->Logger,
      v78,
      (__int64)&WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
      -286331153 * (((char *)v77 - (_BYTE *)TimerTable) >> 4),
      v81);
LABEL_117:
    v68 = SpinLocka;
    goto LABEL_118;
  }
}
