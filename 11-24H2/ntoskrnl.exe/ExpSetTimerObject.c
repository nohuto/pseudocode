/*
 * XREFs of ExpSetTimerObject
 * Callers:
 *     NtSetTimer
 *     NtSetTimerEx
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpCancelTimer
 *     ExpCheckTestsigningEnabled
 *     ExpCheckWakeTimerAccess
 *     HvlNotifyLongSpinWait
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KiAcquireSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiComputeDueTime
 *     KiEncodeTolerableDelayValue
 *     KiExitDispatcher
 *     KiInsertTimerTable
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     ObfDereferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PoDestroyReasonContext
 *     PsInsertVirtualizedTimer
 */

__int64 __fastcall ExpSetTimerObject(
        ULONG_PTR BugCheckParameter2,
        char a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        unsigned int a8,
        unsigned int a9,
        _BYTE *a10)
{
  _KPROCESS *Process; // r14
  char v14; // bl
  __int64 CurrentIrql; // rax
  struct _LIST_ENTRY *p_CpuPartitionList; // rcx
  signed int v17; // r14d
  unsigned int v18; // r10d
  struct _KTHREAD *v19; // rbx
  volatile signed __int32 *p_StackLimit; // rsi
  struct _KTHREAD *v21; // rdx
  struct _KTHREAD **ThreadLock; // rcx
  ULONG_PTR v23; // r11
  char v24; // r9
  __int64 v25; // rbx
  char *v26; // rsi
  __int64 v27; // rcx
  __int64 v28; // r15
  __int64 v29; // rax
  char v30; // r13
  __int64 v31; // rcx
  volatile signed __int32 *v32; // rsi
  unsigned int v33; // r14d
  unsigned int v34; // r8d
  __int64 v35; // r14
  __int64 v36; // r11
  unsigned __int64 v37; // r9
  __int64 v38; // r10
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  struct _KPRCB *v41; // r14
  _KPROCESS *v42; // rcx
  char v43; // al
  __int16 v44; // dx
  PKDPC v45; // rbx
  __int64 v46; // rax
  _QWORD *v47; // rbx
  volatile signed __int64 *v48; // rcx
  signed __int64 BugCheckParameter4; // rcx
  _BYTE *v50; // rdx
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // r8
  __int64 v55; // rcx
  volatile signed __int32 *v56; // r13
  unsigned int v57; // r14d
  __int64 v58; // rcx
  unsigned int v59; // esi
  unsigned int v60; // esi
  unsigned int v61; // r14d
  unsigned int v62; // esi
  __int64 *v63; // rax
  __int64 *v64; // rbx
  _QWORD *v65; // rcx
  _QWORD *v66; // rax
  unsigned int v67; // r15d
  char v68; // cl
  unsigned __int64 v69; // rax
  __int64 v70; // rax
  unsigned int v71; // ecx
  unsigned int v72; // eax
  _QWORD *v73; // rax
  __int64 v74; // rdx
  _QWORD *v75; // rcx
  __int64 v76; // rcx
  __int64 *v77; // rax
  __int64 *v78; // rbx
  unsigned __int8 v79; // bl
  __int64 v80; // rbx
  unsigned int v81; // edx
  unsigned int v82; // eax
  unsigned int v83; // eax
  char v84; // [rsp+30h] [rbp-E8h]
  char v85; // [rsp+31h] [rbp-E7h]
  char v87; // [rsp+33h] [rbp-E5h]
  int v88; // [rsp+34h] [rbp-E4h]
  unsigned int v89; // [rsp+38h] [rbp-E0h]
  unsigned int v90; // [rsp+3Ch] [rbp-DCh]
  unsigned int v91; // [rsp+40h] [rbp-D8h]
  unsigned int v92; // [rsp+44h] [rbp-D4h]
  unsigned int v93; // [rsp+48h] [rbp-D0h]
  unsigned int v94; // [rsp+4Ch] [rbp-CCh]
  unsigned int v95; // [rsp+50h] [rbp-C8h]
  unsigned int v96; // [rsp+54h] [rbp-C4h] BYREF
  __int64 v97; // [rsp+58h] [rbp-C0h]
  struct _KPRCB *CurrentPrcb; // [rsp+60h] [rbp-B8h]
  __int64 v99; // [rsp+68h] [rbp-B0h]
  PKDPC v100; // [rsp+70h] [rbp-A8h]
  unsigned int v101; // [rsp+78h] [rbp-A0h]
  __int64 v102; // [rsp+80h] [rbp-98h]
  PVOID Object; // [rsp+88h] [rbp-90h]
  struct _KTHREAD *CurrentThread; // [rsp+90h] [rbp-88h]
  unsigned __int64 v105; // [rsp+98h] [rbp-80h]
  __int64 v106; // [rsp+A0h] [rbp-78h]
  ULONG_PTR v107; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v108; // [rsp+B0h] [rbp-68h]
  _BYTE *v109; // [rsp+B8h] [rbp-60h]
  __int128 v110; // [rsp+C0h] [rbp-58h]
  __int64 v111; // [rsp+D0h] [rbp-48h]
  _QWORD v112[2]; // [rsp+D8h] [rbp-40h] BYREF
  __int64 retaddr; // [rsp+118h] [rbp+0h]

  v109 = a10;
  v90 = 0;
  v85 = 0;
  CurrentThread = 0LL;
  if ( a6 )
  {
    if ( a7 )
    {
      if ( !ExpCheckTestsigningEnabled() )
      {
        v67 = ExpCheckWakeTimerAccess(KeGetCurrentThread()->PreviousMode);
        v90 = v67;
        if ( v67 )
        {
          ObfDereferenceObjectWithTag((PVOID)BugCheckParameter2, 'tlfD');
          return v67;
        }
      }
    }
    if ( (int)qword_140F0D340 >= 2 || byte_140F0D313 )
    {
      v85 = 1;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v63 = KeAbPreAcquire((__int64)&ExpWakeTimerLock, 0LL);
      v64 = v63;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, (char *)v63, (__int64)&ExpWakeTimerLock);
      }
      if ( v64 )
      {
        *((_BYTE *)v64 + 10) = 1;
      }
    }
    else
    {
      v90 = 1073741861;
      a6 = 0LL;
    }
  }
  v100 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  Object = Process;
  v14 = 0;
  v84 = 0;
  CurrentIrql = KeGetCurrentIrql();
  v97 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( a2 && (*(_DWORD *)&Process->0 & 0x10) != 0 )
  {
    p_CpuPartitionList = &Process[3].CpuPartitionList;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)p_CpuPartitionList, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(p_CpuPartitionList);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)p_CpuPartitionList);
    }
    v14 = 1;
    v84 = 1;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 64), 0LL) )
    {
      KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)(BugCheckParameter2 + 64));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(BugCheckParameter2 + 64));
  }
  if ( !v85 && *(_QWORD *)(BugCheckParameter2 + 256) )
  {
    KxReleaseSpinLock((volatile signed __int64 *)(BugCheckParameter2 + 64));
    if ( v14 )
    {
      KxReleaseSpinLock((volatile signed __int64 *)&Process[3].CpuPartitionList);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v97);
    }
    __writecr8((unsigned __int8)v97);
    v85 = 1;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v77 = KeAbPreAcquire((__int64)&ExpWakeTimerLock, 0LL);
    v78 = v77;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpWakeTimerLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpWakeTimerLock, (char *)v77, (__int64)&ExpWakeTimerLock);
    }
    if ( v78 )
    {
      *((_BYTE *)v78 + 10) = 1;
    }
    v79 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v79, 2);
    }
    LOBYTE(v97) = v79;
    if ( v84 )
    {
      KxAcquireSpinLock((PKSPIN_LOCK)&Process[3].CpuPartitionList);
    }
    KxAcquireSpinLock((PKSPIN_LOCK)(BugCheckParameter2 + 64));
  }
  v17 = ExpCancelTimer((PKTIMER)BugCheckParameter2);
  v88 = v17 + 1;
  v87 = *(_BYTE *)(BugCheckParameter2 + 4);
  v18 = a8;
  *(_DWORD *)(BugCheckParameter2 + 240) = a8;
  *(_DWORD *)(BugCheckParameter2 + 244) = 0;
  *(_DWORD *)(BugCheckParameter2 + 320) = a9;
  if ( a4 )
  {
    v19 = KeGetCurrentThread();
    *(_BYTE *)(BugCheckParameter2 + 72) = 18;
    *(_BYTE *)(BugCheckParameter2 + 74) = 88;
    *(_BYTE *)(BugCheckParameter2 + 152) = v19->ApcStateIndex;
    *(_QWORD *)(BugCheckParameter2 + 80) = v19;
    *(_QWORD *)(BugCheckParameter2 + 104) = ExpTimerApcRoutine;
    *(_QWORD *)(BugCheckParameter2 + 112) = 0LL;
    *(_QWORD *)(BugCheckParameter2 + 120) = a4;
    *(_BYTE *)(BugCheckParameter2 + 153) = a2;
    *(_QWORD *)(BugCheckParameter2 + 128) = a5;
    *(_BYTE *)(BugCheckParameter2 + 154) = 0;
    *(_BYTE *)(BugCheckParameter2 + 73) = 0;
    p_StackLimit = (volatile signed __int32 *)&v19[1].StackLimit;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(p_StackLimit, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((struct _LIST_ENTRY *)&v19[1].StackLimit);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&v19[1].StackLimit);
    }
    v21 = (struct _KTHREAD *)(BugCheckParameter2 + 224);
    ThreadLock = (struct _KTHREAD **)v19[1].ThreadLock;
    if ( *ThreadLock != (struct _KTHREAD *)&v19[1].StackBase )
    {
      goto LABEL_19;
    }
    *(_QWORD *)&v21->Header.Lock = (char *)v19 + 1272;
    *(_QWORD *)(BugCheckParameter2 + 232) = ThreadLock;
    *ThreadLock = v21;
    v19[1].ThreadLock = (unsigned __int64)v21;
    *(_BYTE *)(BugCheckParameter2 + 304) |= 1u;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)p_StackLimit, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&v19[1].StackLimit, retaddr);
    }
    v23 = BugCheckParameter2 + 160;
    v100 = (PKDPC)(BugCheckParameter2 + 160);
    v88 = v17;
    v18 = 0;
    a8 = 0;
  }
  else
  {
    ++v17;
    v23 = 0LL;
  }
  v24 = 0;
  v25 = *a3;
  CurrentPrcb = (struct _KPRCB *)*a3;
  v26 = (char *)Object;
  v27 = *((_QWORD *)Object + 84);
  if ( v84 )
  {
    if ( !*(_QWORD *)(BugCheckParameter2 + 280) )
    {
      if ( v27 && (*(_DWORD *)(v27 + 1552) & 0x40000) != 0 )
      {
        v24 = *(_DWORD *)(v27 + 1064) != 0;
      }
      PsInsertVirtualizedTimer(
        (KSPIN_LOCK *)Object,
        (_QWORD *)(BugCheckParameter2 + 288),
        0LL,
        v24,
        (KSPIN_LOCK **)(BugCheckParameter2 + 280));
      v18 = a8;
      v23 = (ULONG_PTR)v100;
    }
    _InterlockedIncrement((volatile signed __int32 *)Object + 446);
    if ( (*((_DWORD *)Object + 34) & 0x10) != 0 )
    {
      v55 = *((unsigned int *)Object + 17);
      if ( (_DWORD)v55 )
      {
        v25 = *a3;
        v69 = *a3;
        if ( *a3 >= 0 )
        {
          v80 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          if ( v69 > *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            v80 = *a3;
          }
          v25 = v55 + v80;
          if ( v25 < *a3 )
          {
            v25 = *a3;
          }
        }
        else
        {
          v70 = v69 - v55;
          if ( v70 <= v25 )
          {
            v25 = v70;
          }
        }
        CurrentPrcb = (struct _KPRCB *)v25;
        v81 = (unsigned int)v55 / 0x2710;
        if ( v18 && (v82 = v81 + v18, v81 + v18 > v18) )
        {
          v18 += v81;
          a8 = v82;
          *(_DWORD *)(BugCheckParameter2 + 240) += v81;
          *(_DWORD *)(BugCheckParameter2 + 244) = v81;
        }
        else
        {
          v83 = *(_DWORD *)(BugCheckParameter2 + 240);
          if ( v83 && v83 + v81 > v83 )
          {
            *(_DWORD *)(BugCheckParameter2 + 240) = v83 + v81;
            *(_DWORD *)(BugCheckParameter2 + 244) = v81;
          }
        }
      }
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 304) & 2) == 0 )
  {
    v110 = 0LL;
    v111 = 0LL;
    if ( a9 )
    {
      v52 = 10000LL * a9;
      if ( v52 > 0x927C00 )
      {
        v53 = v52 - 9600000;
        if ( v25 < 0 )
        {
          v54 = v25 - v53;
          if ( (__int64)(v25 - v53) > v25 )
          {
            v54 = 0x8000000000000000uLL;
          }
        }
        else
        {
          v54 = v53 + v25;
          if ( (__int64)(v53 + v25) < v25 )
          {
            v54 = 0x7FFFFFFFFFFFFFFFLL;
          }
        }
        if ( v18 )
        {
          v71 = v18 + (int)v53 / 10000;
          v72 = -1;
          if ( v71 >= v18 )
          {
            v72 = v71;
          }
          a8 = v72;
        }
        LODWORD(v52) = 9600000;
        v25 = v54;
      }
      BYTE1(v110) = 4 * KiEncodeTolerableDelayValue(v52);
    }
    v96 = 0;
    v28 = KiWaitNever ^ __ROR8__(BugCheckParameter2 ^ _byteswap_uint64(KiWaitAlways ^ v23), KiWaitNever);
    v29 = KeGetCurrentIrql();
    v108 = v29;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v29, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v107 = 0LL;
    v30 = 0;
    while ( 1 )
    {
      v91 = 0;
      if ( _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter2, 7u) )
      {
        do
        {
          v59 = v91 + 1;
          v91 = v59;
          if ( (v59 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v59);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( (*(_DWORD *)BugCheckParameter2 & 0x80u) != 0
             || _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter2, 7u) );
      }
      if ( (*(_BYTE *)(BugCheckParameter2 + 3) & 0xC0) == 0 )
      {
        goto LABEL_52;
      }
      v31 = *(unsigned __int8 *)(BugCheckParameter2 + 2);
      v101 = *(unsigned __int8 *)(BugCheckParameter2 + 2);
      v99 = KiProcessorBlock[*(unsigned __int16 *)(BugCheckParameter2 + 56)];
      v102 = v31;
      v32 = (volatile signed __int32 *)(v99
                                      + 16640
                                      + 32
                                      * (((unsigned __int64)*(unsigned __int16 *)(BugCheckParameter2 + 58) << 8)
                                       + v31
                                       + 16));
      v92 = 0;
      while ( _interlockedbittestandset64(v32, 0LL) )
      {
        do
        {
          v33 = v92 + 1;
          v92 = v33;
          if ( (v33 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v33);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)v32 );
      }
      if ( *(char *)(BugCheckParameter2 + 3) >= 0 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)v32, 0LL);
      if ( _InterlockedExchange64(
             (volatile __int64 *)(v99 + 8LL * (*(_BYTE *)(BugCheckParameter2 + 3) & 0x3F) + 16640),
             0LL) )
      {
        _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFFu);
        goto LABEL_51;
      }
      _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
      v89 = 0;
      while ( *(char *)(BugCheckParameter2 + 3) < 0 )
      {
        v62 = v89 + 1;
        v89 = v62;
        if ( (v62 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v62);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    v34 = *(unsigned __int16 *)(BugCheckParameter2 + 58);
    v35 = v102;
    v36 = v99 + 16640;
    v37 = v99 + 16640 + 32 * (((unsigned __int64)*(unsigned __int16 *)(BugCheckParameter2 + 58) << 8) + v102 + 16);
    v105 = v37;
    v38 = v99 + 16640 + 32 * (((v34 ^ 1LL) << 8) + v102 + 16);
    v106 = v38;
    v39 = *(_QWORD **)(BugCheckParameter2 + 32);
    v40 = *(_QWORD **)(BugCheckParameter2 + 40);
    if ( v39[1] != BugCheckParameter2 + 32 || *v40 != BugCheckParameter2 + 32 )
    {
LABEL_19:
      __fastfail(3u);
    }
    *v40 = v39;
    v39[1] = v40;
    if ( v40 != v39 )
    {
      goto LABEL_50;
    }
    *(_DWORD *)(v37 + 28) = -1;
    if ( (_WORD)v34 )
    {
      v56 = (volatile signed __int32 *)(v36 + 32 * (v35 + 16));
      if ( _interlockedbittestandset64(v56, 0LL) )
      {
        _mm_pause();
        v56 = 0LL;
      }
      if ( v56 )
      {
LABEL_102:
        if ( *(_DWORD *)(v37 + 28) == -1 && *(_DWORD *)(v38 + 28) == -1 )
        {
          v58 = qword_140FC9528[2 * *(unsigned __int8 *)(v99 + 208)];
          if ( !KiSerializeTimerExpiration )
          {
            _interlockedbittestandreset64(
              (volatile signed __int32 *)((v35 << 6) + v58),
              *(unsigned __int8 *)(v99 + 209));
            _InterlockedAnd64((volatile signed __int64 *)v56, 0LL);
LABEL_50:
            _InterlockedAnd64((volatile signed __int64 *)v32, 0LL);
            _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xBFFFFFFF);
LABEL_51:
            v30 = 1;
LABEL_52:
            if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 && v30 )
            {
              v107 = BugCheckParameter2;
              v112[0] = &v107;
              v112[1] = 8LL;
              EtwTraceKernelEvent((char *)v112, 1u, 0x40020000u, 3925, 1538);
            }
            v41 = CurrentPrcb;
            v44 = 0;
            if ( !KiGlobalTimerResolutionRequests )
            {
              if ( CurrentPrcb->NestingLevel
                || ((v42 = KeGetCurrentThread()->ApcState.Process, (v42[1].DirectoryTableBase & 0x100000000000LL) == 0)
                 || (v42[3].ActiveGroupsMask.Masks[1] & 0x400000000000000LL) != 0
                  ? (v43 = 0)
                  : (v43 = 1),
                    !v43) )
              {
                v44 = 1;
              }
            }
            *(_WORD *)(BugCheckParameter2 + 58) = v44;
            *(_QWORD *)(BugCheckParameter2 + 48) = v28;
            *(_DWORD *)(BugCheckParameter2 + 60) = a8;
            if ( (unsigned int)KiComputeDueTime((int *)BugCheckParameter2, v25, BYTE1(v110), &v96)
              && (*(_DWORD *)(BugCheckParameter2 + 4) = 0,
                  v45 = v100,
                  KiInsertTimerTable(v41, (PKTIMER)BugCheckParameter2, v100, v96, 0LL)) )
            {
              if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
              {
                KiTraceSetTimer((PKTIMER)BugCheckParameter2, (__int64)v45, 0);
              }
              else
              {
                _InterlockedAnd((volatile signed __int32 *)BugCheckParameter2, 0xFFFFFF7F);
              }
            }
            else
            {
              KiTimerWaitTest(v41, (PKTIMER)BugCheckParameter2, 0LL);
            }
            KiExitDispatcher(v41, 0, 1, 0, v108);
            v46 = a6;
            v17 = v88;
            v26 = (char *)Object;
            if ( a6 )
            {
              _interlockedbittestandset((volatile signed __int32 *)BugCheckParameter2, 9u);
            }
            goto LABEL_65;
          }
          _interlockedbittestandreset64((volatile signed __int32 *)(v58 + 8LL * (v101 >> 6)), v101 & 0x3F);
        }
        _InterlockedAnd64((volatile signed __int64 *)v56, 0LL);
        goto LABEL_50;
      }
      _InterlockedAnd64((volatile signed __int64 *)v32, 0LL);
      v56 = (volatile signed __int32 *)(v36 + 32 * (v35 + 16));
      v94 = 0;
      while ( _interlockedbittestandset64(v56, 0LL) )
      {
        do
        {
          v60 = v94 + 1;
          v94 = v60;
          if ( (v60 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v60);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)v56 );
      }
      v32 = (volatile signed __int32 *)(v99 + 16640 + 32 * (v35 + 272));
      v95 = 0;
      while ( _interlockedbittestandset64(v32, 0LL) )
      {
        do
        {
          v61 = v95 + 1;
          v95 = v61;
          if ( (v61 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v61);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)v32 );
      }
    }
    else
    {
      v56 = (volatile signed __int32 *)(v36 + 32 * (v35 + 272));
      v93 = 0;
      while ( _interlockedbittestandset64(v56, 0LL) )
      {
        do
        {
          v57 = v93 + 1;
          v93 = v57;
          if ( (v57 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v57);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)v56 );
      }
    }
    v35 = v102;
    v38 = v106;
    v37 = v105;
    goto LABEL_102;
  }
  *(_QWORD *)(BugCheckParameter2 + 312) = v25;
  if ( SHIDWORD(CurrentPrcb) >= 0 )
  {
    *(_BYTE *)(BugCheckParameter2 + 248) = 1;
  }
  else
  {
    v68 = 3;
    if ( !a6 )
    {
      v68 = 2;
    }
    *(_BYTE *)(BugCheckParameter2 + 248) = v68;
  }
  v46 = a6;
