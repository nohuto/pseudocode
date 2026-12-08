/*
 * XREFs of RtlpCreateHeap
 * Callers:
 *     CsrpConnectToServer
 *     LdrEnsureMrdataHeapExists
 *     LdrpInitializeProcessHeap
 *     LdrpInitializeTlsHeap
 *     RtlCreateHeap
 *     RtlDebugCreateHeap
 *     RtlDetectHeapLeaks
 *     RtlHeapTrkInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     memset$thunk$772440563353939046
 *     NtQuerySystemInformation
 *     RtlAllocateHeap
 *     RtlCompareMemoryUlong
 *     RtlDebugCreateHeap
 *     RtlDeleteCriticalSection
 *     RtlGetCurrentServiceSessionId
 *     RtlInitializeCriticalSectionEx
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpGetHeapInterceptorIndex
 *     RtlpGetModifiedProcessCookie
 *     RtlpHeapExceptionFilter
 *     RtlpHeapLogRangeCreate
 *     RtlpHpHeapCreate
 *     RtlpHpHeapDestroy
 *     RtlpHpHeapLoggingStateSync
 *     RtlpInitializeHeapSegment
 *     RtlpLogHeapCommit
 *     RtlpLogHeapCreateEvent
 *     RtlpPopulateListIndex
 *     RtlpPrintErrorInformation
 *     RtlpProcessHeapsInsert
 *     RtlpSecMemFreeVirtualMemory
 *     RtlReleaseSRWLockExclusive
 *     RtlReportCriticalFailure
 *     ZwAllocateVirtualMemory
 *     ZwQueryVirtualMemory
 */

