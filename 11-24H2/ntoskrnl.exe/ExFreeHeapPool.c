/*
 * XREFs of ExFreeHeapPool
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     MiUnlockAndDereferenceVad
 *     MiUnlockAndDereferenceVadShared
 * Callees:
 *     EtwTracePool
 *     ExIsSpecialPoolAddress
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpCheckForLookaside
 *     ExpCheckForResource
 *     ExpCheckForWorker
 *     ExpFreePoolChecks
 *     ExpPoolFlagsToPoolType
 *     ExpPoolTrackerReturnLimit
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpRemovePoolTrackerExpansion
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KeBugCheckEx
 *     KeCheckForTimer
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memset_0
 *     MmDeterminePoolType
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PspReturnResourceQuota
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpFreeHeap
 *     RtlpHpLargeFree
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVaMgrCtxQuery
 *     RtlpHpVsContextFree
 *     RtlpInterlockedPushEntrySList
 *     RtlpLogHeapFailure
 *     VfPtFreePoolNotification
 *     ViFreeTrackedPool
 */

void __fastcall ExFreeHeapPool(ULONG_PTR BugCheckParameter1)
{
  unsigned int v1; // r15d
  unsigned __int64 v2; // r12
  int v3; // eax
  __int64 v4; // r13
  __int64 v5; // r13
  char v6; // al
  ULONG_PTR v7; // rsi
  char v8; // r8
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdi
  __int64 v17; // r14
  __int16 v18; // ax
  __int16 v19; // r15
  volatile CCHAR v20; // al
  __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // r11
  unsigned int v24; // edx
  unsigned int v25; // r10d
  int v26; // eax
  __int64 v27; // r8
  unsigned __int8 v28; // di
  _QWORD *v29; // rdx
  unsigned int k; // edx
  char *v31; // r8
  __int64 *i; // rax
  int v33; // r9d
  volatile signed __int64 *v34; // rdx
  volatile signed __int64 *v35; // rax
  ULONG_PTR v36; // r10
  signed __int64 v37; // rcx
  char v38; // r8
  ULONG_PTR v39; // r15
  __int64 v40; // rdx
  __int64 v41; // rbx
  __int64 v42; // rax
  ULONG_PTR v43; // rdx
  char v44; // r10
  ULONG_PTR v45; // r8
  __int64 v46; // r8
  char v47; // r11
  unsigned __int64 v48; // rdi
  __int64 *v49; // rsi
  unsigned __int64 v50; // r15
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rbx
  unsigned int v53; // eax
  unsigned int v54; // ecx
  __int64 v55; // r8
  int v56; // r9d
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r9
  __int64 v60; // rax
  __int64 *v61; // rax
  __int64 v62; // r8
  char v63; // cl
  int v64; // edx
  unsigned __int64 v65; // rdx
  __int64 *v66; // rtt
  __int64 *v67; // r9
  signed __int64 v68; // rax
  __int64 v69; // r10
  signed __int64 v70; // rax
  signed __int64 v71; // rtt
  signed __int64 v72; // r8
  unsigned int v73; // r9d
  volatile signed __int64 *v74; // rdx
  volatile signed __int64 *v75; // rax
  __int64 v76; // r10
  ULONG_PTR v77; // rbx
  signed __int64 v78; // rcx
  __int64 v79; // r11
  signed __int64 v80; // rax
  unsigned __int64 v81; // r9
  signed __int64 v82; // rbx
  signed __int64 v83; // rtt
  __int64 v84; // rsi
  __int16 v85; // di
  int v86; // r8d
  __int64 v87; // r11
  unsigned int v88; // edx
  unsigned int v89; // r10d
  int v90; // eax
  __int64 v91; // r9
  unsigned int v92; // r8d
  ULONG_PTR v93; // r14
  unsigned __int8 v94; // r15
  int v95; // r10d
  unsigned int v96; // edx
  char *v97; // rcx
  unsigned __int64 v98; // rcx
  __int64 v99; // rcx
  __int16 v100; // r14
  ULONG_PTR v101; // rdx
  __int16 v102; // ax
  unsigned int v103; // esi
  ULONG_PTR v104; // rbx
  ULONG_PTR v105; // rdi
  struct _KPROCESS *v106; // rdi
  __int64 v107; // r14
  ULONG_PTR v108; // r15
  char v109; // r13
  unsigned __int64 *v110; // r12
  unsigned __int64 v111; // r14
  unsigned __int64 v112; // rax
  unsigned __int64 *v113; // r8
  unsigned __int64 v114; // rdx
  ULONG_PTR v115; // r8
  unsigned __int64 v116; // r9
  signed __int64 v117; // rdx
  bool v118; // zf
  signed __int64 v119; // rax
  signed __int64 v120; // rsi
  bool v121; // cc
  signed __int64 v122; // rsi
  unsigned int v123; // eax
  unsigned int v124; // r14d
  ULONG_PTR v125; // rdi
  __int64 v126; // r9
  _WORD *v127; // rdx
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 *v130; // rcx
  __int64 *v131; // rdx
  signed __int32 v132; // eax
  signed __int32 v133; // ett
  int v134; // eax
  __int64 v135; // rax
  int v137; // eax
  __int64 v138; // rax
  __int64 v139; // rax
  unsigned __int64 v140; // rtt
  __int64 v141; // r8
  __int64 *v142; // r13
  ULONG_PTR v143; // r12
  unsigned __int64 *v144; // r14
  unsigned __int64 v145; // r15
  unsigned __int64 v146; // rax
  __int64 v147; // r8
  ULONG_PTR v148; // rdx
  ULONG_PTR v149; // r8
  unsigned __int64 v150; // r9
  signed __int64 v151; // rdx
  signed __int64 v152; // rax
  signed __int64 v153; // rsi
  signed __int64 BugCheckParameter4; // rsi
  unsigned __int64 v155; // rax
  volatile signed __int64 *v156; // rcx
  unsigned __int64 v157; // rtt
  __int64 v158; // r8
  __int64 v159; // rcx
  int v160; // eax
  volatile CCHAR v161; // al
  volatile CCHAR v162; // al
  volatile CCHAR v163; // al
  __int16 v164; // dx
  char *v165; // r11
  signed __int64 v166; // rax
  unsigned __int64 v167; // r10
  signed __int64 v168; // rbx
  signed __int64 v169; // rtt
  __int16 v170; // dx
  __int64 v171; // rdx
  __int64 v172; // rax
  __int64 v173; // r10
  __int64 v174; // rax
  __int64 v175; // rcx
  __int64 v176; // rdx
  __int64 v177; // rdx
  __int64 v178; // r8
  _BYTE *v179; // r8
  int v180; // ecx
  _BYTE *j; // r8
  __int64 v182; // rdi
  _WORD *v183; // rbx
  ULONG_PTR v184; // rsi
  unsigned __int8 CurrentIrql; // cl
  ULONG_PTR v186; // rdx
  unsigned __int64 v187; // r14
  _BYTE *v188; // rbx
  char v189[8]; // [rsp+30h] [rbp-79h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-71h]
  __int64 v191; // [rsp+40h] [rbp-69h]
  int v192; // [rsp+48h] [rbp-61h] BYREF
  int v193; // [rsp+4Ch] [rbp-5Dh] BYREF
  unsigned int v194[2]; // [rsp+50h] [rbp-59h] BYREF
  ULONG_PTR v195; // [rsp+58h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-49h] BYREF
  _DWORD v197[4]; // [rsp+78h] [rbp-31h]
  __int128 v198; // [rsp+88h] [rbp-21h]
  __int128 v199; // [rsp+98h] [rbp-11h] BYREF
  __int128 v200; // [rsp+A8h] [rbp-1h]
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+5Fh]
  ULONG_PTR v202; // [rsp+110h] [rbp+67h] BYREF
  __int64 v203; // [rsp+118h] [rbp+6Fh] BYREF
  char v204; // [rsp+120h] [rbp+77h] BYREF
  __int64 *SchedulingGroup; // [rsp+128h] [rbp+7Fh]

  v202 = BugCheckParameter1;
  v1 = 0;
  v2 = BugCheckParameter1;
  v198 = 0LL;
  LOWORD(v198) = 259;
  BYTE2(v198) = 0;
  if ( (_WORD)BugCheckParameter1 )
  {
    v3 = 0;
LABEL_3:
    v197[0] = 0x100000;
    v197[1] = 0x1000000;
    v4 = (unsigned int)v197[v3];
    v5 = (RtlpHpHeapGlobals ^ *(_QWORD *)((v2 & ~(v4 - 1)) + 0x10) ^ v2 & ~(v4 - 1)) - 192LL * v3 - 320;
    goto LABEL_4;
  }
  v139 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * ((BugCheckParameter1 - qword_140E68708) >> 20));
  if ( v139 )
  {
    v3 = v139 - 1;
    if ( v3 != 2 )
    {
      goto LABEL_3;
    }
  }
  v199 = 0LL;
  v200 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_140E68758, v2, (__int64)&v199);
  v5 = *(_QWORD *)v200;
