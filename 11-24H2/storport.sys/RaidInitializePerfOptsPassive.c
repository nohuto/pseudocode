/*
 * XREFs of RaidInitializePerfOptsPassive
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     memset_0
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterReleaseStartIoLock
 *     RaidAllocatePool
 */

__int64 __fastcall RaidInitializePerfOptsPassive(__int64 a1)
{
  unsigned __int16 v1; // bx
  unsigned int v2; // r14d
  __int64 v3; // rsi
  _PROCESSOR_NUMBER v4; // edi
  _QWORD *v5; // r15
  _SLIST_ENTRY *Pool; // r13
  void *v7; // rcx
  unsigned int v9; // r12d
  PVOID v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r12
  unsigned int v13; // r15d
  unsigned int *v14; // rdi
  KIRQL v15; // r12
  USHORT ActiveGroupCount; // ax
  __int64 v17; // r15
  PVOID v18; // rax
  __int64 v19; // r14
  unsigned __int16 v20; // r14
  __int64 v21; // r12
  ULONG v22; // r13d
  ULONG ActiveProcessorCount; // edi
  unsigned __int64 v24; // r12
  int v25; // edi
  unsigned int v26; // eax
  size_t v27; // r15
  _WORD *v28; // r12
  int v29; // r13d
  char *v30; // rax
  USHORT v31; // r14
  unsigned __int16 v32; // r8
  unsigned __int16 v33; // r10
  unsigned int v34; // r9d
  char *v35; // rdx
  char v36; // r11
  unsigned __int16 i; // cx
  unsigned int v38; // r13d
  void *v39; // r9
  unsigned int v40; // edi
  char *v41; // r15
  char *v42; // rax
  char *v43; // r14
  unsigned __int64 v44; // r10
  ULONG v45; // eax
  unsigned int v46; // r12d
  char v47; // di
  NTSTATUS ProcessorNumberFromIndex; // eax
  NTSTATUS v49; // eax
  unsigned int v50; // r14d
  char v51; // r15
  NTSTATUS v52; // eax
  int EfficiencyClass; // ebx
  char *v54; // rax
  __int64 v55; // rcx
  char *v56; // rcx
  __int64 v57; // rdx
  unsigned int v58; // r13d
  __int64 v59; // r8
  __int64 v60; // r9
  __int64 v61; // r11
  __int64 v62; // rcx
  char v63; // al
  char *v64; // r11
  char v65; // al
  unsigned __int64 v66; // rdi
  unsigned int v67; // r9d
  unsigned int v68; // ecx
  char v69; // dl
  unsigned int v70; // r11d
  __int64 v71; // rbx
  unsigned int v72; // r10d
  char v73; // r14
  __int64 v74; // r15
  char *v75; // rdx
  char v76; // cl
  unsigned int v77; // edx
  char v78; // al
  __int64 v79; // r8
  __int64 v80; // rcx
  char *v81; // r14
  unsigned int v82; // ecx
  unsigned int v83; // ebx
  char *v84; // r9
  __int64 v85; // rdx
  char v86; // r13
  unsigned int v87; // r11d
  __int64 v88; // rdi
  __int64 v89; // r15
  __int64 v90; // rax
  char v91; // r8
  size_t v92; // r13
  _GROUP_AFFINITY *v93; // r15
  unsigned __int64 Mask; // rdx
  unsigned __int16 v95; // r9
  int v96; // edi
  unsigned __int16 j; // r8
  __int64 v98; // rax
  unsigned int v99; // ecx
  unsigned int v100; // edx
  char v101; // cl
  __int64 v102; // r9
  int v103; // r10d
  __int64 v104; // r8
  char v105; // r10
  _BYTE *v106; // rax
  __int64 v107; // r9
  unsigned int v108; // r8d
  unsigned int v109; // r11d
  int v110; // r9d
  unsigned int v111; // eax
  unsigned int v112; // r8d
  __int64 v113; // r10
  USHORT v114; // r15
  ULONG v115; // r12d
  char *v116; // rbx
  char *v117; // rdi
  ULONG v118; // eax
  int v119; // r14d
  unsigned int v120; // r13d
  int v121; // r9d
  unsigned int k; // r8d
  __int64 v123; // r10
  unsigned int v124; // r13d
  ULONG v125; // eax
  char *v126; // r11
  char *v127; // r8
  unsigned int v128; // ebx
  unsigned __int16 v129; // r9
  int v130; // r10d
  __int64 v131; // r14
  __int64 v132; // rdi
  int v133; // ecx
  unsigned int v134; // edx
  signed __int32 v135[8]; // [rsp+0h] [rbp-100h] BYREF
  char *v136; // [rsp+20h] [rbp-E0h]
  _PROCESSOR_NUMBER ProcessorNumber; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v138; // [rsp+2Ch] [rbp-D4h]
  ULONG v139; // [rsp+30h] [rbp-D0h]
  unsigned int v140; // [rsp+34h] [rbp-CCh]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+38h] [rbp-C8h] BYREF
  char *v142; // [rsp+40h] [rbp-C0h]
  PVOID P; // [rsp+48h] [rbp-B8h]
  __int64 v144; // [rsp+50h] [rbp-B0h]
  ULONG Length; // [rsp+58h] [rbp-A8h] BYREF
  _WORD *v146; // [rsp+60h] [rbp-A0h]
  char *v147; // [rsp+68h] [rbp-98h]
  int v148; // [rsp+70h] [rbp-90h]
  _KLOCK_QUEUE_HANDLE v149; // [rsp+78h] [rbp-88h] BYREF
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+90h] [rbp-70h] BYREF
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX v151; // [rsp+E0h] [rbp-20h] BYREF
  char v153; // [rsp+180h] [rbp+80h]
  __int64 v154; // [rsp+180h] [rbp+80h]
  unsigned int v155; // [rsp+188h] [rbp+88h]
  KIRQL v156; // [rsp+188h] [rbp+88h]
  unsigned int v157; // [rsp+188h] [rbp+88h]
  USHORT v158; // [rsp+188h] [rbp+88h]
  unsigned __int16 v159; // [rsp+190h] [rbp+90h]
  _QWORD *v160; // [rsp+198h] [rbp+98h]
  USHORT v161; // [rsp+198h] [rbp+98h]
  int v162; // [rsp+198h] [rbp+98h]
  unsigned int v163; // [rsp+198h] [rbp+98h]

  v1 = *(_WORD *)(a1 + 4660);
  v2 = *(_DWORD *)(a1 + 4664);
  ProcNumber = 0;
  v3 = a1;
  *(_QWORD *)&v149.OldIrql = 0LL;
  v142 = 0LL;
  ProcessorNumber = 0;
  v4 = 0;
  v159 = v1;
  *(_WORD *)(a1 + 4660) = 0;
  v149.LockQueue = 0LL;
  if ( (int)v2 < 1 )
  {
    v2 = -v2;
  }
  *(_DWORD *)(a1 + 4664) = 1;
  if ( v2 > 1 )
  {
    v5 = (_QWORD *)(a1 + 4672);
    if ( *(char *)(a1 + 110) >= 0 || !*v5 )
    {
      Pool = (_SLIST_ENTRY *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 32LL * v2, 0x54436152u, *(void **)(a1 + 8));
      if ( !Pool )
      {
        goto LABEL_7;
      }
      v9 = KeQueryHighestNodeNumber() + 1;
      v155 = v9;
      v10 = RaidAllocatePool(
              POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
              (unsigned __int64)v9 << 6,
              0x54436152u,
              *(void **)(v3 + 8));
      *v5 = v10;
      if ( !v10 )
      {
        goto LABEL_7;
      }
      if ( v9 )
      {
        v11 = v9;
        v12 = 0LL;
        do
        {
          InitializeSListHead((PSLIST_HEADER)(v12 + *v5));
          v12 += 64LL;
          --v11;
        }
        while ( v11 );
        v9 = v155;
        v160 = (_QWORD *)(v3 + 4672);
        v13 = 0;
      }
      else
      {
        v160 = v5;
        v13 = 0;
      }
      v14 = (unsigned int *)&Pool[1].Next + 1;
      do
      {
        *v14 = v13;
        ExpInterlockedPushEntrySList((PSLIST_HEADER)(*v160 + ((unsigned __int64)(v13 % v9) << 6)), Pool);
        ++v13;
        v14 += 8;
        Pool += 2;
      }
      while ( v13 < v2 );
      v3 = a1;
      RaidAdapterAcquireStartIoLock(a1, &v149);
      *(_DWORD *)(a1 + 4664) = v2;
      RaidAdapterReleaseStartIoLock(a1, &v149);
      v4 = ProcessorNumber;
    }
  }
  if ( (v1 & 1) == 0 )
  {
    goto LABEL_8;
  }
  v15 = KeAcquireSpinLockRaiseToDpc(&g_RaidDPCRedirectionInitLock);
  v156 = v15;
  if ( _InterlockedIncrement(&g_RaidPerfRedirectRefCount) == 1 )
  {
    ActiveGroupCount = KeQueryActiveGroupCount();
    v17 = ActiveGroupCount;
    v161 = ActiveGroupCount;
    if ( *(char *)(v3 + 110) < 0 && (v18 = g_RaidPerProcessorState) != 0LL )
    {
      v19 = (unsigned int)v17;
    }
    else
    {
      v19 = v17;
      v18 = RaidAllocatePool(POOL_FLAG_NON_PAGED, v17 << 13, 0x72446152u, *(void **)(v3 + 8));
      g_RaidPerProcessorState = v18;
    }
    if ( !v18
      || (*(char *)(v3 + 110) >= 0 || !g_RaidDPCRedirectionProcessors)
      && (g_RaidDPCRedirectionProcessors = RaidAllocatePool(
                                             POOL_FLAG_NON_PAGED,
                                             4 * v19,
                                             0x72446152u,
                                             *(void **)(v3 + 8))) == 0LL )
    {
      v4 = (_PROCESSOR_NUMBER)-1073741670;
      if ( _InterlockedExchangeAdd(&g_RaidPerfRedirectRefCount, 0xFFFFFFFF) == 1 )
      {
        if ( g_RaidPerProcessorState )
        {
          ExFreePoolWithTag(g_RaidPerProcessorState, 'rDaR');
          g_RaidPerProcessorState = 0LL;
        }
        if ( g_RaidDPCRedirectionProcessors )
        {
          ExFreePoolWithTag(g_RaidDPCRedirectionProcessors, 'rDaR');
          g_RaidDPCRedirectionProcessors = 0LL;
        }
        g_RaidPerfRedirectGroupCount = 0;
      }
      KeReleaseSpinLock(&g_RaidDPCRedirectionInitLock, v15);
      goto LABEL_8;
    }
    v20 = 0;
    if ( (_WORD)v17 )
    {
      v21 = 0LL;
      v144 = 0LL;
      do
      {
        ProcNumber.Group = v20;
        ProcNumber.Reserved = 0;
        v22 = 0;
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(v20);
        if ( ActiveProcessorCount )
        {
          do
          {
            v24 = (unsigned __int64)((v20 << 6) + v22) << 7;
            ProcNumber.Number = v22;
            KeInitializeDpc(
              (PRKDPC)((char *)g_RaidPerProcessorState + v24),
              (PKDEFERRED_ROUTINE)RaidpAdapterRedirectDpcRoutine,
              (char *)g_RaidPerProcessorState + v24);
            KeSetImportanceDpc((PRKDPC)((char *)g_RaidPerProcessorState + v24), MediumHighImportance);
            KeSetTargetProcessorDpcEx((PKDPC)((char *)g_RaidPerProcessorState + v24), &ProcNumber);
            InitializeSListHead((PSLIST_HEADER)((char *)g_RaidPerProcessorState + v24 + 64));
            InitializeSListHead((PSLIST_HEADER)((char *)g_RaidPerProcessorState + v24 + 80));
            ++v22;
            *(_DWORD *)((char *)g_RaidPerProcessorState + v24 + 96) = 0;
          }
          while ( v22 < ActiveProcessorCount );
          LOWORD(v17) = v161;
          v21 = v144;
        }
        ++v20;
        *(_DWORD *)((char *)g_RaidDPCRedirectionProcessors + v21) = ActiveProcessorCount;
        v21 += 4LL;
        v144 = v21;
      }
      while ( v20 < (unsigned __int16)v17 );
      v4 = ProcessorNumber;
      v3 = a1;
      v15 = v156;
    }
    _InterlockedOr(v135, 0);
    g_RaidPerfRedirectGroupCount = (unsigned __int16)v17;
  }
  *(_WORD *)(v3 + 4660) |= 1u;
  KeReleaseSpinLock(&g_RaidDPCRedirectionInitLock, v15);
  if ( (v1 & 2) == 0 || (v1 & 0xFFFC) == 0 )
  {
LABEL_8:
    v7 = *(void **)(v3 + 4680);
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'rDaR');
      *(_QWORD *)(v3 + 4680) = 0LL;
      *(_WORD *)(v3 + 4662) = 0;
    }
    return *(unsigned int *)&v4;
  }
  v25 = v1 >> 2;
  v26 = v25 + 281;
  if ( (((_BYTE)v25 + 24) & 1) == 0 )
  {
    v26 = v25 + 280;
  }
  v27 = v26;
  v146 = RaidAllocatePool(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v26, 0x72446152u, *(void **)(v3 + 8));
  v28 = v146;
  if ( !v146 )
  {
LABEL_7:
    v4 = (_PROCESSOR_NUMBER)-1073741670;
    goto LABEL_8;
  }
  v29 = v25 + 5;
  if ( (((_BYTE)v25 + 4) & 1) == 0 )
  {
    v29 = v25 + 4;
  }
  v162 = v29;
  v30 = (char *)RaidAllocatePool(
                  POOL_FLAG_NON_PAGED,
                  v29 * (unsigned int)*(unsigned __int16 *)(v3 + 4662),
                  0x72446152u,
                  *(void **)(v3 + 8));
  v31 = 0;
  P = v30;
  if ( !v30 )
  {
    ExFreePoolWithTag(v28, 'rDaR');
    v4 = (_PROCESSOR_NUMBER)-1073741670;
    goto LABEL_8;
  }
  v32 = 0;
  if ( *(_WORD *)(v3 + 4662) )
  {
    do
    {
      v33 = 0;
      v34 = 0;
      v35 = &v30[v32 * v29];
      *(_WORD *)v35 = v32;
      do
      {
        v36 = *(_BYTE *)(v34 + (v32 << 6) + *(_QWORD *)(v3 + 4680));
        if ( v36 != -1 )
        {
          for ( i = 0; i < v33; ++i )
          {
            if ( v35[i + 4] == v36 )
            {
              goto LABEL_62;
            }
          }
          v35[v33 + 4] = v36;
          ++*((_WORD *)v35 + 1);
          ++v33;
        }
LABEL_62:
        ++v34;
      }
      while ( v34 < 0x40 );
      ++v32;
    }
    while ( v32 < *(_WORD *)(v3 + 4662) );
    v28 = v146;
  }
  if ( !g_HeterogenousCPU || (*(_BYTE *)(v3 + 4371) & 0x10) == 0 )
  {
    if ( KeQueryHighestNodeNumber() != -1 )
    {
      v92 = v27;
      v93 = (_GROUP_AFFINITY *)(v28 + 132);
      do
      {
        memset_0(v28, 0, v92);
        KeQueryNodeActiveAffinity(v31, v93, v28);
        if ( *v28 )
        {
          Mask = v93->Mask;
          v95 = 0;
          v96 = 0;
          for ( j = 0; Mask; Mask >>= 1 )
          {
            if ( (Mask & 1) != 0 )
            {
              v98 = v95++;
              *(_DWORD *)&v28[2 * v98 + 2] = j;
            }
            ++j;
          }
          LOWORD(v99) = *v28;
          v100 = 0;
          if ( *v28 )
          {
            do
            {
              v101 = 0;
              v102 = *(_QWORD *)(v3 + 4680);
              v103 = (unsigned __int16)v28[136] << 6;
              if ( *(_BYTE *)((unsigned int)(v103 + *(_DWORD *)&v28[2 * v100 + 2]) + v102) == 0xFF )
              {
                ++v96;
              }
              else
              {
                v104 = *((unsigned int *)v28 + 65);
                if ( !(_DWORD)v104 )
                {
                  goto LABEL_177;
                }
                v105 = *(_BYTE *)((unsigned int)(v103 + *(_DWORD *)&v28[2 * v100 + 2]) + v102);
                v106 = v28 + 140;
                v107 = (unsigned int)v104;
                do
                {
                  if ( v105 == *v106 )
                  {
                    v101 = 1;
                  }
                  ++v106;
                  --v107;
                }
                while ( v107 );
                v102 = *(_QWORD *)(v3 + 4680);
                if ( !v101 )
                {
LABEL_177:
                  *((_BYTE *)v28 + v104 + 280) = *(_BYTE *)(((unsigned __int16)v28[136] << 6)
                                                          + *(_DWORD *)&v28[2 * v100 + 2]
                                                          + v102);
                  ++*((_DWORD *)v28 + 65);
                }
              }
              v99 = (unsigned __int16)*v28;
              ++v100;
            }
            while ( v100 < v99 );
          }
          v108 = *((_DWORD *)v28 + 65);
          LOWORD(v109) = 0;
          if ( v108 )
          {
            if ( v96 )
            {
              v110 = 0;
              v111 = (v108 + v96 - 1) / v108;
              v112 = 0;
              if ( (_WORD)v99 )
              {
                do
                {
                  v113 = *(_QWORD *)(v3 + 4680);
                  if ( *(_BYTE *)(((unsigned __int16)v28[136] << 6) + *(_DWORD *)&v28[2 * v112 + 2] + v113) == 0xFF )
                  {
                    ++v110;
                    *(_BYTE *)(((unsigned __int16)v28[136] << 6) + *(_DWORD *)&v28[2 * v112 + 2] + v113) = *((_BYTE *)v28 + (unsigned __int16)v109 + 280);
                    if ( v110 == v111 )
                    {
                      v110 = 0;
                      v109 = ((unsigned int)(unsigned __int16)v109 + 1) % *((_DWORD *)v28 + 65);
                    }
                  }
                  ++v112;
                }
                while ( v112 < (unsigned __int16)*v28 );
                v93 = (_GROUP_AFFINITY *)(v28 + 132);
              }
            }
          }
        }
        ++v31;
      }
      while ( v31 < (unsigned int)KeQueryHighestNodeNumber() + 1 );
      v29 = v162;
    }
    ExFreePoolWithTag(v28, 'rDaR');
    LODWORD(v44) = 0;
    v28 = 0LL;
    v114 = 0;
    v158 = 0;
    if ( !*(_WORD *)(v3 + 4662) )
    {
LABEL_213:
      v41 = 0LL;
      goto LABEL_214;
    }
    v115 = v1;
    v116 = (char *)P;
    v139 = v115;
    while ( 1 )
    {
      v117 = &v116[v114 * v29];
      if ( !*((_WORD *)v117 + 1) )
      {
        break;
      }
      v118 = (*((unsigned __int16 *)v117 + 1) + KeQueryActiveProcessorCountEx(v114) - 1)
           / *((unsigned __int16 *)v117 + 1);
      if ( v118 != 1 )
      {
        v119 = v114 << 6;
        LOWORD(v120) = 0;
        v121 = 0;
        for ( k = 0; k < 0x40; ++k )
        {
          v123 = *(_QWORD *)(v3 + 4680);
          if ( *(_BYTE *)(k + v119 + v123) == 0xFF )
          {
            ++v121;
            *(_BYTE *)(k + v119 + v123) = v117[(unsigned __int16)v120 + 4];
            if ( v121 == v118 - 1 )
            {
              v121 = 0;
              v120 = ((unsigned int)(unsigned __int16)v120 + 1) % *((unsigned __int16 *)v117 + 1);
            }
          }
        }
LABEL_210:
        v29 = v162;
        v115 = v139;
        v114 = v158;
      }
      ++v114;
      LODWORD(v44) = 0;
      v158 = v114;
      if ( v114 >= *(_WORD *)(v3 + 4662) )
      {
        v1 = v159;
        v28 = 0LL;
        goto LABEL_213;
      }
    }
    LOWORD(v124) = 0;
    v125 = KeQueryActiveProcessorCountEx(v114);
    v126 = (char *)P;
    v127 = (char *)P;
    v140 = ((v115 >> 2) + v125 - 1) / (v115 >> 2);
    v128 = v140;
    v129 = 0;
    v130 = 0;
    v131 = v114 << 6;
    v132 = 64LL;
    do
    {
      if ( *(_BYTE *)(v131 + *(_QWORD *)(v3 + 4680)) == 0xFF )
      {
        if ( !*((_WORD *)v127 + 1) )
        {
          v133 = (unsigned __int16)v124;
          do
          {
            v134 = (v133 + 1) % (unsigned int)*(unsigned __int16 *)(v3 + 4662);
            v133 = (unsigned __int16)v134;
            LOWORD(v124) = v134;
            v127 = (char *)P + v162 * (unsigned int)(unsigned __int16)v134;
          }
          while ( !*((_WORD *)v127 + 1) );
          v3 = a1;
          v128 = v140;
          v126 = (char *)P;
        }
        ++v130;
        *(_BYTE *)(v131 + *(_QWORD *)(v3 + 4680)) = v127[v129 + 4];
        if ( v130 == v128 )
        {
          ++v129;
          v130 = 0;
          if ( v129 == *((_WORD *)v127 + 1) )
          {
            v124 = ((unsigned int)(unsigned __int16)v124 + 1) % *(unsigned __int16 *)(v3 + 4662);
            v127 = &v126[v162 * v124];
            v129 = 0;
          }
        }
      }
      v131 = (unsigned int)(v131 + 1);
      --v132;
    }
    while ( v132 );
    v116 = (char *)P;
    goto LABEL_210;
  }
  v140 = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( v1 >> 2 >= v140 )
  {
    v41 = 0LL;
    LODWORD(v44) = 0;
    goto LABEL_214;
  }
  ProcessorNumber = 0;
  memset_0(&Information, 0, sizeof(Information));
  memset_0(&v151, 0, sizeof(v151));
  v38 = 0;
  v39 = *(void **)(v3 + 8);
  Length = 80;
  v40 = 1024;
  v138 = 0;
  if ( g_MaximumProcessorCount )
  {
    v40 = g_MaximumProcessorCount;
  }
  v163 = 0;
  v157 = 0;
  v153 = 0;
  v41 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 56LL * v40, 0x72446152u, v39);
  v136 = v41;
  v42 = 0LL;
  if ( !v41
    || (v42 = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 2 * v40, 0x72446152u, *(void **)(v3 + 8)),
        LODWORD(v44) = 0,
        (v142 = v42) == 0LL) )
  {
    v4 = (_PROCESSOR_NUMBER)-1073741670;
    v43 = v42;
    goto LABEL_215;
  }
  v147 = &v42[v40];
  v45 = 0;
  v139 = 0;
  if ( !v140 )
  {
    goto LABEL_214;
  }
  v46 = 0;
  do
  {
    v47 = v44;
    ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(v45, &ProcessorNumber);
    LODWORD(v44) = 0;
    if ( ProcessorNumberFromIndex < 0 )
    {
      goto LABEL_135;
    }
    v49 = KeQueryLogicalProcessorRelationship(&ProcessorNumber, RelationProcessorModule, &Information, &Length);
    LODWORD(v44) = 0;
    if ( v49 < 0 )
    {
      goto LABEL_135;
    }
    v50 = 0;
    v51 = 0;
    v52 = KeQueryLogicalProcessorRelationship(&ProcessorNumber, RelationProcessorCore, &v151, &Length);
    LODWORD(v44) = 0;
    EfficiencyClass = 0;
    if ( v52 >= 0 )
    {
      EfficiencyClass = v151.Processor.EfficiencyClass;
    }
    v148 = EfficiencyClass;
    if ( v38 )
    {
      v54 = v136 + 40;
      v55 = v38;
      do
      {
        if ( *((_WORD *)v54 + 4) == Information.Processor.GroupMask[0].Group
          && *(_QWORD *)v54 == Information.Processor.GroupMask[0].Mask )
        {
          v47 = 1;
        }
        v54 += 56;
        --v55;
      }
      while ( v55 );
      if ( v47 )
      {
        v41 = v136;
        goto LABEL_135;
      }
    }
    v56 = v136;
    v57 = 56LL * v38;
    v136[v57 + 33] = -1;
    v44 = Information.Processor.GroupMask[0].Mask;
    if ( !Information.Processor.GroupMask[0].Mask )
    {
      v41 = v56;
      LODWORD(v44) = 0;
      goto LABEL_133;
    }
    v58 = v157;
    do
    {
      while ( 1 )
      {
        v59 = v58;
        v60 = v46;
        if ( _bittest64((const __int64 *)&v44, v50) )
        {
          break;
        }
        ++v50;
      }
      v61 = *(_QWORD *)(v3 + 4680);
      v44 &= ~(1LL << v50);
      if ( *(_BYTE *)(v50 + (Information.Processor.GroupMask[0].Group << 6) + v61) == 0xFF )
      {
        if ( !v51 )
        {
          v51 = 1;
          if ( v56[v57 + 33] == -1 )
          {
            v56[v57 + 33] = EfficiencyClass;
          }
        }
      }
      else
      {
        if ( v56[v57 + 33] == -1 )
        {
          v56[v57 + 33] = EfficiencyClass;
          v61 = *(_QWORD *)(v3 + 4680);
        }
        v62 = (unsigned __int8)v56[v57 + 32];
        if ( (unsigned __int8)v62 < 0x20u )
        {
          v63 = *(_BYTE *)(v50 + (Information.Processor.GroupMask[0].Group << 6) + v61);
          v64 = v136;
          v136[v57 + v62] = v63;
          ++v64[v57 + 32];
          v65 = *(_BYTE *)(v50 + (Information.Processor.GroupMask[0].Group << 6) + *(_QWORD *)(v3 + 4680));
          if ( (_BYTE)EfficiencyClass )
          {
            ++v58;
            v147[v59] = v65;
          }
          else
          {
            ++v46;
            v142[v60] = v65;
          }
        }
        v56 = v136;
      }
      ++v50;
    }
    while ( v44 );
    v157 = v58;
    v38 = v138;
    v163 = v46;
    if ( !v51 )
    {
      v41 = v136;
      goto LABEL_133;
    }
    v66 = Information.Processor.GroupMask[0].Mask;
    v67 = 0;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    if ( !Information.Processor.GroupMask[0].Mask )
    {
      goto LABEL_128;
    }
    v71 = 56LL * v138;
    do
    {
      while ( 1 )
      {
        v72 = v68;
        v73 = v69;
        if ( _bittest64((const __int64 *)&v66, v70) )
        {
          break;
        }
        ++v70;
      }
      v66 &= ~(1LL << v70);
      v74 = v70 + (Information.Processor.GroupMask[0].Group << 6);
      v144 = *(_QWORD *)(v3 + 4680);
      if ( *(_BYTE *)(v74 + v144) != 0xFF )
      {
        goto LABEL_123;
      }
      v75 = v136;
      if ( !v136[v71 + 32] )
      {
        if ( (_BYTE)v148 )
        {
          if ( v157 )
          {
            *(_BYTE *)(v74 + v144) = v147[v67];
            if ( v68 <= v67 )
            {
              v68 = v67;
            }
            v77 = (v67 + 1) % v157;
            goto LABEL_121;
          }
        }
        else if ( v46 )
        {
          *(_BYTE *)(v74 + v144) = v142[v67];
          if ( v68 <= v67 )
          {
            v68 = v67;
          }
          v77 = (v67 + 1) % v46;
LABEL_121:
          v67 = v77;
          v69 = v73;
          goto LABEL_123;
        }
        v69 = 1;
        goto LABEL_123;
      }
      v76 = v136[v71 + v67];
      if ( v76 != -1 )
      {
        *(_BYTE *)(v74 + v144) = v76;
        v67 = (v67 + 1) % (unsigned __int8)v75[v71 + 32];
      }
      v69 = v73;
      v68 = v72;
LABEL_123:
      ++v70;
      LODWORD(v44) = 0;
    }
    while ( v66 );
    v38 = v138;
    if ( v69 )
    {
      v78 = v153;
      if ( !v153 )
      {
        v78 = 1;
      }
      v153 = v78;
    }
LABEL_128:
    v41 = v136;
    v79 = 56LL * v38;
    if ( !v136[v79 + 32] && !v69 )
    {
      v136[v79 + 32] = v68 + 1;
    }
LABEL_133:
    *(_WORD *)&v41[56 * v38 + 48] = Information.Processor.GroupMask[0].Group;
    v80 = 56LL * v38++;
    v138 = v38;
    *(_QWORD *)&v41[v80 + 40] = Information.Processor.GroupMask[0].Mask;
LABEL_135:
    v45 = v139 + 1;
    v139 = v45;
  }
  while ( v45 < v140 );
  v1 = v159;
  v28 = v146;
  if ( v153 )
  {
    v81 = 0LL;
    v82 = 0;
    if ( v38 )
    {
      v83 = v163;
      v84 = v41 + 40;
      v85 = v38;
      v154 = v38;
      while ( *(v84 - 8) != (_BYTE)v44 )
      {
LABEL_159:
        v84 += 56;
        v154 = --v85;
        if ( !v85 )
        {
          v1 = v159;
          v28 = v146;
          v41 = v136;
          goto LABEL_214;
        }
      }
      v86 = -1;
      if ( *(v84 - 7) != 1 || !v157 )
      {
        if ( v83 )
        {
          v81 = v142;
          v87 = v83;
LABEL_147:
          v88 = *(_QWORD *)v84;
          if ( *(_QWORD *)v84 )
          {
            do
            {
              while ( !_bittest64(&v88, (unsigned int)v44) )
              {
                LODWORD(v44) = v44 + 1;
              }
              v89 = *(_QWORD *)(v3 + 4680);
              v88 &= ~(1LL << v44);
              v90 = (unsigned int)v44 + (*((unsigned __int16 *)v84 + 4) << 6);
              if ( *(_BYTE *)(v90 + v89) == 0xFF )
              {
                if ( v86 == -1 )
                {
                  *(_BYTE *)(v90 + v89) = v81[v82];
                  v91 = v82 + 1;
                  if ( v82 + 1 <= (unsigned __int8)*(v84 - 8) )
                  {
                    v91 = *(v84 - 8);
                  }
                  *(v84 - 8) = v91;
                  v82 = (v82 + 1) % v87;
                }
                else
                {
                  *(_BYTE *)(v90 + v89) = v86;
                  *(v84 - 8) = 1;
                }
              }
              LODWORD(v44) = v44 + 1;
            }
            while ( v88 );
            v85 = v154;
            v83 = v163;
          }
          LODWORD(v44) = 0;
          goto LABEL_159;
        }
        if ( !v157 )
        {
          v86 = v44;
          v87 = 1;
          goto LABEL_147;
        }
      }
      v81 = v147;
      v87 = v157;
      goto LABEL_147;
    }
  }
LABEL_214:
  v43 = v142;
  *(_WORD *)(v3 + 4660) = v1 & 0xFFFC ^ (*(_WORD *)(v3 + 4660) & 1 | 2);
  v4 = (_PROCESSOR_NUMBER)v44;
  if ( v28 )
  {
LABEL_215:
    ExFreePoolWithTag(v28, 'rDaR');
  }
  ExFreePoolWithTag(P, 'rDaR');
  if ( v41 )
  {
    ExFreePoolWithTag(v41, 'rDaR');
  }
  if ( v43 )
  {
    ExFreePoolWithTag(v43, 'rDaR');
  }
  return *(unsigned int *)&v4;
}