char *__fastcall RtlpCreateHeap(
        unsigned int a1,
        void *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        _RTL_CRITICAL_SECTION *a5,
        __int64 a6,
        int a7)
{
  unsigned __int64 v7; // r15
  _RTL_CRITICAL_SECTION *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // r12
  _OWORD *v13; // rdi
  void *v14; // r12
  unsigned int v15; // r14d
  int v16; // r15d
  int v17; // r9d
  unsigned int v18; // eax
  int v19; // eax
  unsigned __int64 v20; // r10
  unsigned int v21; // edx
  int v22; // r8d
  int v23; // ecx
  int v24; // edx
  int v25; // ecx
  _QWORD *v26; // rax
  _QWORD *v27; // rdx
  _QWORD *SchedulerSharedDataSlot; // r8
  __int64 v29; // rax
  _QWORD *v30; // rcx
  int v32; // ecx
  int v33; // edx
  int v34; // ecx
  int v35; // edx
  int v36; // esi
  struct _PEB *v37; // rcx
  __int64 v38; // rax
  ULONG v39; // r14d
  __int64 v40; // rcx
  ULONG_PTR v41; // r9
  ULONG_PTR v42; // r8
  unsigned __int64 v43; // rcx
  int v45; // r13d
  _RTL_CRITICAL_SECTION *v46; // rdi
  char *v47; // r15
  char *v48; // rcx
  ULONG_PTR v49; // rax
  char *v50; // rdi
  unsigned __int64 v51; // r8
  unsigned __int64 v52; // rax
  __int64 v53; // rtt
  unsigned __int64 v54; // rdx
  ULONG v55; // eax
  __int64 v56; // rcx
  unsigned __int8 *v57; // r14
  _BYTE *v58; // rcx
  __int64 v59; // rdi
  unsigned __int64 v60; // rdi
  unsigned int v61; // r13d
  char *v62; // rax
  _BYTE *v63; // r9
  unsigned __int64 v64; // r8
  unsigned __int64 v65; // rax
  __int64 v66; // rtt
  unsigned __int64 v67; // rdx
  unsigned __int64 v68; // r8
  unsigned __int64 v69; // rax
  __int64 v70; // rtt
  unsigned __int64 v71; // rdx
  _DWORD *v72; // r10
  unsigned __int16 HeapInterceptorIndex; // ax
  __int64 v74; // r10
  _QWORD *v75; // rax
  _QWORD *v76; // rax
  _QWORD *v77; // rax
  _QWORD *v78; // rax
  PRTL_CRITICAL_SECTION v79; // rcx
  _QWORD *v80; // rax
  __int64 v81; // rcx
  _BYTE *v82; // rcx
  unsigned __int8 *v83; // rdi
  _BYTE *v84; // rcx
  _BYTE *v85; // rcx
  HANDLE HeapHandle; // [rsp+40h] [rbp-268h] BYREF
  char v87; // [rsp+48h] [rbp-260h]
  _RTL_CRITICAL_SECTION *v88; // [rsp+50h] [rbp-258h]
  PVOID BaseAddress; // [rsp+58h] [rbp-250h]
  int v90[2]; // [rsp+60h] [rbp-248h] BYREF
  ULONG_PTR v91; // [rsp+68h] [rbp-240h] BYREF
  int v92; // [rsp+70h] [rbp-238h]
  PVOID v93; // [rsp+78h] [rbp-230h] BYREF
  PRTL_CRITICAL_SECTION CriticalSection; // [rsp+80h] [rbp-228h]
  unsigned int NtGlobalFlag; // [rsp+88h] [rbp-220h]
  int v96; // [rsp+8Ch] [rbp-21Ch]
  unsigned __int64 v97; // [rsp+90h] [rbp-218h]
  ULONG_PTR v98; // [rsp+98h] [rbp-210h] BYREF
  PVOID v99; // [rsp+A0h] [rbp-208h] BYREF
  ULONG_PTR RegionSize; // [rsp+A8h] [rbp-200h] BYREF
  unsigned int v101; // [rsp+B0h] [rbp-1F8h]
  unsigned __int64 v102; // [rsp+B8h] [rbp-1F0h]
  __m128i v103; // [rsp+C0h] [rbp-1E8h]
  void *v104; // [rsp+D8h] [rbp-1D0h]
  _RTL_CRITICAL_SECTION *v105; // [rsp+E0h] [rbp-1C8h]
  __int128 MemoryInformation; // [rsp+E8h] [rbp-1C0h] BYREF
  __int128 v107; // [rsp+F8h] [rbp-1B0h]
  __int128 v108; // [rsp+108h] [rbp-1A0h]
  __m128i v109; // [rsp+120h] [rbp-188h] BYREF
  __int128 v110; // [rsp+130h] [rbp-178h] BYREF
  __int128 v111; // [rsp+140h] [rbp-168h]
  __int128 v112; // [rsp+150h] [rbp-158h]
  __int128 v113; // [rsp+160h] [rbp-148h]
  __int128 v114; // [rsp+170h] [rbp-138h] BYREF
  __int128 v115; // [rsp+180h] [rbp-128h]
  __int128 v116; // [rsp+190h] [rbp-118h]
  __int128 v117; // [rsp+1A0h] [rbp-108h]
  __int128 v118; // [rsp+1B0h] [rbp-F8h]
  __int128 v119; // [rsp+1C0h] [rbp-E8h]
  _OWORD v120[5]; // [rsp+1D0h] [rbp-D8h] BYREF
  _OWORD SystemInformation[2]; // [rsp+220h] [rbp-88h] BYREF
  __int128 v122; // [rsp+240h] [rbp-68h]
  __int128 v123; // [rsp+250h] [rbp-58h]

  v7 = a4;
  v97 = a4;
  v102 = a3;
  BaseAddress = a2;
  v10 = a5;
  v88 = a5;
  v104 = a2;
  v105 = a5;
  v11 = a6;
  v96 = a7;
  v93 = 0LL;
  NtGlobalFlag = NtCurrentPeb()->NtGlobalFlag;
  MemoryInformation = 0LL;
  v107 = 0LL;
  v108 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v112 = 0LL;
  v92 = 0;
  DWORD1(v114) = 0;
  v91 = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  v122 = 0LL;
  v123 = 0LL;
  memset(v120, 0, sizeof(v120));
  v113 = 0LL;
  v12 = a7 != 0;
  HeapHandle = 0LL;
  CriticalSection = 0LL;
  v87 = 0;
  if ( !dword_1801D1578 || a2 || a5 )
  {
    goto LABEL_8;
  }
  v13 = (_OWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))qword_1801D15A8)(a1, 0LL);
  if ( !v13 )
  {
    v10 = v88;
    if ( a6 != -1 )
    {
      v13 = 0LL;
      v14 = 0LL;
      goto LABEL_235;
    }
    v11 = 0LL;
    v87 = 1;
LABEL_8:
    v15 = a1 & 0xF1FFFFFF;
    v13 = 0LL;
    if ( (v15 & 0x100) != 0 )
    {
      if ( (v15 & 2) == 0 || a2 || v10 )
      {
        goto LABEL_5;
      }
      if ( v11 == -1 && dword_1801D1588 )
      {
        v11 = 0LL;
        v87 = 1;
      }
      if ( NtCurrentTeb()->WowTebOffset > 0 )
      {
        v14 = 0LL;
        goto LABEL_234;
      }
      if ( v11 )
      {
        v13 = (_OWORD *)v11;
        v16 = *(_DWORD *)(v11 + 12);
        if ( *(_WORD *)v11 != 3
          || *(_WORD *)(v11 + 2) != 80
          || (*(_DWORD *)(v11 + 4) & 0xFFFFFFFC) != 0
          || RtlCompareMemoryUlong((PVOID)(v11 + 48), 0x20uLL, 0) != 32 )
        {
          goto LABEL_41;
        }
        if ( (*(_BYTE *)(v11 + 4) & 1) != 0 )
        {
          if ( RtlCompareMemoryUlong((PVOID)(v11 + 8), 0x28uLL, 0) == 40 )
          {
            v7 = v97;
            goto LABEL_53;
          }
LABEL_41:
          v14 = 0LL;
          goto LABEL_233;
        }
        if ( *(_DWORD *)(v11 + 8)
          || (unsigned int)(v16 - 1) > 0x3E
          || (v16 & 2) != 0
          || *(_DWORD *)(v11 + 16) != -1
          || RtlCompareMemoryUlong((PVOID)(v11 + 32), 0x10uLL, 0) != 16 )
        {
          goto LABEL_41;
        }
        if ( *(_QWORD *)(v11 + 24) )
        {
          if ( (v16 & 0xFFFFFFC3) != 0 )
          {
            goto LABEL_41;
          }
        }
        else if ( (v16 & 0x20) != 0 )
        {
          goto LABEL_41;
        }
        if ( (v16 & 0x18) == 0x10 || (v16 & 4) != 0 && (v16 & 0x18) != 0 || (v16 & 0x3C) != 0 && (v16 & 0xFFFFFFC3) != 0 )
        {
          goto LABEL_41;
        }
        v7 = v97;
      }
      else
      {
        v13 = v120;
      }
    }
    else if ( (RtlpHpHeapFeatures & 1) != 0
           && (v15 & 2) != 0
           && !a2
           && (!v11
            || !*(_QWORD *)(v11 + 8) && !*(_QWORD *)(v11 + 16) && !*(_QWORD *)(v11 + 48) && !*(_QWORD *)(v11 + 72)) )
    {
      v13 = v120;
      if ( v10 )
      {
        v13 = 0LL;
      }
    }
LABEL_53:
    if ( v13 )
    {
      if ( v13 == v120 )
      {
        *(_QWORD *)((char *)v13 + 4) = 0LL;
        *(_QWORD *)((char *)v13 + 20) = 0LL;
        *(_QWORD *)((char *)v13 + 28) = 0LL;
        *(_QWORD *)((char *)v13 + 36) = 0LL;
        *(_QWORD *)((char *)v13 + 44) = 0LL;
        *(_QWORD *)((char *)v13 + 52) = 0LL;
        *(_QWORD *)((char *)v13 + 60) = 0LL;
        *(_QWORD *)((char *)v13 + 68) = 0LL;
        *((_DWORD *)v13 + 19) = 0;
        *(_DWORD *)v13 = 5242883;
        *((_DWORD *)v13 + 3) = 1;
        *((_DWORD *)v13 + 4) = -1;
        if ( v87 )
        {
          *((_DWORD *)v13 + 1) = 2;
        }
      }
      v17 = *((_DWORD *)v13 + 1);
      if ( (v17 & 1) == 0 )
      {
        v103.m128i_i8[0] = RtlpHpEnvHandle;
        v103.m128i_i8[2] = BYTE2(RtlpHpEnvHandle);
        *(__int32 *)((char *)v103.m128i_i32 + 3) = *(_DWORD *)((char *)&RtlpHpEnvHandle + 3);
        v103.m128i_i8[7] = BYTE7(RtlpHpEnvHandle);
        _BitScanReverse(&v18, *((_DWORD *)v13 + 3));
        v101 = v18;
        v103.m128i_i8[1] = v18;
        v19 = *((_DWORD *)v13 + 4);
        if ( v19 != -1 )
        {
          v103.m128i_i8[2] = v19 + 1;
        }
        v103.m128i_i64[1] = *((_QWORD *)v13 + 3);
        v20 = v7;
        if ( v102 )
        {
          v20 = v102;
        }
        if ( v7 > v20 )
        {
          v7 = v20;
        }
        v21 = ((v15 & 0xFFFFFFFC) << 29) | 2;
        if ( (v15 & 8) == 0 )
        {
          v21 = (v15 & 0xFFFFFFFC) << 29;
        }
        v22 = v21 | 0x20000000;
        if ( (NtGlobalFlag & 0x1000) == 0 )
        {
          v22 = v21;
        }
        if ( (v15 & 0x20) != 0 || (NtGlobalFlag & 0x10) != 0 )
        {
          v22 |= 0x2000u;
        }
        v23 = v22 | 0x40000000;
        if ( (v15 & 0x40000) == 0 )
        {
          v23 = v22;
        }
        v24 = v23 | 0x10000000;
        if ( (v15 & 0x10) == 0 )
        {
          v24 = v23;
        }
        v109 = v103;
        v25 = v24 | 0x400000;
        if ( (v17 & 2) == 0 )
        {
          v25 = v24;
        }
        v26 = (_QWORD *)RtlpHpHeapCreate(v25, v20, v7, &v109);
        v13 = v26;
        if ( v26 )
        {
          if ( (v15 & 1) != 0 )
          {
            LOBYTE(v12) = v12 | 2;
          }
          if ( (int)RtlpProcessHeapsInsert(v26, v12) < 0 )
          {
            RtlpHpHeapDestroy((unsigned __int64)v13);
            v13 = 0LL;
          }
          if ( (v12 & 1) == 0 && *((_DWORD *)v13 + 4) == -571548178 )
          {
            v27 = 0LL;
            SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
            if ( SchedulerSharedDataSlot )
            {
              v29 = 0LL;
              v30 = SchedulerSharedDataSlot;
              while ( *v30 )
              {
                v29 = (unsigned int)(v29 + 1);
                ++v30;
                if ( (unsigned int)v29 >= 8 )
                {
                  goto LABEL_92;
                }
              }
              v27 = &SchedulerSharedDataSlot[v29];
            }
LABEL_92:
            if ( v27 )
            {
              *v27 = &RtlpHpStackTrackingContext;
            }
            if ( _interlockedbittestandset64((volatile signed __int32 *)&RtlpHpStackTrackingContext, 0LL) )
            {
              RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&RtlpHpStackTrackingContext, (__int64)v27);
            }
            if ( (dword_1801D38F8 & 1) != 0 && (dword_1801D38F8 & 2) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)v13 + 5, 0x40u);
            }
            RtlReleaseSRWLockExclusive(&RtlpHpStackTrackingContext);
          }
          RtlpHpHeapLoggingStateSync((__int64)v13);
          v14 = a2;
          goto LABEL_234;
        }
        goto LABEL_5;
      }
      v14 = a2;
      if ( dword_1801D1588 )
      {
        v13 = (_OWORD *)((__int64 (__fastcall *)(_QWORD, void *, unsigned __int64, unsigned __int64, _QWORD, _QWORD))qword_1801D15A8)(
                          v15,
                          a2,
                          v102,
                          v7,
                          0LL,
                          0LL);
        goto LABEL_234;
      }