LABEL_65:
  v47 = *(_QWORD **)(BugCheckParameter2 + 256);
  *(_QWORD *)(BugCheckParameter2 + 256) = v46;
  *(_BYTE *)(BugCheckParameter2 + 304) ^= (*(_BYTE *)(BugCheckParameter2 + 304) ^ (4 * a7)) & 4;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 64), 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(BugCheckParameter2 + 64), retaddr);
  }
  if ( v84 )
  {
    v48 = (volatile signed __int64 *)(v26 + 1800);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(v48, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(v48, retaddr);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v97);
  }
  __writecr8((unsigned __int8)v97);
  if ( v85 )
  {
    if ( v47 )
    {
      if ( !a6 )
      {
        v73 = (_QWORD *)(BugCheckParameter2 + 264);
        v74 = *(_QWORD *)(BugCheckParameter2 + 264);
        v75 = *(_QWORD **)(BugCheckParameter2 + 272);
        if ( *(_QWORD *)(v74 + 8) != BugCheckParameter2 + 264 || (_QWORD *)*v75 != v73 )
        {
          goto LABEL_19;
        }
        *v75 = v74;
        *(_QWORD *)(v74 + 8) = v75;
        *v73 = 0LL;
      }
    }
    else if ( a6 )
    {
      v65 = (_QWORD *)(BugCheckParameter2 + 264);
      v66 = (_QWORD *)qword_140EFADD8;
      if ( *(__int64 **)qword_140EFADD8 != &ExpWakeTimerList )
      {
        goto LABEL_19;
      }
      *v65 = &ExpWakeTimerList;
      *(_QWORD *)(BugCheckParameter2 + 272) = v66;
      *v66 = v65;
      qword_140EFADD8 = BugCheckParameter2 + 264;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpWakeTimerLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpWakeTimerLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpWakeTimerLock);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    if ( v47 )
    {
      PoDestroyReasonContext(v47);
    }
  }
  if ( v17 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(BugCheckParameter2 - 48, 0, v17, 0x746C6644u);
    }
    BugCheckParameter4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 48), -v17) - v17;
    if ( BugCheckParameter4 <= 0 )
    {
      if ( *(_QWORD *)(BugCheckParameter2 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(BugCheckParameter2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(BugCheckParameter2 - 48) >> 8)],
          BugCheckParameter2,
          6uLL,
          *(_QWORD *)(BugCheckParameter2 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 5uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion((LIST_ENTRY *)(BugCheckParameter2 - 48));
    }
  }
  v50 = v109;
  if ( v109 )
  {
    if ( a2 )
    {
      v76 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)v109 < 0x7FFFFFFF0000LL )
      {
        v76 = (__int64)v109;
      }
      *(_BYTE *)v76 = *(_BYTE *)v76;
      *v50 = v87;
    }
    else
    {
      *v109 = v87;
    }
  }
  return v90;
}