LABEL_4:
  v203 = v5;
  if ( !v5 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, v2, 0LL);
  }
  if ( ExpSpecialAllocations )
  {
    for ( i = &qword_140EEF040; (__int64)i < (__int64)qword_140EEF060; ++i )
    {
      if ( v5 == *i )
      {
        _InterlockedDecrement(&ExpSpecialAllocations);
        v182 = MmDeterminePoolType(v2);
        v183 = (_WORD *)(v2 & 0xFFFFFFFFFFFFF000uLL);
        if ( byte_140FCFC68 )
        {
          if ( (unsigned __int64)v183 < 0xFFFF800000000000uLL )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v2 & 0xFFFFFFFFFFFFF000uLL, 0LL);
          }
          if ( v183 + 2048 < v183 )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v2 & 0xFFFFFFFFFFFFF000uLL, 0x1000uLL);
          }
          memset_0((void *)(KasaniShadow + ((unsigned __int64)(v183 + 0x400000000000LL) >> 3)), 0, 0x200uLL);
        }
        v184 = 4096 - (unsigned int)(v2 & 0xFFF);
        ExpFreePoolChecks(v2, v2);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql > (unsigned __int8)(((v182 & 0x100) == 0) + 1) )
        {
          KeBugCheckEx(0xC1u, CurrentIrql, 0x100uLL, v2, 0x31uLL);
        }
        v186 = *v183 & 0x1FFF;
        v187 = (v186 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v187 != v184 )
        {
          KeBugCheckEx(0xC1u, v2, *v183 & 0x1FFF, v184, 0x21uLL);
        }
        v179 = v183 + 8;
        v180 = HIWORD(*(_DWORD *)v183);
        if ( (*(_DWORD *)v183 & 0x4000) != 0 )
        {
          v179 = v183 + 12;
        }
        while ( (unsigned __int64)v179 < v2 )
        {
          if ( *v179 != (_BYTE)v180 )
          {
            KeBugCheckEx(0xC1u, v2, (ULONG_PTR)v179, *(unsigned int *)v183, 0x23uLL);
          }
          ++v179;
        }
        for ( j = (_BYTE *)(v186 + v2); (unsigned __int64)j < ((v2 + 4095) & 0xFFFFFFFFFFFFF000uLL); ++j )
        {
          if ( *j != (_BYTE)v180 )
          {
            KeBugCheckEx(0xC1u, v2, (ULONG_PTR)j, *(unsigned int *)v183, 0x24uLL);
          }
        }
        if ( (*(_DWORD *)v183 & 0x4000) != 0 )
        {
          ViFreeTrackedPool(v2, v186, (v182 & 0x100) != 0, 1);
        }
        v84 = *(unsigned int *)((v2 & 0xFFFFFFFFFFFFF000uLL) + 4);
        v192 = 0;
        LOBYTE(v202) = 0;
        v204 = 0;
        if ( (_DWORD)v84 == PoolHitTag )
        {
          __debugbreak();
        }
        if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
          && (int)ExpPoolFlagsToPoolType(v182, v182 & 0x10, &v192, &v202, &v204) >= 0 )
        {
          v170 = v192;
          if ( (_BYTE)v202 )
          {
            v170 = v192 | 8;
            v192 |= 8u;
          }
          EtwTracePool(3618, v170, v84, v2, v187);
        }
        v85 = v182 & 0xFFFB;
        v86 = PoolTrackTableMask;
        v87 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
        v88 = PoolTrackTableMask & ((40543 * v84) ^ ((unsigned __int64)(40543 * v84) >> 32));
        v89 = v88;
        while ( 1 )
        {
          v90 = *(_DWORD *)(v87 + 80LL * v88);
          v91 = v87 + 80LL * v88;
          if ( v90 == (_DWORD)v84 )
          {
            break;
          }
          if ( v90 || (v137 = *(_DWORD *)(PoolTrackTable + 80LL * v88)) == 0 )
          {
            v88 = v86 & (v88 + 1);
            if ( v88 == v89 )
            {
              ExpRemovePoolTrackerExpansion(v84, v187, v85);
              goto LABEL_105;
            }
          }
          else
          {
            *(_DWORD *)v91 = v137;
            v138 = *(_QWORD *)(PoolTrackTable + 80LL * v88 + 72);
            if ( v138 )
            {
              *(_QWORD *)(v91 + 72) = v138;
            }
          }
        }
        ExpPoolTrackerReturnLimit((v85 & 0x100) == 0, v187, v87 + 80LL * v88);