LABEL_233:
      v13 = 0LL;
      goto LABEL_234;
    }
    if ( (v15 & 0x10000000) == 0 )
    {
      if ( RtlpHeapErrorHandlerThreshold >= 2 )
      {
        if ( (v15 & 0xFFF80C00) == 0 )
        {
          goto LABEL_117;
        }
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        DbgPrint("!(CheckedFlags & ~HEAP_CREATE_VALID_MASK)");
        if ( !byte_1801D7928 )
        {
          if ( RtlpDisableBreakOnFailureCookie == (unsigned int)RtlpGetModifiedProcessCookie() )
          {
            if ( RtlpHeapErrorHandlerThreshold >= 2 )
            {
              RtlpPrintErrorInformation();
              if ( (NtCurrentPeb()->BeingDebugged || (SharedUserData.KdDebuggerEnabled & 3) == 3)
                && (RtlpHpHeapFeatures & 4) == 0 )
              {
                __debugbreak();
              }
            }
          }
          else
          {
            RtlReportCriticalFailure(
              -1073740940,
              (unsigned __int64)&RtlpHeapFailureInfo,
              ((unsigned __int8)~RtlpHpHeapFeatures >> 2) & 1);
          }
        }
      }
      if ( (v15 & 0xFFF80C00) != 0 )
      {
        v15 &= 0x7F3FFu;
      }
    }
