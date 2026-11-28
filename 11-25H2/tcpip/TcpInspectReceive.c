/*
 * XREFs of TcpInspectReceive @ 0x14002BF70
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1E28 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x140154750 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpCovetNetBufferList @ 0x14002CC10 (TcpCovetNetBufferList.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x14002DA50 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpAbortTcbDelivery @ 0x14002DC60 (TcpAbortTcbDelivery.c)
 *     TcpScheduleFlushDelay @ 0x14002DEA0 (TcpScheduleFlushDelay.c)
 *     TcpTimerReschedule @ 0x14002E220 (TcpTimerReschedule.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM @ 0x14002F684 (MicrosoftTelemetryAssertTriggeredNoArgsKM.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     TcpGetPartitionFromKey @ 0x140094C60 (TcpGetPartitionFromKey.c)
 *     WPP_SF_qDD @ 0x1400A7384 (WPP_SF_qDD.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400E9960 (TcpSelectUrgentTcbDelivery.c)
 *     McTemplateK0pqqqxx_EtwWriteTransfer @ 0x140101128 (McTemplateK0pqqqxx_EtwWriteTransfer.c)
 *     TcpSwitchTcbInput @ 0x140141B88 (TcpSwitchTcbInput.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpInspectReceive(
        volatile signed __int64 *SpinLock,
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
  KSPIN_LOCK v15; // rbx
  KSPIN_LOCK v16; // r12
  KSPIN_LOCK *v17; // rdx
  int v18; // eax
  int v19; // ebx
  __int16 v20; // ax
  int v21; // r8d
  int v22; // ecx
  PKSPIN_LOCK v23; // rax
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  int v26; // esi
  char v27; // al
  char v28; // al
  int v29; // ebx
  KSPIN_LOCK *v30; // rdx
  int v31; // eax
  int v32; // eax
  int v33; // ecx
  __int64 v34; // rbx
  char *v35; // rdx
  __int64 v36; // rbx
  char *v37; // rdi
  int v38; // eax
  _QWORD *v39; // rax
  PKSPIN_LOCK v40; // rdx
  char *v41; // r8
  int v42; // ecx
  int v43; // edx
  int v44; // r8d
  LARGE_INTEGER v45; // rax
  PKSPIN_LOCK v46; // r8
  unsigned __int64 v47; // rcx
  KSPIN_LOCK v48; // rdx
  PKSPIN_LOCK v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rbx
  int v52; // ecx
  int v53; // edx
  unsigned __int64 v54; // rbx
  KSPIN_LOCK *v55; // rbx
  int v56; // ecx
  unsigned int LockArray_high; // ecx
  char *v58; // rcx
  __int64 v59; // rbx
  unsigned __int64 *v60; // rax
  unsigned __int64 v61; // rbx
  unsigned __int64 v62; // rbx
  PKSPIN_LOCK v63; // r8
  __int16 v64; // ax
  PDEVICE_OBJECT v65; // rcx
  LARGE_INTEGER v66; // rax
  LARGE_INTEGER v67; // r8
  unsigned __int64 v68; // rcx
  ULONGLONG UnbiasedInterruptTime; // rax
  KSPIN_LOCK v70; // rax
  PKSPIN_LOCK v71; // rcx
  PKSPIN_LOCK v72; // r9
  __int64 v73; // rdx
  __int64 v74; // rcx
  PKSPIN_LOCK v75; // rbx
  __int16 v76; // [rsp+50h] [rbp-A9h]
  char v77; // [rsp+50h] [rbp-A9h]
  __int16 v78; // [rsp+50h] [rbp-A9h]
  char v79; // [rsp+52h] [rbp-A7h] BYREF
  _BYTE v80[5]; // [rsp+53h] [rbp-A6h] BYREF
  PKSPIN_LOCK SpinLocka; // [rsp+58h] [rbp-A1h]
  __int64 PartitionFromKey; // [rsp+60h] [rbp-99h]
  PKSPIN_LOCK v83; // [rsp+68h] [rbp-91h]
  __int64 v84; // [rsp+70h] [rbp-89h] BYREF
  __int64 v85; // [rsp+78h] [rbp-81h] BYREF
  LARGE_INTEGER v86; // [rsp+80h] [rbp-79h] BYREF
  int v87; // [rsp+88h] [rbp-71h]
  __int64 v88; // [rsp+90h] [rbp-69h] BYREF
  LARGE_INTEGER v89; // [rsp+98h] [rbp-61h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+A0h] [rbp-59h] BYREF
  char *v91; // [rsp+A8h] [rbp-51h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-49h] BYREF
  __int128 v93; // [rsp+C8h] [rbp-31h] BYREF
  _QWORD v94[2]; // [rsp+D8h] [rbp-21h] BYREF

  v85 = a3;
  v84 = a4;
  v79 = 0;
  v80[0] = 0;
  v86.QuadPart = 0LL;
  v88 = 0LL;
  if ( a8 )
    a2[10] += a5;
  v10 = TcpCovetNetBufferList(
          (_DWORD)SpinLock,
          (unsigned int)&v85,
          (unsigned int)&v84,
          (unsigned int)&v86,
          (__int64)&v88,
          0LL);
  if ( v86.QuadPart )
  {
    v11 = (char *)qword_14022D690;
    v12 = (unsigned __int64)a6 << 6;
    v13 = a6;
    if ( *(_QWORD *)((char *)qword_14022D690 + v12 + 40) )
      **(LARGE_INTEGER **)((char *)qword_14022D690 + v12 + 48) = v86;
    else
      *(LARGE_INTEGER *)((char *)qword_14022D690 + v12 + 40) = v86;
    v14 = *(_DWORD *)&v11[v12] == 0;
    *(_QWORD *)&v11[v12 + 48] = v88;
    if ( v14 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v15 = MEMORY[0xFFFFF78000000008];
        v83 = (PKSPIN_LOCK)((char *)TimerTable + 240 * a6);
        if ( MEMORY[0xFFFFF78000000008] != v83[3] )
        {
          PerformanceFrequency.QuadPart = 0LL;
          v45 = KeQueryPerformanceCounter(&PerformanceFrequency);
          v46 = v83;
          v47 = ((1000000 * HIDWORD(v45.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
              + (1000000LL * v45.LowPart
               + ((1000000 * HIDWORD(v45.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
              / PerformanceFrequency.QuadPart;
          v48 = v83[2];
          v83[3] = v15;
          if ( (__int64)(v48 - v47) > 0 )
            v47 = v48;
          v46[2] = v47;
        }
        v13 = a6;
      }
      else
      {
        v89.QuadPart = 0LL;
        KeQueryPerformanceCounter(&v89);
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v13);
    }
  }
  if ( v10 < 0 )
  {
    v34 = a6;
    v35 = (char *)qword_14022D690 + 64 * (unsigned __int64)a6;
    if ( *((_QWORD *)v35 + 5) )
      **((_QWORD **)v35 + 6) = v85;
    else
      *((_QWORD *)v35 + 5) = v85;
    v14 = *(_DWORD *)v35 == 0;
    *((_QWORD *)v35 + 6) = v84;
    if ( v14 )
    {
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v36 = MEMORY[0xFFFFF78000000008];
        v37 = (char *)TimerTable + 240 * a6;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v37 + 3) )
        {
          v86.QuadPart = 0LL;
          v66 = KeQueryPerformanceCounter(&v86);
          v67 = v86;
          *((_QWORD *)v37 + 3) = v36;
          v68 = ((1000000 * HIDWORD(v66.QuadPart) / (unsigned __int64)v67.QuadPart) << 32)
              + (1000000LL * v66.LowPart + ((1000000 * HIDWORD(v66.QuadPart) % (unsigned __int64)v67.QuadPart) << 32))
              / v67.QuadPart;
          if ( (__int64)(*((_QWORD *)v37 + 2) - v68) > 0 )
            v68 = *((_QWORD *)v37 + 2);
          *((_QWORD *)v37 + 2) = v68;
        }
        v34 = a6;
      }
      else
      {
        TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * v34);
    }
    a2[10] -= a5;
    return;
  }
  if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
    __fastfail(0xEu);
  v16 = *((_QWORD *)SpinLock + 113);
  v17 = 0LL;
  SpinLocka = 0LL;
  if ( (*(_DWORD *)(v16 + 48) & 0x200) == 0 )
  {
    v17 = (KSPIN_LOCK *)InitializeEndpointContextFromParentContext(v16);
    SpinLocka = v17;
  }
  if ( (int)v17 < 0 )
  {
    v19 = 0;
  }
  else
  {
    LOBYTE(v17) = a2 != (PKSPIN_LOCK)(SpinLock + 69);
    v18 = WfpStreamInspectReceive(v16, v17, v85, v84, a5, &v79, v80);
    LODWORD(v17) = (_DWORD)SpinLocka;
    v19 = v18;
  }
  if ( dword_140229424 )
  {
    v93 = 0LL;
    if ( (byte_1402338AC & 8) != 0 )
    {
      v93 = (unsigned __int64)SpinLock;
      McTemplateK0ppqqq_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &INET_INSPECT,
        &v93,
        SpinLock,
        v16,
        3,
        v19,
        (_DWORD)v17);
    }
  }
  if ( v79 )
    *((_DWORD *)SpinLock + 202) &= ~0x100u;
  if ( v19 == 1 )
  {
    a2[10] -= a5;
    TcpDeliverReceive((PKSPIN_LOCK)SpinLock, a5, a6, a7, 1);
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v19 )
  {
    a2[10] -= a5;
    *((_DWORD *)SpinLock + 30) |= 0x200u;
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v80[0] )
  {
    v20 = *((_WORD *)a2 + 48);
    if ( v20 != -1 )
      *((_WORD *)a2 + 48) = v20 + 1;
    return;
  }
  if ( !a5 )
    return;
  v21 = a5 + *((_DWORD *)SpinLock + 132);
  *((_DWORD *)SpinLock + 132) = v21;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_f6095f27c8d0366528e45146889b8353_Traceguids,
      SpinLock,
      a5,
      v21);
  }
  *((_DWORD *)SpinLock + 136) -= a5;
  if ( (SpinLock[97] & 1) != 0 )
    *(_QWORD *)(**((_QWORD **)SpinLock + 116) + 48LL) += (unsigned int)a5;
  if ( (*((_BYTE *)SpinLock + 793) & 0x40) == 0 )
  {
    v22 = *((_DWORD *)SpinLock + 31);
    if ( (v22 & 0x40) == 0 )
    {
      if ( (*((_BYTE *)SpinLock + 794) & 8) != 0 )
        v23 = (PKSPIN_LOCK)(SpinLock + 69);
      else
        v23 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 82);
      if ( v23 && v23[3] )
        goto LABEL_40;
LABEL_82:
      *((_BYTE *)SpinLock + 795) &= ~1u;
      goto LABEL_40;
    }
    v43 = *((_DWORD *)SpinLock + 30);
    v44 = *((_DWORD *)SpinLock + 132);
    if ( (v43 & 0x1000000) == 0 )
    {
      if ( *((_DWORD *)SpinLock + 133) - v44 <= 0 )
      {
        *((_DWORD *)SpinLock + 30) = v43 | 0x1000000;
        TcpSwitchTcbInput(SpinLock);
      }
LABEL_81:
      if ( *(_QWORD *)(TcpSelectUrgentTcbDelivery(SpinLock) + 24) )
        goto LABEL_40;
      goto LABEL_82;
    }
    if ( *((_DWORD *)SpinLock + 134) - v44 > 0 )
      goto LABEL_81;
    *((_DWORD *)SpinLock + 31) = v22 & 0xFFFFFFBF;
    *((_DWORD *)SpinLock + 30) = v43 & 0xFEFFFFFF;
    TcpSwitchTcbInput(SpinLock);
    if ( !*(_QWORD *)(TcpSelectUrgentTcbDelivery(v74) + 24) )
      *((_BYTE *)SpinLock + 795) |= 1u;
  }
LABEL_40:
  *((_DWORD *)SpinLock + 30) |= 0x400u;
  a2[11] += a5;
  v24 = (_QWORD *)*((_QWORD *)SpinLock + 82);
  if ( v24 )
    v25 = v24[4] + v24[9] + v24[10] - v24[11];
  else
    v25 = 0LL;
  if ( !(v25
       + *((_QWORD *)SpinLock + 73)
       + *((_QWORD *)SpinLock + 78)
       + *((_QWORD *)SpinLock + 79)
       - *((_QWORD *)SpinLock + 80)) )
  {
    v26 = 1;
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          if ( !v26 )
            return;
          v27 = *((_BYTE *)SpinLock + 180);
          --v26;
          v14 = v27 == -1;
          v28 = v27 + 1;
          *((_BYTE *)SpinLock + 180) = v28;
          if ( !v14 )
            break;
          *((_BYTE *)SpinLock + 180) = -1;
        }
        if ( v28 == *((_BYTE *)SpinLock + 787) )
        {
          v38 = *((_DWORD *)SpinLock + 30) | 0x1000;
          *((_DWORD *)SpinLock + 30) = v38;
          if ( (v38 & 0x400000) == 0 )
          {
            if ( _InterlockedIncrement64(SpinLock + 1) <= 1 )
              __fastfail(0xEu);
            v39 = qword_14022D690;
            v40 = (PKSPIN_LOCK)(SpinLock + 88);
            *((_DWORD *)SpinLock + 30) |= 0x400000u;
            *((_QWORD *)SpinLock + 88) = 0LL;
            v41 = (char *)&v39[8 * (unsigned __int64)a6];
            if ( *((_QWORD *)v41 + 1) )
              **((_QWORD **)v41 + 2) = v40;
            else
              v39[8 * (unsigned __int64)a6 + 1] = v40;
            *((_QWORD *)v41 + 2) = v40;
            TcpScheduleFlushDelay(a6);
          }
          if ( v26 )
          {
            v42 = *((unsigned __int8 *)SpinLock + 180);
            if ( (unsigned int)(v26 + v42) > 0xFF )
              *((_BYTE *)SpinLock + 180) = -1;
            else
              *((_BYTE *)SpinLock + 180) = v26 + v42;
          }
          return;
        }
      }
      while ( v28 != 1 );
      v29 = *((unsigned __int16 *)SpinLock + 392);
      v30 = (KSPIN_LOCK *)*((_QWORD *)SpinLock + 8);
      v31 = *((_DWORD *)SpinLock + 30);
      v87 = v29;
      SpinLocka = v30;
      memset(&LockHandle, 0, sizeof(LockHandle));
      if ( (v31 & 4) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        v30 = SpinLocka;
      }
      v32 = v29 + a7;
      if ( v29 + a7 != *((_DWORD *)SpinLock + 297) )
      {
        if ( !v32 )
          v32 = 1;
        *((_DWORD *)SpinLock + 297) = v32;
        v33 = *((_DWORD *)SpinLock + 294);
        if ( !v33 || v32 - v33 < 0 )
          break;
      }
LABEL_55:
      if ( (byte_1402338A2 & 8) != 0 && dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) )
      {
        v94[1] = 0LL;
        v94[0] = SpinLock;
        McTemplateK0pqqqxx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (_DWORD)TimerTable + 240 * a6,
          (unsigned int)v94,
          (_DWORD)SpinLock,
          2,
          v29,
          a6,
          *((_QWORD *)TimerTable + 30 * a6 + 3),
          *((_QWORD *)TimerTable + 30 * a6 + 2));
      }
    }
    v76 = PartitionCount;
    PartitionFromKey = TcpGetPartitionFromKey(v30);
    v49 = *(PKSPIN_LOCK *)PartitionFromKey;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
    while ( *((_DWORD *)v49 + 2) )
      ;
    if ( v76 != PartitionCount )
    {
      v75 = SpinLocka;
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v78 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v75);
        v83 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v83, &LockHandle);
        while ( *((_DWORD *)v83 + 2) )
          ;
      }
      while ( v78 != PartitionCount );
    }
    v51 = PartitionFromKey;
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(PartitionFromKey + 64), v50) )
      RtlResumeTimerWheel(*(_QWORD *)(v51 + 64), a7);
    if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v51 + 64), SpinLock + 145)
      || (v52 = *((_DWORD *)SpinLock + 294), (LODWORD(PartitionFromKey) = v52) == 0)
      || (v53 = *(_DWORD *)(v51 + 160)) != 0 && v52 - v53 >= 0 )
    {
LABEL_116:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v29) = v87;
      goto LABEL_55;
    }
    *(_DWORD *)(v51 + 160) = v52;
    v54 = 0xAAAAAAAAAAAAAAABuLL * ((v51 - (__int64)PartitionTable) >> 6);
    v55 = (KSPIN_LOCK *)((char *)TimerTable + 240 * ((unsigned int)v54 % KeQueryActiveProcessorCountEx(0xFFFFu)));
    SpinLocka = v55;
    KeAcquireSpinLockAtDpcLevel(v55);
    v56 = *((_DWORD *)v55 + 47);
    v77 = 0;
    if ( !v56 || (int)PartitionFromKey - v56 < 0 )
    {
      *((_DWORD *)v55 + 47) = PartitionFromKey;
      v77 = 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v58 = (char *)TimerTable + 240 * LockArray_high;
      v91 = v58;
      v59 = MEMORY[0xFFFFF78000000008];
      v60 = (unsigned __int64 *)(v58 + 16);
      v83 = (PKSPIN_LOCK)(v58 + 16);
      if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v58 + 3) )
      {
        v70 = TcpConvertPerformanceCounterToMicroseconds(v58);
        v71 = v83;
        *v83 = v70;
        *((_QWORD *)v91 + 3) = v59;
        v60 = v71;
      }
      v61 = *v60;
    }
    else
    {
      v61 = TcpConvertPerformanceCounterToMicroseconds(0LL);
    }
    v62 = v61 / 0x3E8;
    if ( v77 )
    {
      v63 = SpinLocka;
    }
    else
    {
      UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
      v63 = SpinLocka;
      if ( (__int64)(10000 * ((int)PartitionFromKey - (unsigned __int64)(unsigned int)v62)) >= (__int64)(SpinLocka[4] - SpinLocka[5] - UnbiasedInterruptTime) )
        goto LABEL_114;
      ++*((_DWORD *)SpinLocka + 12);
    }
    v64 = *((_WORD *)v63 + 4);
    if ( (v64 & 2) != 0 )
    {
LABEL_114:
      KeReleaseSpinLockFromDpcLevel(v63);
      goto LABEL_116;
    }
    if ( (v64 & 4) != 0 )
    {
      v65 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_114;
      }
      v72 = v63;
      v73 = 11LL;
    }
    else
    {
      *((_WORD *)v63 + 4) = v64 | 4;
      *((_DWORD *)v63 + 47) = v62 + 10;
      if ( (_DWORD)v62 == -10 )
        *((_DWORD *)v63 + 47) = 1;
      TcpTimerReschedule(v63, (unsigned int)v62);
      v65 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        goto LABEL_113;
      }
      v72 = SpinLocka;
      v73 = 10LL;
    }
    WPP_SF_Dd(
      *((_QWORD *)v65 + 3),
      v73,
      &WPP_44cfbeda787a3aae8b8b3184ec8f4250_Traceguids,
      0xEEEEEEEEEEEEEEEFuLL * (((char *)v72 - (_BYTE *)TimerTable) >> 4),
      v62);
LABEL_113:
    v63 = SpinLocka;
    goto LABEL_114;
  }
}