LABEL_105:
        RtlpHpFreeHeap(v5, v2 & 0xFFFFFFFFFFFFF000uLL, v92);
        return;
      }
    }
  }
  if ( (v2 & 0xFFF) != 0 )
  {
    v6 = *(_BYTE *)(v2 - 13);
    v7 = v2 - 16;
    SchedulingGroup = (__int64 *)(v2 - 16);
    if ( (v6 & 8) != 0 )
    {
      v98 = v2 - 16;
      if ( (v6 & 4) != 0 )
      {
        v98 = v7 - 16LL * (unsigned __int8)*(_WORD *)v7;
      }
      v99 = ExpPoolQuotaCookie ^ *(_QWORD *)(v98 + 8) ^ v98;
      if ( v99 && v99 != -1 && (!ExpSpecialAllocations || !(unsigned int)ExIsSpecialPoolAddress(v2)) )
      {
        if ( v2 >= 0xFFFF800000000000uLL && byte_140E38B28[((v2 >> 39) & 0x1FF) - 256] == 5 )
        {
          v100 = 256;
        }
        else
        {
          v100 = 64;
        }
        v101 = v2 - 16;
        if ( (*(_BYTE *)(v7 + 3) & 4) != 0 )
        {
          v101 = -16LL * (unsigned __int8)*(_WORD *)v7 + v7;
        }
        v102 = *(_WORD *)(v101 + 2);
        v103 = *(_DWORD *)(v101 + 4);
        v104 = 16LL * (unsigned __int8)v102;
        if ( (v102 & 0x800) != 0 )
        {
          v105 = *(_QWORD *)(v101 + 8) ^ v101;
          *(_QWORD *)(v101 + 8) = ExpPoolQuotaCookie ^ v101;
          v106 = (struct _KPROCESS *)(ExpPoolQuotaCookie ^ v105);
          if ( v106 )
          {
            if ( v106 != (struct _KPROCESS *)-1LL )
            {
              if ( (unsigned __int64)v106 < 0xFFFF800000000000uLL || (v106->Header.Type & 0x7F) != 3 )
              {
                if ( v101 )
                {
                  v1 = v103;
                }
                KeBugCheckEx(0xC2u, 0xDuLL, v2, v1, (ULONG_PTR)v106);
              }
              v107 = v100 & 0x100;
              if ( v106 != PsInitialSystemProcess )
              {
                SchedulingGroup = (__int64 *)v106[1].SchedulingGroup;
                v108 = v107 != 0;
                v195 = v108 << 7;
                v109 = PspResourceFlags[8 * v108];
                v110 = (unsigned __int64 *)&SchedulingGroup[16 * v108];
                _m_prefetchw(v110);
                v111 = *v110;
                v112 = v110[8];
                if ( v110[10] )
                {
                  if ( v112 > v111 )
                  {
                    v113 = (unsigned __int64 *)&qword_140F06808[7 * v108];
                    v114 = *v113;
                    if ( v112 - v111 > *v113 )
                    {
                      if ( v114 > v104 )
                      {
                        v114 = v104;
                      }
                      v140 = v110[8];
                      if ( v140 == _InterlockedCompareExchange64((volatile signed __int64 *)v110 + 8, v112 - v114, v112)
                        && _InterlockedExchangeAdd64((volatile signed __int64 *)v110 + 9, v114) + v114 > *v113 )
                      {
                        v141 = _InterlockedExchange64((volatile __int64 *)v110 + 9, 0LL);
                        if ( v141 )
                        {
                          PspReturnResourceQuota(v108, (__int64)v110, v141, 0);
                        }
                      }
                    }
                  }
                }
                v115 = v104;
                while ( 1 )
                {
                  do
                  {
                    v116 = v111;
                    if ( v104 < v111 )
                    {
                      v116 = v104;
                    }
                    v117 = 0LL;
                    if ( v104 < v111 )
                    {
                      v117 = v111 - v104;
                    }
                    v119 = _InterlockedCompareExchange64((volatile signed __int64 *)v110, v117, v111);
                    v118 = v111 == v119;
                    v111 = v119;
                  }
                  while ( !v118 );
                  v104 -= v116;
                  if ( !v104 )
                  {
                    break;
                  }
                  if ( SchedulingGroup == &PspSystemQuotaBlock )
                  {
                    KeBugCheckEx(0x21u, (ULONG_PTR)v106, v108, v115, v104);
                  }
                  SchedulingGroup = &PspSystemQuotaBlock;
                  v110 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v195);
                  _m_prefetchw((char *)&PspSystemQuotaBlock + v195);
                  v111 = *(__int64 *)((char *)&PspSystemQuotaBlock + v195);
                }
                if ( (v109 & 4) != 0 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)&v106[1].ThreadListHead.Blink + v108, -(__int64)v115);
                }
                v2 = v202;
                v5 = v203;
              }
              if ( ObpTraceFlags )
              {
                ObpPushStackInfo((_DWORD)v106 - 48);
              }
              v120 = _InterlockedExchangeAdd64(
                       (volatile signed __int64 *)&v106[-1].ExtendedFeatureDisableMask,
                       0xFFFFFFFFFFFFFFFFuLL);
              v121 = v120 <= 1;
              v122 = v120 - 1;
              if ( v121 )
              {
                if ( *(_QWORD *)&v106[-1].PrimaryGroup )
                {
                  KeBugCheckEx(
                    0x18u,
                    ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v106[-1].CpuPartitionList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v106 - 48) >> 8)],
                    (ULONG_PTR)v106,
                    3uLL,
                    *(_QWORD *)&v106[-1].PrimaryGroup);
                }
                if ( v122 < 0 )
                {
                  KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v106, 4uLL, v122);
                }
                ObpDeferObjectDeletion((signed __int64)&v106[-1].ExtendedFeatureDisableMask);
              }
            }
          }
        }
        v7 = v2 - 16;
      }
    }
    if ( (*(_BYTE *)(v7 + 3) & 4) != 0 )
    {
      v7 += -16LL * (unsigned __int8)*(_WORD *)v7;
      *(_BYTE *)(v7 + 3) |= 4u;
    }
    v8 = *(_BYTE *)(v7 + 3);
    v9 = 256LL;
    v10 = *(_DWORD *)(v7 + 4);
    if ( (v8 & 1) == 0 )
    {
      v9 = 128LL;
    }
    v11 = v9 | 4;
    if ( (v8 & 0x20) == 0 )
    {
      v11 = v9;
    }
    v12 = v11 | 2;
    v191 = v12;
    if ( (v8 & 8) != 0 )
    {
      v12 |= 1uLL;
      v191 = v12;
    }
    SchedulingGroup = (__int64 *)v7;
    if ( (v8 & 0xDE) != 0 )
    {
      v13 = v12 | 8;
      if ( (v8 & 4) == 0 )
      {
        v13 = v12;
      }
      v14 = v13 | 0x200;
      if ( v8 >= 0 )
      {
        v14 = v13;
      }
      v15 = v14 | 0x400;
      if ( (v8 & 0x40) == 0 )
      {
        v15 = v14;
      }
      v191 = v15;
      if ( (v8 & 8) == 0 )
      {
        v191 = v15;
        if ( (v8 & 0x10) != 0 )
        {
          v191 = v15 | 0x20;
        }
      }
    }
    v16 = v7 + 16;
    v17 = 16LL * (unsigned __int8)*(_WORD *)(v7 + 2);
    BugCheckParameter3 = v17;
  }
  else
  {
    if ( v2 >= 0xFFFF800000000000uLL && byte_140E38B28[((v2 >> 39) & 0x1FF) - 256] == 5 )
    {
      v93 = 256LL;
    }
    else
    {
      v93 = 64LL;
    }
    v94 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v94, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&ExpLargePoolTableLock);
      v132 = ExpLargePoolTableLock & 0x7FFFFFFF;
      while ( 1 )
      {
        v133 = v132;
        v132 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v132 + 1, v132);
        if ( v133 == v132 )
        {
          break;
        }
        if ( v132 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(&ExpLargePoolTableLock, v94);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpLargePoolTableLock, v94);
    }
    v95 = 1;
    v96 = (((40543 * (v2 >> 12)) >> 32) ^ (40543 * (v2 >> 12))) & (PoolBigPageTableSize - 1);
    while ( 1 )
    {
      v97 = (char *)PoolBigPageTable + 32 * v96;
      if ( *(_QWORD *)v97 == v2 )
      {
        break;
      }
      if ( ++v96 >= (unsigned __int64)PoolBigPageTableSize )
      {
        if ( !v95 )
        {
          goto LABEL_120;
        }
        v96 = 0;
        v95 = 0;
      }
    }
    if ( !v97 )
    {
LABEL_120:
      KeBugCheckEx(0x19u, 0x22uLL, v2, v93, 0LL);
    }
    v123 = *((_DWORD *)v97 + 3);
    v10 = *((_DWORD *)v97 + 2);
    v124 = (v123 >> 8) & 0xFFF;
    BugCheckParameter3 = *((_QWORD *)v97 + 2);
    v191 = v124;
    if ( (v123 & 0x100) != 0 )
    {
      v125 = v2 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v97 + 3);
    }
    else
    {
      v125 = -1LL;
    }
    _InterlockedDecrement(&ExpPoolBigEntriesInUse);
    *((_QWORD *)v97 + 3) = 0LL;
    _InterlockedIncrement64((volatile signed __int64 *)v97);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd(&ExpLargePoolTableLock, 0xBFFFFFFF);
      _InterlockedDecrement(&ExpLargePoolTableLock);
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpLargePoolTableLock, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v94);
    }
    __writecr8(v94);
    if ( v125 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( (PEPROCESS)v125 != PsInitialSystemProcess )
      {
        v142 = *(__int64 **)(v125 + 760);
        v143 = (v124 & 0x100) != 0LL;
        LOBYTE(SchedulingGroup) = PspResourceFlags[8 * v143];
        v195 = v143 << 7;
        v144 = (unsigned __int64 *)&v142[16 * v143];
        _m_prefetchw(v144);
        v145 = *v144;
        v146 = v144[8];
        if ( v144[10] )
        {
          v147 = 7 * v143;
          if ( v146 > v145 )
          {
            v148 = qword_140F06808[v147];
            if ( v146 - v145 > v148 )
            {
              if ( v148 > BugCheckParameter3 )
              {
                v148 = BugCheckParameter3;
              }
              v157 = v144[8];
              if ( v157 == _InterlockedCompareExchange64((volatile signed __int64 *)v144 + 8, v146 - v148, v146)
                && _InterlockedExchangeAdd64((volatile signed __int64 *)v144 + 9, v148) + v148 > qword_140F06808[v147] )
              {
                v158 = _InterlockedExchange64((volatile __int64 *)v144 + 9, 0LL);
                if ( v158 )
                {
                  PspReturnResourceQuota(v143, (__int64)v144, v158, 0);
                }
              }
            }
          }
        }
        v149 = BugCheckParameter3;
        while ( 1 )
        {
          do
          {
            v150 = v145;
            if ( v149 < v145 )
            {
              v150 = v149;
            }
            v151 = 0LL;
            if ( v149 < v145 )
            {
              v151 = v145 - v149;
            }
            v152 = _InterlockedCompareExchange64((volatile signed __int64 *)v144, v151, v145);
            v118 = v145 == v152;
            v145 = v152;
          }
          while ( !v118 );
          v149 -= v150;
          if ( !v149 )
          {
            break;
          }
          if ( v142 == &PspSystemQuotaBlock )
          {
            KeBugCheckEx(0x21u, v125, v143, BugCheckParameter3, v149);
          }
          v142 = &PspSystemQuotaBlock;
          v144 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v195);
          _m_prefetchw((char *)&PspSystemQuotaBlock + v195);
          v145 = *(__int64 *)((char *)&PspSystemQuotaBlock + v195);
        }
        if ( ((unsigned __int8)SchedulingGroup & 4) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v125 + 8 * v143 + 512), -(__int64)BugCheckParameter3);
        }
        v2 = v202;
        v5 = v203;
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v125 - 48);
      }
      v153 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v125 - 48), 0xFFFFFFFFFFFFFFFFuLL);
      v121 = v153 <= 1;
      BugCheckParameter4 = v153 - 1;
      if ( v121 )
      {
        if ( *(_QWORD *)(v125 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v125 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v125 - 48) >> 8)],
            v125,
            3uLL,
            *(_QWORD *)(v125 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v125, 4uLL, BugCheckParameter4);
        }
        ObpDeferObjectDeletion(v125 - 48);
      }
    }
    v17 = BugCheckParameter3;
    v7 = v2;
    SchedulingGroup = (__int64 *)v2;
    v16 = v2;
  }
  v18 = *(_WORD *)&KeNumberProcessorsGroup0[9];
  v19 = v191;
  if ( (v18 & 0x207) != 0 )
  {
    if ( (v191 & 0xC0) != 0 && (v18 & 0x200) != 0 )
    {
      ExpCheckForLookaside((_QWORD *)v7, v17);
    }
    v161 = KeNumberProcessorsGroup0[9];
    if ( (v161 & 1) != 0 )
    {
      KeCheckForTimer(v7, v17);
    }
    v162 = KeNumberProcessorsGroup0[9];
    if ( (v162 & 4) != 0 )
    {
      ExpCheckForResource(v7, v17);
    }
    v163 = KeNumberProcessorsGroup0[9];
    if ( (v163 & 2) != 0 )
    {
      ExpCheckForWorker(v7, v17);
    }
  }
  v20 = KeNumberProcessorsGroup0[9];
  if ( (v20 & 0x10) != 0 )
  {
    VfPtFreePoolNotification(v7, v10, v17, v2);
  }
  v193 = 0;
  LOBYTE(v203) = 0;
  v189[0] = 0;
  if ( v10 == PoolHitTag )
  {
    __debugbreak();
  }
  v21 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v21 = ExpPoolFlagsToPoolType(v191, v191 & 0x10, &v193, &v203, v189);
    if ( (int)v21 >= 0 )
    {
      v164 = v193;
      if ( (_BYTE)v203 )
      {
        v164 = v193 | 8;
        v193 |= 8u;
      }
      EtwTracePool(3618, v164, v10, v16, BugCheckParameter3);
    }
  }
  LODWORD(v21) = KeGetPcr()->Prcb.Number;
  v22 = PoolTrackTableMask;
  v23 = (__int64)*(&ExPoolTagTables + v21);
  v24 = PoolTrackTableMask & ((40543 * v10) ^ ((40543 * (unsigned __int64)v10) >> 32));
  v25 = v24;
  while ( 1 )
  {
    v26 = *(_DWORD *)(v23 + 80LL * v24);
    v27 = v23 + 80LL * v24;
    if ( v26 == v10 )
    {
      break;
    }
    if ( v26 || (v134 = *(_DWORD *)(PoolTrackTable + 80LL * v24)) == 0 )
    {
      v24 = v22 & (v24 + 1);
      if ( v24 == v25 )
      {
        LockHandle.LockQueue.Lock = &ExpTaggedPoolLock;
        LockHandle.LockQueue.Next = 0LL;
        *(_QWORD *)&LockHandle.OldIrql = 0LL;
        v28 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v28, 2);
        }
        LockHandle.OldIrql = v28;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v29 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&LockHandle);
          if ( v29 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v29);
          }
        }
        else
        {
          KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&ExpTaggedPoolLock);
        }
        for ( k = 0; ; ++k )
        {
          if ( k >= (unsigned __int64)PoolTrackTableExpansionSize )
          {
LABEL_228:
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v155 = -(__int64)BugCheckParameter3;
            v156 = (volatile signed __int64 *)((char *)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number)
                                             + 80 * (unsigned int)(PoolTrackTableSize - 1));
            if ( (v19 & 0x100) != 0 )
            {
              _InterlockedIncrement64(v156 + 6);
              _InterlockedAdd64(v156 + 4, v155);
            }
            else
            {
              _InterlockedIncrement64(v156 + 3);
              _InterlockedAdd64(v156 + 1, v155);
            }
            goto LABEL_56;
          }
          v31 = (char *)PoolTrackTableExpansion + 80 * k;
          if ( *(_DWORD *)v31 == v10 )
          {
            break;
          }
          if ( !*(_DWORD *)v31 )
          {
            goto LABEL_228;
          }
        }
        if ( (v19 & 0x100) != 0 )
        {
          v33 = 0;
          v34 = (volatile signed __int64 *)(v31 + 32);
          v35 = (volatile signed __int64 *)(v31 + 48);
        }
        else
        {
          v33 = 1;
          v34 = (volatile signed __int64 *)(v31 + 8);
          v35 = (volatile signed __int64 *)(v31 + 24);
        }
        _InterlockedIncrement64(v35);
        v36 = BugCheckParameter3;
        v37 = _InterlockedExchangeAdd64(v34, -(__int64)BugCheckParameter3);
        if ( *((_QWORD *)v31 + 9) )
        {
          v165 = &v31[8 * v33];
          if ( (v165[56] & 1) == 0 )
          {
            v166 = *((_QWORD *)v165 + 7);
            v167 = (4 * v36 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
            if ( v167 == 64 )
            {
              v167 = 128LL;
            }
            while ( 1 )
            {
              v168 = v167 + v37;
              if ( v37 >= v166 || v168 >= v166 )
              {
                break;
              }
              v169 = v166;
              v166 = _InterlockedCompareExchange64((volatile signed __int64 *)v165 + 7, v168, v166);
              if ( v169 == v166 )
              {
                v171 = *((_QWORD *)v31 + 9);
                v172 = v166 - v168;
                v173 = -v172;
                if ( v172 >= 0 )
                {
                  v173 = v172;
                }
                if ( *(_QWORD *)(v171 + 24LL * v33 + 16) || *(_QWORD *)(v171 + 24LL * v33 + 24) )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v171 + 24LL * v33 + 32), -v173);
                }
                break;
              }
              v37 = *v34;
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_56;
      }
    }
    else
    {
      *(_DWORD *)v27 = v134;
      v135 = *(_QWORD *)(PoolTrackTable + 80LL * v24 + 72);
      if ( v135 )
      {
        *(_QWORD *)(v27 + 72) = v135;
      }
    }
  }
  if ( (v19 & 0x100) != 0 )
  {
    v73 = 0;
    v74 = (volatile signed __int64 *)(v27 + 32);
    v75 = (volatile signed __int64 *)(v27 + 48);
    v76 = 0LL;
  }
  else
  {
    v73 = 1;
    v74 = (volatile signed __int64 *)(v27 + 8);
    v75 = (volatile signed __int64 *)(v27 + 24);
    v76 = 24LL;
  }
  _InterlockedIncrement64(v75);
  v77 = BugCheckParameter3;
  v78 = _InterlockedExchangeAdd64(v74, -(__int64)BugCheckParameter3);
  if ( *(_QWORD *)(v27 + 72) )
  {
    v79 = v27 + 8LL * v73;
    if ( (*(_BYTE *)(v79 + 56) & 1) == 0 )
    {
      v80 = *(_QWORD *)(v79 + 56);
      v81 = (4 * v77 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
      if ( v81 == 64 )
      {
        v81 = 128LL;
      }
      while ( 1 )
      {
        v82 = v81 + v78;
        if ( v78 >= v80 || v82 >= v80 )
        {
          break;
        }
        v83 = v80;
        v80 = _InterlockedCompareExchange64((volatile signed __int64 *)(v79 + 56), v82, v80);
        if ( v83 == v80 )
        {
          v174 = v80 - v82;
          v175 = -v174;
          if ( v174 >= 0 )
          {
            v175 = v174;
          }
          v176 = v76 + *(_QWORD *)(v27 + 72);
          if ( *(_QWORD *)(v176 + 16) || *(_QWORD *)(v176 + 24) )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v176 + 32), -v175);
          }
          break;
        }
        v78 = *v74;
      }
    }
  }