LABEL_117:
    v114 = 0LL;
    v115 = 0LL;
    v116 = 0LL;
    v117 = 0LL;
    v118 = 0LL;
    v119 = 0LL;
    if ( v11 && *(_DWORD *)v11 == 96 )
    {
      v114 = *(_OWORD *)v11;
      v115 = *(_OWORD *)(v11 + 16);
      v116 = *(_OWORD *)(v11 + 32);
      v117 = *(_OWORD *)(v11 + 48);
      v118 = *(_OWORD *)(v11 + 64);
      v119 = *(_OWORD *)(v11 + 80);
    }
    if ( (NtGlobalFlag & 0x10) != 0 )
    {
      v15 |= 0x20u;
    }
    v32 = v15 | 0x40;
    if ( (NtGlobalFlag & 0x20) == 0 )
    {
      v32 = v15;
    }
    v33 = v32 | 0x80;
    if ( (NtGlobalFlag & 0x200000) == 0 )
    {
      v33 = v32;
    }
    v34 = v33 | 0x40000000;
    if ( (NtGlobalFlag & 0x40) == 0 )
    {
      v34 = v33;
    }
    v35 = v34 | 0x20000000;
    if ( (NtGlobalFlag & 0x80u) == 0 )
    {
      v35 = v34;
    }
    v36 = v35 | 0x8000000;
    if ( (NtGlobalFlag & 0x1000) == 0 )
    {
      v36 = v35;
    }
    v37 = NtCurrentPeb();
    if ( !*((_QWORD *)&v114 + 1) )
    {
      *((_QWORD *)&v114 + 1) = v37->HeapSegmentReserve;
    }
    if ( !(_QWORD)v115 )
    {
      *(_QWORD *)&v115 = v37->HeapSegmentCommit;
    }
    if ( !*((_QWORD *)&v115 + 1) )
    {
      *((_QWORD *)&v115 + 1) = v37->HeapDeCommitFreeBlockThreshold;
    }
    if ( !(_QWORD)v116 )
    {
      *(_QWORD *)&v116 = v37->HeapDeCommitTotalFreeThreshold;
    }
    v38 = qword_1801D3728;
    v39 = 64;
    if ( !qword_1801D3728 )
    {
      qword_1801D3730 = 0x10000LL;
      if ( NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      {
        goto LABEL_232;
      }
      v38 = *((_QWORD *)&v122 + 1);
      qword_1801D3728 = *((_QWORD *)&v122 + 1);
    }
    if ( !*((_QWORD *)&v116 + 1) )
    {
      *((_QWORD *)&v116 + 1) = v38 - qword_1801D3730 - 4096;
    }
    v40 = v117;
    if ( (unsigned __int64)(v117 - 1) > 0xFEFFF )
    {
      v40 = 1044480LL;
    }
    *(_QWORD *)&v117 = v40;
    if ( v7 )
    {
      v41 = (v7 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
    }
    else
    {
      v41 = 0x2000LL;
    }
    v91 = v41;
    if ( v102 )
    {
      v42 = (v102 + 0x1FFF) & 0xFFFFFFFFFFFFE000uLL;
    }
    else
    {
      v42 = (v41 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
    }
    *(_QWORD *)v90 = v42;
    v43 = v41;
    if ( v41 > v42 )
    {
      v41 = v42;
      v91 = v42;
      v43 = v42;
    }
    v14 = BaseAddress;
    if ( (v36 & 2) == 0 || BaseAddress )
    {
      v97 = 0LL;
    }
    else
    {
      v97 = 4096LL;
      v92 = 2;
      if ( v42 - 4096 < v43 )
      {
        v42 = (v42 + 69631) & 0xFFFFFFFFFFFF0000uLL;
        *(_QWORD *)v90 = v42;
      }
    }
    if ( !v41 || !v42 )
    {
      goto LABEL_233;
    }
    if ( (v36 & 0x61000000) != 0 && (v36 & 0x10000000) == 0 )
    {
      return RtlDebugCreateHeap(v36, BaseAddress, v42, v41, (__int64)v88, (__int64)&v114, v96);
    }
    v45 = 712;
    v10 = v88;
    if ( (v36 & 1) != 0 )
    {
      if ( v88 )
      {
        v13 = 0LL;
        goto LABEL_235;
      }
    }
    else
    {
      if ( v88 )
      {
        v36 |= 0x80000000;
      }
      else
      {
        v45 = 752;
      }
      v46 = v88;
      if ( !v88 )
      {
        v46 = 0LL;
      }
      CriticalSection = v46;
    }
    if ( BaseAddress )
    {
      if ( *((_QWORD *)&v118 + 1) )
      {
        if ( !*((_QWORD *)&v117 + 1)
          || !(_QWORD)v118
          || *((_QWORD *)&v117 + 1) > (unsigned __int64)v118
          || (v36 & 2) != 0 )
        {
          goto LABEL_233;
        }
        v93 = BaseAddress;
        v47 = (char *)BaseAddress + *((_QWORD *)&v117 + 1);
        *(_QWORD *)v90 = v118;
        memset_thunk_772440563353939046(BaseAddress, 0, 0x1000uLL);
        v48 = (char *)BaseAddress;
      }
      else
      {
        if ( ZwQueryVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               BaseAddress,
               MemoryBasicInformation,
               &MemoryInformation,
               0x30uLL,
               0LL) < 0 )
        {
          goto LABEL_233;
        }
        v47 = (char *)MemoryInformation;
        if ( (PVOID)MemoryInformation != BaseAddress || (_DWORD)v108 == 0x10000 )
        {
          goto LABEL_233;
        }
        v48 = (char *)MemoryInformation;
        v93 = (PVOID)MemoryInformation;
        if ( (_DWORD)v108 == 4096 )
        {
          if ( (v36 & 0x40000) != 0 && (BYTE4(v108) & 0x40) == 0 )
          {
            goto LABEL_233;
          }
          memset_thunk_772440563353939046((void *)MemoryInformation, 0, 0x1000uLL);
          if ( ZwQueryVirtualMemory(
                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                 BaseAddress,
                 MemoryRegionInformation,
                 &v110,
                 0x30uLL,
                 0LL) < 0 )
          {
            goto LABEL_233;
          }
          *(_QWORD *)v90 = v111;
          v91 = *((_QWORD *)&v107 + 1);
          v48 = (char *)v93;
          v47 = (char *)v93 + *((_QWORD *)&v107 + 1);
        }
        else
        {
          *(_QWORD *)v90 = *((_QWORD *)&v107 + 1);
          v49 = v91;
          if ( v91 > *((_QWORD *)&v107 + 1) )
          {
            v49 = *((_QWORD *)&v107 + 1);
            v91 = *((_QWORD *)&v107 + 1);
          }
          if ( v49 < 0x2000 )
          {
            goto LABEL_233;
          }
        }
      }
      v92 |= 1u;
      v50 = (char *)BaseAddress;
      HeapHandle = BaseAddress;
    }
    else
    {
      v99 = 0LL;
      if ( *((_QWORD *)&v118 + 1) )
      {
        v13 = 0LL;
        goto LABEL_235;
      }
      v51 = ((((qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) << 25) ^ qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) >> 27) ^ ((qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) << 25) ^ qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12);
      v53 = qword_1801D2F80;
      v52 = _InterlockedCompareExchange64(&qword_1801D2F80, v51, qword_1801D2F80);
      if ( v53 != v52 )
      {
        do
        {
          v54 = v52;
          v51 = ((((v52 ^ (v52 >> 12)) << 25) ^ v52 ^ (v52 >> 12)) >> 27) ^ ((v52 ^ (v52 >> 12)) << 25) ^ v52 ^ (v52 >> 12);
          v52 = _InterlockedCompareExchange64(&qword_1801D2F80, v51, v52);
        }
        while ( v52 != v54 );
      }
      v98 = (unsigned __int64)((-3 * (_BYTE)v51) & 0x1F) << 16;
      RegionSize = *(_QWORD *)v90 + v98;
      if ( *(_QWORD *)v90 + v98 < *(_QWORD *)v90 )
      {
        RegionSize = *(_QWORD *)v90;
        v98 = 0LL;
      }
      v55 = 64;
      if ( (v36 & 0x40000) == 0 )
      {
        v55 = 4;
      }
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v99, 0LL, &RegionSize, 0x2000u, v55) < 0 )
      {
        goto LABEL_232;
      }
      v50 = (char *)v99;
      HeapHandle = v99;
      *(_QWORD *)v90 = RegionSize;
      if ( v98 )
      {
        RtlpSecMemFreeVirtualMemory(v56, &v99, &v98, 0x8000u);
        v50 = (char *)v99 + v98;
        HeapHandle = (char *)v99 + v98;
        *(_QWORD *)v90 = RegionSize - v98;
      }
      v48 = v50;
      v93 = v50;
      v47 = v50;
    }
    if ( v48 == v47 )
    {
      if ( (v36 & 0x40000) == 0 )
      {
        v39 = 4;
      }
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v93, 0LL, &v91, 0x1000u, v39) < 0 )
      {
        goto LABEL_232;
      }
      v57 = (_BYTE *)(&SharedUserData + 896);
      if ( RtlGetCurrentServiceSessionId() )
      {
        v58 = (char *)NtCurrentPeb()->SharedData + 550;
      }
      else
      {
        v58 = (_BYTE *)(&SharedUserData + 896);
      }
      if ( *v58 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
      {
        RtlpLogHeapCommit((__int64)HeapHandle, (__int64)v93, v91, 1);
      }
      v47 += v91;
      v50 = (char *)HeapHandle;
    }
    else
    {
      v57 = (_BYTE *)(&SharedUserData + 896);
    }
    v59 = (__int64)(v50 + 712);
    if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
    {
      v60 = (v59 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      *((_QWORD *)HeapHandle + 41) = v60;
      v45 += 2064;
      v59 = v60 + 2064;
      v36 |= 0x4000000u;
    }
    v61 = (v45 + 15) & 0xFFFFFFF0;
    *((_WORD *)HeapHandle + 4) = v61 >> 4;
    *((_BYTE *)HeapHandle + 10) = 1;
    *((_BYTE *)HeapHandle + 15) = 1;
    *((_DWORD *)HeapHandle + 38) = -285217025;
    *((_DWORD *)HeapHandle + 28) = v36 & 0xEFFFFFFF;
    *((_DWORD *)HeapHandle + 36) = 0;
    v62 = (char *)HeapHandle;
    *(_OWORD *)((char *)HeapHandle + 568) = 0LL;
    *(_OWORD *)(v62 + 584) = 0LL;
    *(_OWORD *)(v62 + 600) = 0LL;
    *(_OWORD *)(v62 + 616) = 0LL;
    *(_OWORD *)(v62 + 632) = 0LL;
    *(_OWORD *)(v62 + 648) = 0LL;
    *(_OWORD *)(v62 + 664) = 0LL;
    *(_OWORD *)(v62 + 680) = 0LL;
    v63 = HeapHandle;
    if ( (*((_BYTE *)HeapHandle + 120) & 2) == 0 && (*((_DWORD *)HeapHandle + 28) & 0x4000000) == 0 )
    {
      *((_DWORD *)HeapHandle + 34) = 0;
      v63[138] = 16;
      *((_DWORD *)v63 + 31) = *((_DWORD *)v63 + 34);
      v64 = ((((qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) << 25) ^ qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) >> 27) ^ ((qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) << 25) ^ qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12);
      v66 = qword_1801D2F80;
      v65 = _InterlockedCompareExchange64(&qword_1801D2F80, v64, qword_1801D2F80);
      if ( v66 != v65 )
      {
        do
        {
          v67 = v65;
          v64 = ((((v65 ^ (v65 >> 12)) << 25) ^ v65 ^ (v65 >> 12)) >> 27) ^ ((v65 ^ (v65 >> 12)) << 25) ^ v65 ^ (v65 >> 12);
          v65 = _InterlockedCompareExchange64(&qword_1801D2F80, v64, v65);
        }
        while ( v65 != v67 );
      }
      *((_DWORD *)v63 + 34) |= 1332534557 * v64;
      v68 = ((((qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) << 25) ^ qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) >> 27) ^ ((qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12)) << 25) ^ qword_1801D2F80 ^ ((unsigned __int64)qword_1801D2F80 >> 12);
      v70 = qword_1801D2F80;
      v69 = _InterlockedCompareExchange64(&qword_1801D2F80, v68, qword_1801D2F80);
      if ( v70 != v69 )
      {
        do
        {
          v71 = v69;
          v68 = ((((v69 ^ (v69 >> 12)) << 25) ^ v69 ^ (v69 >> 12)) >> 27) ^ ((v69 ^ (v69 >> 12)) << 25) ^ v69 ^ (v69 >> 12);
          v69 = _InterlockedCompareExchange64(&qword_1801D2F80, v68, v69);
        }
        while ( v69 != v71 );
      }
      *((_DWORD *)v63 + 35) = (unsigned __int16)(-8931 * v68);
      v63 = HeapHandle;
    }
    *((_DWORD *)v63 + 164) = 1;
    v72 = HeapHandle;
    if ( (*((_DWORD *)HeapHandle + 28) & 0x8000000) != 0 )
    {
      HeapInterceptorIndex = RtlpGetHeapInterceptorIndex((__int64 (__fastcall *)())RtlpStackTraceDatabaseLogPrefix);
      *(_DWORD *)(v74 + 144) = HeapInterceptorIndex;
      *((_DWORD *)HeapHandle + 28) &= ~0x40u;
      v72 = HeapHandle;
    }
    v72[29] = v36 & 0x6001007D;
    *((_WORD *)HeapHandle + 105) = v59 - (_WORD)HeapHandle;
    *((_QWORD *)HeapHandle + 27) = 0LL;
    v75 = (char *)HeapHandle + 336;
    *((_QWORD *)HeapHandle + 43) = (char *)HeapHandle + 336;
    *v75 = v75;
    v76 = (char *)HeapHandle + 272;
    *((_QWORD *)HeapHandle + 35) = (char *)HeapHandle + 272;
    *v76 = v76;
    v77 = (char *)HeapHandle + 288;
    *((_QWORD *)HeapHandle + 37) = (char *)HeapHandle + 288;
    *v77 = v77;
    v78 = (char *)HeapHandle + 240;
    *((_QWORD *)HeapHandle + 31) = (char *)HeapHandle + 240;
    *v78 = v78;
    v79 = CriticalSection;
    if ( !CriticalSection && (v36 & 1) == 0 )
    {
      CriticalSection = (PRTL_CRITICAL_SECTION)v59;
      if ( RtlInitializeCriticalSectionEx((PRTL_CRITICAL_SECTION)v59, 0, 0x10000000u) < 0 )
      {
        CriticalSection = 0LL;
        goto LABEL_232;
      }
      v59 += 40LL;
      v79 = CriticalSection;
    }
    *((_QWORD *)HeapHandle + 44) = v79;
    *((_DWORD *)HeapHandle + 30) |= 0x80000000;
    if ( RtlpInitializeHeapSegment(
           (__int64)HeapHandle,
           (__int64)HeapHandle,
           v61 + 1104,
           (__int64)v63,
           v92,
           (__int64)v93,
           v47,
           (unsigned __int64)v93 + *(_QWORD *)v90 - v97) )
    {
      if ( BaseAddress )
      {
        *(_OWORD *)v59 = 0LL;
        *(_OWORD *)(v59 + 16) = 0LL;
        *(_OWORD *)(v59 + 32) = 0LL;
        *(_OWORD *)(v59 + 48) = 0LL;
        *(_OWORD *)(v59 + 64) = 0LL;
        *(_OWORD *)(v59 + 80) = 0LL;
        *(_OWORD *)(v59 + 96) = 0LL;
        *(_OWORD *)(v59 + 112) = 0LL;
      }
      *(_DWORD *)(v59 + 8) = 128;
      *(_QWORD *)(v59 + 40) = v59 + 56;
      *(_QWORD *)(v59 + 32) = (char *)HeapHandle + 336;
      *(_QWORD *)(v59 + 48) = v59 + 72;
      RtlpPopulateListIndex((__int64)HeapHandle, v59);
      *((_WORD *)HeapHandle + 104) = 0;
      *((_QWORD *)HeapHandle + 20) = *((_QWORD *)&v114 + 1);
      *((_QWORD *)HeapHandle + 21) = v115;
      *((_QWORD *)HeapHandle + 22) = *((_QWORD *)&v115 + 1) >> 4;
      *((_QWORD *)HeapHandle + 23) = (unsigned __int64)v116 >> 4;
      *((_QWORD *)HeapHandle + 25) = *((_QWORD *)&v116 + 1);
      *((_DWORD *)HeapHandle + 37) = (unsigned __int64)(v117 + 15) >> 4;
      *((_QWORD *)HeapHandle + 45) = RtlpHeapKey ^ *((_QWORD *)&v118 + 1);
      *((_DWORD *)HeapHandle + 174) = 4;
      *((_QWORD *)HeapHandle + 88) = 2088960LL;
      if ( (RtlpDisableHeapLookaside & 1) != 0 )
      {
        *((_DWORD *)HeapHandle + 30) = 1;
      }
      *((_QWORD *)HeapHandle + 32) = 31LL;
      *((_QWORD *)HeapHandle + 33) = -16LL;
      v80 = HeapHandle;
      if ( (*((_BYTE *)HeapHandle + 112) & 0x20) != 0 )
      {
        *((_QWORD *)HeapHandle + 32) += 16LL;
        v80 = HeapHandle;
      }
      v80[51] = 0LL;
      *((_WORD *)HeapHandle + 208) = 0;
      *((_BYTE *)HeapHandle + 418) = 0;
      *((_BYTE *)HeapHandle + 419) = 0;
      *((_QWORD *)HeapHandle + 40) = 0LL;
      if ( (v36 & 3) == 2 && (RtlpDisableHeapLookaside & 1) == 0 )
      {
        *((_QWORD *)HeapHandle + 53) = RtlAllocateHeap(HeapHandle, 0x80000Au, 0x100uLL);
        v81 = *((_QWORD *)HeapHandle + 53);
        if ( !v81 )
        {
          goto LABEL_232;
        }
        *(_BYTE *)(v81 - 1) = 1;
        *((_WORD *)HeapHandle + 216) = 128;
      }
      *((_BYTE *)HeapHandle + 563) = 0;
      *((_QWORD *)HeapHandle + 46) = 0LL;
      if ( (int)RtlpProcessHeapsInsert(HeapHandle, v96) >= 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v82 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v82 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v82 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v57 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
          }
          RtlpLogHeapCreateEvent((__int64)HeapHandle, v36, *(__int64 *)v90, v91, (HANDLE)*v57);
        }
        v83 = (_BYTE *)(&SharedUserData + 906);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v84 = (char *)NtCurrentPeb()->SharedData + 560;
        }
        else
        {
          v84 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v84 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v83 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
          }
          RtlpLogHeapCreateEvent((__int64)HeapHandle, v36, *(__int64 *)v90, v91, (HANDLE)*v83);
        }
        if ( RtlGetCurrentServiceSessionId() )
        {
          v85 = (char *)NtCurrentPeb()->SharedData + 558;
        }
        else
        {
          v85 = (_BYTE *)(&SharedUserData + 904);
        }
        if ( *v85 )
        {
          RtlpHeapLogRangeCreate((__int64)HeapHandle, *(__int64 *)v90, v36);
        }
        *((_DWORD *)HeapHandle + 30) &= ~0x80000000;
        v13 = HeapHandle;
        HeapHandle = 0LL;
        CriticalSection = 0LL;
        v14 = BaseAddress;
        goto LABEL_234;
      }
    }
LABEL_232:
    v14 = BaseAddress;
    goto LABEL_233;
  }
LABEL_5:
  v14 = a2;
LABEL_234:
  v10 = v88;
LABEL_235:
  if ( CriticalSection && CriticalSection != v10 )
  {
    RtlDeleteCriticalSection(CriticalSection);
  }
  if ( HeapHandle )
  {
    if ( !v14 )
    {
      *(_QWORD *)v90 = 0LL;
      RtlpSecMemFreeVirtualMemory((__int64)v10, &HeapHandle, (ULONG_PTR *)v90, 0x8000u);
    }
  }
  return (char *)v13;
}
