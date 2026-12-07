/*
 * XREFs of EtwpLogKernelEvent
 * Callers:
 *     EtwLogPfnInfoRundown
 *     EtwpCCSwapFlush
 *     EtwpClockSourceRunDown
 *     EtwpDereferenceStackEntry
 *     EtwpEnumerateAddressSpace
 *     EtwpExecutiveResourceConfigRunDown
 *     EtwpLogAlwaysPresentRundown
 *     EtwpLogGroupMask
 *     EtwpLogKernelEvent
 *     EtwpLogMemInfo
 *     EtwpLogMemInfoWsHelper
 *     EtwpLogPmcCounterRundown
 *     EtwpLogSystemEventUnsafe
 *     EtwpLogTxREvent
 *     EtwpObjectHandleEnumCallback
 *     EtwpObjectTypeRundown
 *     EtwpPoolRunDown
 *     EtwpProcessorRundown
 *     EtwpProcessPerfCtrsRundown
 *     EtwpSampledProfileRunDown
 *     EtwpSpinLockConfigRunDown
 *     EtwpSysModuleRunDown
 *     EtwpSystemImageEnumCallback
 *     EtwpTraceCachedStack
 *     EtwpTraceContextRegisters
 *     EtwpTraceFileIo
 *     EtwpTraceFileName
 *     EtwpTraceImageUnload
 *     EtwpTraceIo
 *     EtwpTraceKernelEventWithFilter
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceProcessRundown
 *     EtwpTraceStackKey
 *     EtwpTraceStackWalk
 *     EtwpWriteProcessorTrace
 *     EtwTraceKernelEvent
 *     EtwTracePool
 *     EtwTraceReadyThread
 *     EtwTraceScbRundown
 *     EtwTraceSchedulingGroupRundown
 *     EtwTraceSiloDcEvent
 *     EtwTraceSiloKernelEvent
 *     EtwTraceSiloTimedEvent
 *     EtwTraceThreadSchedulingGroupRundown
 *     EtwTraceTimedEvent
 *     HvcallFastExtended
 *     KiExecuteAllDpcs
 *     KiProcessExpiredTimerList
 *     PerfInfoLogInterrupt
 *     PerfInfoLogInterruptHv
 *     PerfInfoLogIpiSend
 *     PerfInfoLogSysCallEntry
 *     PerfInfoLogSysCallExit
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     EtwEventEnabled
 *     EtwpContextRegisterTracingDispatcher
 *     EtwpGetNextEventOffsetType
 *     EtwpLogKernelEvent
 *     EtwpQueueApc
 *     EtwpReserveTraceBuffer
 *     EtwpReserveWithPebsIndex
 *     EtwpReserveWithPmcCounters
 *     EtwpSendTraceEvent
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceStackWalk
 *     EtwpUpdateEventsLostCount
 *     EtwWriteEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAreInterruptsEnabled
 *     KeGetCurrentStackPointer
 *     KeIsTraceCallbackAllowed
 *     KeLeaveCriticalRegionThread
 *     KeQueryCurrentStackInformationEx
 *     memmove
 *     memset_0
 *     MmCanThreadFault
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall EtwpLogKernelEvent(char *a1, __int64 a2, unsigned int a3, unsigned int a4, __int16 a5, int a6)
{
  __int64 v8; // rdi
  char v10; // bl
  struct _KTHREAD *CurrentThread; // rax
  __int64 v12; // r8
  signed __int64 *v13; // r9
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  __int64 v16; // rsi
  __int64 v17; // rdi
  ULONG_PTR v18; // rdi
  unsigned int v19; // r14d
  unsigned int v20; // r10d
  int v21; // eax
  __int64 v22; // rax
  __int16 v23; // r9
  void *v24; // rax
  int v25; // edx
  __int64 v26; // rcx
  __int64 v27; // rcx
  ULONG v28; // r9d
  __int64 v29; // rcx
  char *v30; // rcx
  __int64 v31; // rdx
  __m128i v32; // xmm4
  __m128i v33; // xmm5
  unsigned int v34; // r14d
  __int64 v35; // r9
  __m128i v36; // xmm3
  __int64 v37; // r9
  __int64 v38; // rdx
  __m128i v39; // xmm2
  __int64 v40; // rcx
  __m128i v41; // xmm3
  __m128i v42; // xmm4
  __m128i v43; // xmm4
  __int64 v44; // rax
  LONG *p_LockNV; // r8
  __int64 i; // r8
  struct _KTHREAD *v47; // r9
  unsigned int v48; // r8d
  __int64 j; // rax
  __int64 v50; // rax
  unsigned int v51; // edx
  __int64 v52; // rsi
  __int16 v53; // si
  signed __int64 *v54; // roff
  signed __int64 v55; // rax
  signed __int64 v56; // rtt
  struct _KTHREAD *v57; // r15
  unsigned int v58; // r14d
  void *CurrentIrql; // r10
  char v60; // cl
  struct _KTHREAD *v61; // r8
  int v62; // edx
  char v63; // al
  __int64 v64; // r14
  unsigned int v65; // r10d
  unsigned __int8 NestingLevel; // cl
  __int64 m; // rdx
  __int64 v68; // rax
  __int64 k; // rcx
  __int64 n; // rdx
  _QWORD *v71; // rcx
  struct _KTHREAD *v72; // rdx
  char *CurrentStackPointer; // rax
  int v74; // ecx
  __int64 v75; // r14
  PSLIST_ENTRY v76; // rax
  unsigned int *v77; // r15
  __int64 v78; // rax
  void *v79; // rsp
  int v80; // ecx
  int v81; // r8d
  __int64 v82; // rdx
  unsigned int v83; // [rsp+40h] [rbp+0h] BYREF
  unsigned int v84; // [rsp+48h] [rbp+8h]
  __int64 v85; // [rsp+50h] [rbp+10h] BYREF
  int v86; // [rsp+58h] [rbp+18h] BYREF
  void *v87; // [rsp+60h] [rbp+20h]
  struct _KTHREAD *v88; // [rsp+68h] [rbp+28h]
  unsigned int v89; // [rsp+70h] [rbp+30h]
  int v90; // [rsp+74h] [rbp+34h]
  unsigned int v91; // [rsp+78h] [rbp+38h] BYREF
  __int64 v92; // [rsp+80h] [rbp+40h]
  char *v93; // [rsp+88h] [rbp+48h] BYREF
  __int128 v94; // [rsp+90h] [rbp+50h] BYREF
  __int64 v95; // [rsp+A0h] [rbp+60h]
  unsigned __int64 v96; // [rsp+A8h] [rbp+68h] BYREF
  __int64 v97; // [rsp+B0h] [rbp+70h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp+80h] BYREF
  __int128 v99; // [rsp+D0h] [rbp+90h]
  __int128 v100; // [rsp+E0h] [rbp+A0h]
  __int64 *v101; // [rsp+F0h] [rbp+B0h]
  __int64 v102; // [rsp+F8h] [rbp+B8h]
  _QWORD v103[3]; // [rsp+100h] [rbp+C0h] BYREF
  int v104; // [rsp+118h] [rbp+D8h]
  int v105; // [rsp+11Ch] [rbp+DCh]

  LOWORD(v83) = a5;
  v8 = a3;
  v95 = 0LL;
  v85 = 0LL;
  v10 = 0;
  v97 = a2;
  v93 = a1;
  v94 = 0LL;
  if ( KeAreInterruptsEnabled() && KeGetCurrentIrql() < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 704) + 8 * v8);
    v13 = (signed __int64 *)(*(_QWORD *)v12 + *(_DWORD *)(v12 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v12 + 20)));
    _m_prefetchw(v13);
    v14 = *v13;
    while ( (v14 & 1) == 0 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange64(v13, v14 + 2, v14);
      if ( v15 == v14 )
      {
        v10 = 1;
        goto LABEL_7;
      }
    }
    goto LABEL_35;
  }
LABEL_7:
  v16 = 8 * v8;
  v17 = *(_QWORD *)(a2 + 712);
  v92 = v16;
  v18 = *(_QWORD *)(v16 + v17);
  if ( (v18 & 1) == 0 )
  {
    if ( !v18 )
    {
      return;
    }
    v19 = 0;
    v20 = 0;
    if ( a4 )
    {
      if ( a4 < 8 )
      {
        goto LABEL_40;
      }
      v32 = 0LL;
      v33 = 0LL;
      v34 = 2;
      do
      {
        v35 = 2LL * v20;
        v20 += 8;
        v36 = _mm_unpacklo_epi32(
                _mm_cvtsi32_si128(*(_DWORD *)&a1[8 * v35 + 8]),
                _mm_cvtsi32_si128(*(_DWORD *)&a1[16 * v34 - 8]));
        v37 = 2LL * (v34 + 5);
        v38 = 2LL * (v34 + 3);
        v39 = _mm_cvtsi32_si128(*(_DWORD *)&a1[16 * v34 + 72]);
        v32 = _mm_add_epi32(
                v32,
                _mm_unpacklo_epi64(
                  v36,
                  _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(*(_DWORD *)&a1[16 * v34 + 8]),
                    _mm_cvtsi32_si128(*(_DWORD *)&a1[16 * v34 + 24]))));
        v40 = 2LL * (v34 + 2);
        v34 += 8;
        v41 = _mm_add_epi32(
                _mm_unpacklo_epi64(
                  _mm_unpacklo_epi32(
                    _mm_cvtsi32_si128(*(_DWORD *)&a1[8 * v40 + 8]),
                    _mm_cvtsi32_si128(*(_DWORD *)&a1[8 * v38 + 8])),
                  _mm_unpacklo_epi32(v39, _mm_cvtsi32_si128(*(_DWORD *)&a1[8 * v37 + 8]))),
                v33);
        v33 = v41;
      }
      while ( v20 < (a4 & 0xFFFFFFF8) );
      v42 = _mm_add_epi32(v32, v41);
      v43 = _mm_add_epi32(v42, _mm_srli_si128(v42, 8));
      v19 = _mm_cvtsi128_si32(_mm_add_epi32(v43, _mm_srli_si128(v43, 4)));
      if ( v20 < a4 )
      {
LABEL_40:
        v30 = &a1[16 * v20 + 8];
        v31 = a4 - v20;
        do
        {
          v19 += *(_DWORD *)v30;
          v30 += 16;
          --v31;
        }
        while ( v31 );
      }
    }
    if ( (a6 & 0x100) != 0 )
    {
      if ( (a6 & 0x10000000) != 0 )
      {
        v68 = EtwpReserveTraceBuffer(v18, v19 + 24, (__int64)&v94, (LARGE_INTEGER *)&v85, a6);
        v23 = v83;
        if ( !v68 )
        {
          goto LABEL_15;
        }
        *(_WORD *)(v68 + 6) = v83;
        *(_DWORD *)v68 = (unsigned __int8)a6 | 0xC0040000;
        *(_QWORD *)(v68 + 16) = v85;
        *(_WORD *)(v68 + 4) = v19 + 24;
        *(_DWORD *)(v68 + 8) = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
        *(_DWORD *)(v68 + 12) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
        v24 = (void *)(v68 + 24);
      }
      else
      {
        v88 = KeGetCurrentThread();
        v44 = EtwpReserveTraceBuffer(v18, v19 + 32, (__int64)&v94, (LARGE_INTEGER *)&v85, a6);
        v23 = v83;
        if ( !v44 )
        {
          goto LABEL_15;
        }
        p_LockNV = &v88->Header.LockNV;
        *(_WORD *)(v44 + 6) = v83;
        *(_DWORD *)v44 = (unsigned __int8)a6 | 0xC0020000;
        *(_QWORD *)(v44 + 16) = v85;
        *(_WORD *)(v44 + 4) = v19 + 32;
        *(_DWORD *)(v44 + 8) = p_LockNV[324];
        *(_DWORD *)(v44 + 12) = p_LockNV[322];
        *(_DWORD *)(v44 + 24) = p_LockNV[163];
        *(_DWORD *)(v44 + 28) = p_LockNV[183];
        v24 = (void *)(v44 + 32);
      }
    }
    else
    {
      v21 = *(_DWORD *)(v18 + 816);
      if ( (v21 & 0xC00) != 0 )
      {
        if ( (v21 & 0x400) != 0 && (_WORD)v83 == 1316 )
        {
          v24 = (void *)EtwpReserveWithPebsIndex(v18, 1316, v19, (__int64)&v94, (LARGE_INTEGER *)&v85, a6);
          v23 = 1316;
          goto LABEL_14;
        }
        if ( (v21 & 0x800) != 0 )
        {
          for ( i = 0LL; (unsigned int)i < *(_DWORD *)(*(_QWORD *)(v18 + 1064) + 8LL); i = (unsigned int)(i + 1) )
          {
            if ( *(_WORD *)(*(_QWORD *)(v18 + 1064) + 2 * i + 12) == (_WORD)v83 )
            {
              v24 = (void *)EtwpReserveWithPmcCounters(v18, v83, v19, (__int64)&v94, (LARGE_INTEGER *)&v85, a6);
              v23 = v83;
              goto LABEL_14;
            }
          }
        }
      }
      v22 = EtwpReserveTraceBuffer(v18, v19 + 16, (__int64)&v94, (LARGE_INTEGER *)&v85, a6);
      v23 = v83;
      if ( !v22 )
      {
LABEL_15:
        if ( v19 > 0xFFF8 )
        {
          v25 = -1073741675;
        }
        else
        {
          v25 = -1073741801;
          if ( v19 > *(_DWORD *)(v18 + 8) )
          {
            v25 = -2147483643;
          }
        }
        if ( EtwpEventTracingProvRegHandle )
        {
          if ( (v26 = *(_QWORD *)(EtwpEventTracingProvRegHandle + 32), *(_DWORD *)(v26 + 96))
            && *(_BYTE *)(v26 + 100) != 1
            && (*(_BYTE *)(v26 + 112) & 0x40) != 0
            && (*(_QWORD *)(v26 + 120) & 0x40LL) == *(_QWORD *)(v26 + 120)
            || *(_WORD *)(EtwpEventTracingProvRegHandle + 102)
            && (v27 = *(_QWORD *)(EtwpEventTracingProvRegHandle + 40), *(_DWORD *)(v27 + 96))
            && *(_BYTE *)(v27 + 100) != 1
            && (*(_BYTE *)(v27 + 112) & 0x40) != 0
            && (*(_QWORD *)(v27 + 120) & 0x40LL) == *(_QWORD *)(v27 + 120) )
          {
            LOWORD(v83) = v23;
            v86 = v25;
            UserData.Ptr = (ULONGLONG)&v83;
            *(_QWORD *)&UserData.Size = 2LL;
            *(_QWORD *)&v99 = &v86;
            v28 = 1;
            *(_QWORD *)&v100 = *(_QWORD *)(v18 + 144);
            DWORD2(v100) = *(unsigned __int16 *)(v18 + 136);
            v101 = &EtwpNull;
            if ( (a6 & 0x200) != 0 )
            {
              v28 = 5;
            }
            *((_QWORD *)&v99 + 1) = 4LL;
            HIDWORD(v100) = 0;
            v102 = 2LL;
            if ( (a6 & 0x600) != 0 )
            {
              v28 |= 8u;
            }
            EtwWriteEx(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT, 0LL, v28, 0LL, 0LL, 4u, &UserData);
          }
        }
LABEL_32:
        if ( !v10 )
        {
          return;
        }
        v29 = *(_QWORD *)(v97 + 704);
        goto LABEL_34;
      }
      *(_QWORD *)(v22 + 8) = v85;
      *(_WORD *)(v22 + 6) = v23;
      *(_DWORD *)v22 = (unsigned __int8)a6 | 0xC0110000;
      *(_WORD *)(v22 + 4) = v19 + 16;
      v24 = (void *)(v22 + 16);
    }
LABEL_14:
    v87 = v24;
    if ( !v24 )
    {
      goto LABEL_15;
    }
    v47 = (struct _KTHREAD *)v87;
    v48 = v19;
    for ( j = 0LL; ; j = (unsigned int)(v90 + 1) )
    {
      v90 = j;
      v88 = v47;
      v89 = v48;
      if ( (unsigned int)j >= a4 )
      {
        v53 = v83;
        goto LABEL_64;
      }
      v50 = 2 * j;
      v51 = *(_DWORD *)&v93[8 * v50 + 8];
      if ( v51 > v48 )
      {
        break;
      }
      v52 = v51;
      memmove(v47, *(const void **)&v93[8 * v50], v51);
      v47 = (struct _KTHREAD *)((char *)v88 + v52);
      v48 = v89 - v52;
    }
    memset_0(v87, 0, v19);
    EtwpUpdateEventsLostCount(v18);
    v53 = v83;
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_LOST_SYSTEM_EVENT) )
    {
      EtwpTraceLostSystemEvent(v83, (unsigned __int16 *)(v18 + 136), a6, -1073741820);
    }
LABEL_64:
    if ( (*(_DWORD *)(v18 + 12) & 0x80000) != 0
      && (!KdPitchDebugger && !(_BYTE)KdDebuggerNotPresent || KdEventLoggingPresent) )
    {
      EtwpSendTraceEvent(v18, (__int64)&v94);
    }
    if ( *(_QWORD *)(v18 + 1568) )
    {
      v64 = v94;
      v91 = 0;
      if ( (unsigned int)EtwpGetNextEventOffsetType((unsigned int *)v94, v95, &v91) )
      {
        if ( (unsigned int)KeIsTraceCallbackAllowed(0) )
        {
          guard_dispatch_icall_no_overrides(v64 + v65);
        }
      }
    }
    v54 = (signed __int64 *)*((_QWORD *)&v94 + 1);
    _m_prefetchw(*((const void **)&v94 + 1));
    v55 = *v54;
    while ( (v55 ^ (unsigned __int64)v94) < 0xF )
    {
      v56 = v55;
      v55 = _InterlockedCompareExchange64(*((volatile signed __int64 **)&v94 + 1), v55 + 1, v55);
      if ( v56 == v55 )
      {
        goto LABEL_69;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v94 + 12));
LABEL_69:
    if ( (*(_DWORD *)(v18 + 816) & 0x80u) == 0
      || ((*(char *)(*(_QWORD *)(v18 + 1048) + ((unsigned __int64)(v53 & 0x1FFF) >> 3)) >> (v53 & 7)) & 1) == 0
      || (v57 = KeGetCurrentThread(),
          v58 = a6,
          CurrentIrql = (void *)KeGetCurrentIrql(),
          v87 = CurrentIrql,
          (a6 & 0x4000) != 0)
      && KeGetCurrentPrcb()->IdleThread == v57 )
    {
LABEL_70:
      if ( (*(_DWORD *)(v18 + 820) & 2) != 0 )
      {
        for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v18 + 1284); k = (unsigned int)(k + 1) )
        {
          if ( *(_WORD *)(v18 + 2 * k + 1288) == v53 )
          {
            EtwpContextRegisterTracingDispatcher(v18, (unsigned int *)&v85, 0LL, a6);
            break;
          }
        }
      }
      if ( (*(_DWORD *)(v18 + 816) & 0x8000) != 0 )
      {
        for ( m = 0LL; (unsigned int)m < *(_DWORD *)(*(_QWORD *)(v18 + 1072) + 8LL); m = (unsigned int)(m + 1) )
        {
          if ( *(_WORD *)(*(_QWORD *)(v18 + 1072) + 2 * m + 12) == v53 )
          {
            v86 = 0;
            UserData = 0LL;
            v96 = 0LL;
            v99 = 0LL;
            v93 = 0LL;
            v100 = 0LL;
            v83 = 0;
            v88 = KeGetCurrentThread();
            if ( KeGetCurrentPrcb()->IdleThread != v88 && (a6 & 0x1800) != 0 )
            {
              CurrentStackPointer = KeGetCurrentStackPointer();
              if ( KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v83, &v93, &v96) )
              {
                if ( v83 > 9 || (v74 = 929, !_bittest(&v74, v83)) )
                {
                  LOBYTE(v83) = 0;
                  v75 = (unsigned int)(24 * EtwpLastBranchStackSize);
                  v76 = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
                  if ( !v76 || (v77 = (unsigned int *)&v76[1], v76 == (PSLIST_ENTRY)-16LL) )
                  {
                    if ( KeGetCurrentStackPointer() - v93 <= (unsigned __int64)(v75 + 3632) )
                    {
                      break;
                    }
                    v78 = v75 + 15;
                    if ( v75 + 15 <= (unsigned __int64)(unsigned int)v75 )
                    {
                      v78 = 0xFFFFFFFFFFFFFF0LL;
                    }
                    v79 = alloca(v78 & 0xFFFFFFFFFFFFFFF0uLL);
                    LOBYTE(v83) = 1;
                    v77 = &v83;
                  }
                  if ( (int)guard_dispatch_icall_no_overrides((unsigned int)v75) >= 0 && v86 )
                  {
                    UserData.Size = v88[1].CycleTime;
                    UserData.Reserved = v88[1].CurrentRunTime;
                    UserData.Ptr = v85;
                    v80 = *(_DWORD *)(*(_QWORD *)(v18 + 1072) + 4LL);
                    v81 = *(_DWORD *)v18;
                    v82 = *(_QWORD *)(v18 + 1360);
                    v103[0] = &UserData;
                    LODWORD(v99) = v80;
                    v104 = v86;
                    v103[1] = 24LL;
                    v103[2] = v77;
                    v105 = 0;
                    EtwpLogKernelEvent((unsigned int)v103, v82, v81, 2, 3104, a6 & 0xFFFFE600 | 2);
                  }
                  if ( !(_BYTE)v83 )
                  {
                    RtlpInterlockedPushEntrySList(&EtwpLastBranchLookAsideList, (PSLIST_ENTRY)v77 - 1);
                  }
                }
              }
            }
            break;
          }
        }
      }
      if ( (*(_DWORD *)(v18 + 816) & 0x4000000) != 0 )
      {
        for ( n = 0LL; (unsigned int)n < *(_DWORD *)(*(_QWORD *)(v18 + 1080) + 24LL); n = (unsigned int)(n + 1) )
        {
          v71 = *(_QWORD **)(v18 + 1080);
          if ( *((_WORD *)v71 + n + 14) == v53 )
          {
            HIDWORD(v101) = 0;
            v100 = 0LL;
            v72 = KeGetCurrentThread();
            if ( KeGetCurrentPrcb()->IdleThread != v72 && (a6 & 0x1800) != 0 )
            {
              UserData.Ptr = v18;
              LODWORD(v101) = a6;
              LODWORD(v99) = v72[1].CycleTime;
              DWORD1(v99) = v72[1].CurrentRunTime;
              *(_QWORD *)&UserData.Size = v85;
              *((_QWORD *)&v99 + 1) = v71[1];
              guard_dispatch_icall_no_overrides(*v71);
              v16 = v92;
              goto LABEL_32;
            }
            break;
          }
        }
      }
      v16 = v92;
      goto LABEL_32;
    }
    if ( (a6 & 0x1000) == 0 || (v60 = 0, (a6 & 0x2000) != 0) )
    {
LABEL_92:
      if ( (v58 & 0x1800) != 0 )
      {
        EtwpTraceStackWalk((int *)v18, v58, (__int64)v57, &v85);
      }
      goto LABEL_70;
    }
    v61 = KeGetCurrentThread();
    v88 = v61;
    v84 = a6 & 0x8000;
    v62 = a6 & 0x4000000;
    if ( v61 != v57 )
    {
      LOBYTE(v62) = 0;
      goto LABEL_87;
    }
    if ( (v61->MiscFlags & 0x400) != 0 )
    {
      LOBYTE(v62) = 0;
      goto LABEL_87;
    }
    if ( (*(_DWORD *)(&v61[1].SwapListEntry + 1) & 1) != 0 && !v62 )
    {
      goto LABEL_87;
    }
    if ( KeAreInterruptsEnabled() && KeGetCurrentIrql() < 2u )
    {
      if ( MmCanThreadFault()
        && !BYTE6(v88[1].Queue)
        && KeGetCurrentThread()->ApcStateIndex != 1
        && (v88->SameThreadTransientFlags & 4) == 0 )
      {
        v60 = 0;
        goto LABEL_85;
      }
    }
    else
    {
      NestingLevel = KeGetCurrentPrcb()->NestingLevel;
      if ( NestingLevel && (NestingLevel != 1 || !v84) )
      {
        LOBYTE(v62) = 0;
        v60 = 0;
        goto LABEL_86;
      }
    }
    v60 = 1;
LABEL_85:
    LOBYTE(v62) = 1;
LABEL_86:
    LOBYTE(CurrentIrql) = (_BYTE)v87;
LABEL_87:
    v63 = v60;
    if ( (a6 & 0x1000000) != 0 )
    {
      v63 = 1;
    }
    if ( (_BYTE)v62 )
    {
      if ( v63 )
      {
        v58 = a6 & 0xFFFFEFFF;
        v84 = (*(_WORD *)(v18 + 818) & 7) + 24;
        if ( !_interlockedbittestandset((volatile signed __int32 *)&v57->116 + 1, v84)
          && (int)EtwpQueueApc(
                    (volatile signed __int32 *)(v18 + 832),
                    v57,
                    (unsigned __int8)CurrentIrql,
                    (__int64)EtwpStackWalkApc,
                    (_SLIST_ENTRY *)EtwpCancelStackWalkApc,
                    0LL,
                    HIDWORD(v85),
                    (unsigned int)v85) < 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&v57->116 + 1, v84);
        }
      }
    }
    else
    {
      v58 = a6 & 0xFFFFEFFF;
    }
    goto LABEL_92;
  }
  if ( v10 )
  {
    v29 = *(_QWORD *)(a2 + 704);
LABEL_34:
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v29 + v16), 1u);
LABEL_35:
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
}