LABEL_56:
  if ( (v19 & 0x400) != 0 )
  {
    v38 = HIBYTE(v19) & 1;
    v39 = BugCheckParameter3;
    ViFreeTrackedPool(v2, BugCheckParameter3, v38, 0);
  }
  else
  {
    v39 = BugCheckParameter3;
  }
  if ( byte_140FCFC68 )
  {
    if ( v7 < 0xFFFF800000000000uLL )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v7, 0LL);
    }
    if ( (v7 & 7) != 0 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v7, 8uLL);
    }
    if ( v39 + v7 < v7 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v7, v39);
    }
    v188 = (_BYTE *)(KasaniShadow + ((v7 + 0x800000000000LL) >> 3));
    if ( v39 >> 3 )
    {
      memset_0((void *)(KasaniShadow + ((v7 + 0x800000000000LL) >> 3)), 0, v39 >> 3);
      v188 += v39 >> 3;
    }
    if ( (v39 & 7) != 0 )
    {
      *v188 = v39 & 7;
    }
  }
  v40 = *(_QWORD *)(v5 + 56);
  if ( v39 - 513 > 0xD7F
    || !v40
    || ((v159 = v40
              + (((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v39 + 15) >> 4)) - 33 + 1LL) << 6),
         ++*(_DWORD *)(v159 + 28),
         *(_WORD *)v159 >= *(_WORD *)(v159 + 16))
      ? (++*(_DWORD *)(v159 + 32), v160 = 0)
      : (RtlpInterlockedPushEntrySList((PSLIST_HEADER)v159, (PSLIST_ENTRY)v7), v160 = 1),
        !v160) )
  {
    if ( (_WORD)v7 )
    {
      v41 = v5 + 320;
    }
    else
    {
      v42 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * ((v7 - qword_140E68708) >> 20));
      if ( !v42 || (_DWORD)v42 == 3 )
      {
        RtlpHpLargeFree(v5, v7);
        return;
      }
      v41 = v5 + 320;
      if ( (_DWORD)v42 == 2 )
      {
        v41 = v5 + 512;
      }
    }
    v43 = v7 & *(_QWORD *)v41;
    if ( !(RtlpHpHeapGlobals ^ v43 ^ *(_QWORD *)(v43 + 0x10) ^ v41) )
    {
      v44 = *(_BYTE *)(v41 + 8);
      v45 = v43 + 32LL * ((unsigned int)(v7 - v43) >> v44);
      v46 = -32LL * *(unsigned __int8 *)(v45 + 26) + v45;
      v47 = *(_BYTE *)(v46 + 24);
      v48 = v43 + ((__int64)(v46 - v43) >> 5 << v44);
      if ( (v48 == v7) + v47 == 11 )
      {
        v49 = *(__int64 **)(v41 + 24);
        v50 = (unsigned __int64)SchedulingGroup;
        v51 = (unsigned __int64)*(unsigned __int16 *)(v48 + 44) << 6;
        v52 = (((unsigned int)SchedulingGroup
              - ((_DWORD)v48
               + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v48 + 40) ^ (unsigned int)(v48 >> 12)) >> 16)))
             * (unsigned __int64)*(unsigned int *)((char *)v49 + v51 + 72)) >> 32;
        if ( (_DWORD)SchedulingGroup
           - ((_DWORD)v48
            + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v48 + 40) ^ (unsigned int)(v48 >> 12)) >> 16)) != (unsigned __int16)(qword_140E28388 ^ *(_WORD *)(v48 + 40) ^ (v48 >> 12)) * ((((unsigned int)SchedulingGroup - ((_DWORD)v48 + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v48 + 40) ^ (unsigned int)(v48 >> 12)) >> 16))) * (unsigned __int64)*(unsigned int *)((char *)v49 + v51 + 72)) >> 32) )
        {
          return;
        }
        v53 = (*((_DWORD *)v49 + 19) >> 13) & 0x3FFFF;
        _BitScanReverse(&v54, v53);
        v55 = (*((_DWORD *)v49 + 19) >> 4) & 0x1FF;
        v56 = 1 << v54;
        v57 = v54 - 2;
        v194[1] = v57;
        v58 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v57) + 8LL * (v53 ^ v56) + 8)
                        + 8 * v55);
        if ( !v58 )
        {
          LOWORD(v58) = RtlpHpLfhThreadDataInitializeSet((__int64)v49);
        }
        if ( (_WORD)v58 != *(_WORD *)(v48 + 46) || *(_BYTE *)(v48 + 22) == 1 )
        {
          v59 = v52;
          v60 = *(_QWORD *)(v48 + 8 * (v52 >> 6) + 64);
          if ( _bittest64(&v60, v52 & 0x3F) )
          {
            v61 = *(__int64 **)(v48 + 16);
            do
            {
              v191 = (__int64)v61;
              SchedulingGroup = v61;
              if ( BYTE6(v61) == 1 )
              {
                BYTE6(SchedulingGroup) = 2;
              }
              if ( v50 )
              {
                v62 = v49[10];
                v63 = (char)SchedulingGroup;
                *(_WORD *)v50 = (_WORD)SchedulingGroup;
                v64 = __ROL4__(*(_DWORD *)v50 ^ v62, v63);
                LOWORD(SchedulingGroup) = v52 + 1;
                *(_DWORD *)(v50 + 8) = v50 ^ HIDWORD(v62) ^ v64;
              }
              ++WORD1(SchedulingGroup);
              v65 = (unsigned __int64)*(unsigned __int16 *)(v48 + 44) << 6;
              v66 = v61;
              v61 = (__int64 *)_InterlockedCompareExchange64(
                                 (volatile signed __int64 *)(v48 + 16),
                                 (signed __int64)SchedulingGroup,
                                 (signed __int64)v61);
            }
            while ( v66 != v61 );
            if ( !*((_BYTE *)v49 + v65 + 92) )
            {
              *((_BYTE *)v49 + v65 + 92) = 1;
              if ( !(BYTE1(**(_QWORD **)(*v49 + 56)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD *)(*v49 + 56));
              }
            }
            if ( BYTE6(v191) == 1 )
            {
              v67 = &v49[8 * WORD2(v191)];
              _m_prefetchw(v67 + 1);
              v68 = v67[1];
              v69 = *(_QWORD *)(v48 + 24);
              *(_QWORD *)(v48 + 24) = v69 & 0xFFF | (v68 - (v68 & 0xFFF));
              v71 = v68;
              v70 = _InterlockedCompareExchange64(v67 + 1, v68 & 0xFFF | v48, v68);
              if ( v71 != v70 )
              {
                do
                {
                  v72 = v70;
                  *(_QWORD *)(v48 + 24) = v69 ^ (v70 ^ v69) & 0xFFFFFFFFFFFFF000uLL;
                  v70 = _InterlockedCompareExchange64(v67 + 1, v48 | v70 & 0xFFF, v70);
                }
                while ( v70 != v72 );
              }
            }
            return;
          }
        }
        else
        {
          v177 = *(_QWORD *)(v48 + 8 * (v52 >> 6) + 64);
          v178 = __ROL8__(-2LL, v52 & 0x3F);
          v59 = v52;
          *(_QWORD *)(v48 + 8 * (v52 >> 6) + 64) = v177 & v178;
          if ( (~v178 & v177) != 0 )
          {
            ++*(_WORD *)(v48 + 32);
            return;
          }
        }
        RtlpLogHeapFailure(17, *v49, v50, v48, v59, 0LL);
        return;
      }
      v126 = v46 & *(_QWORD *)v41;
      v194[0] = 0;
      v127 = (_WORD *)(v126 + ((v46 - v126) >> 5 << v44));
      if ( (v47 & 3) == 3 )
      {
        if ( (_WORD *)v7 == v127 )
        {
          goto LABEL_184;
        }
        if ( v47 == 15 )
        {
          if ( v7 > (unsigned __int64)v127 )
          {
            if ( (unsigned int)RtlpHpVsContextFree(*(_QWORD *)(v41 + 32), v127, v7, v194) )
            {
              v128 = *(_QWORD *)(v41 + 24);
              if ( v194[0] < *(unsigned __int16 *)(v128 + 68) )
              {
                v129 = v128
                     + 8LL
                     * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap
                                      + ((unsigned __int64)(v194[0] + 15) >> 4))
                      - 1);
                do
                {
                  SchedulingGroup = *(__int64 **)(v129 + 448);
                  v130 = SchedulingGroup;
                  v131 = SchedulingGroup;
                  if ( ((unsigned __int8)SchedulingGroup & 1) == 0 )
                  {
                    break;
                  }
                  if ( WORD1(SchedulingGroup) > 1u )
                  {
                    --WORD1(SchedulingGroup);
                    v131 = SchedulingGroup;
                  }
                }
                while ( (__int64 *)_InterlockedCompareExchange64(
                                     (volatile signed __int64 *)(v129 + 448),
                                     (signed __int64)v131,
                                     (signed __int64)v130) != v130 );
              }
            }
            return;
          }
LABEL_184:
          RtlpHpSegPageRangeShrink(v41, v46, v46);
          return;
        }
      }
    }
    RtlpLogHeapFailure(9, *(_QWORD *)(v41 + 56), v7, 0LL, 0LL, 0LL);
  }
}
