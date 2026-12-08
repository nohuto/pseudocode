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
  __int16 v18; // r15
  __int64 v19; // rax
  int v20; // r9d
  __int64 v21; // r11
  unsigned int v22; // edx
  unsigned int v23; // r10d
  int v24; // eax
  __int64 v25; // r8
  unsigned __int8 v26; // di
  _QWORD *v27; // rdx
  unsigned int k; // edx
  char *v29; // r8
  __int64 *i; // rax
  int v31; // r9d
  volatile signed __int64 *v32; // rdx
  volatile signed __int64 *v33; // rax
  ULONG_PTR v34; // r10
  signed __int64 v35; // rcx
  char v36; // r8
  ULONG_PTR v37; // r15
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rax
  ULONG_PTR v41; // rdx
  char v42; // r10
  ULONG_PTR v43; // r8
  __int64 v44; // r8
  char v45; // r11
  unsigned __int64 v46; // rdi
  __int64 *v47; // rsi
  unsigned __int64 v48; // r15
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rbx
  unsigned int v51; // eax
  unsigned int v52; // ecx
  __int64 v53; // r8
  int v54; // r9d
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 *v59; // rax
  __int64 v60; // r8
  char v61; // cl
  int v62; // edx
  unsigned __int64 v63; // rdx
  __int64 *v64; // rtt
  __int64 *v65; // r9
  signed __int64 v66; // rax
  __int64 v67; // r10
  signed __int64 v68; // rax
  signed __int64 v69; // rtt
  signed __int64 v70; // r8
  unsigned int v71; // r9d
  volatile signed __int64 *v72; // rdx
  volatile signed __int64 *v73; // rax
  __int64 v74; // r10
  ULONG_PTR v75; // rbx
  signed __int64 v76; // rcx
  __int64 v77; // r11
  signed __int64 v78; // rax
  unsigned __int64 v79; // r9
  signed __int64 v80; // rbx
  signed __int64 v81; // rtt
  __int64 v82; // rsi
  __int16 v83; // di
  int v84; // r8d
  __int64 v85; // r11
  unsigned int v86; // edx
  unsigned int v87; // r10d
  int v88; // eax
  __int64 v89; // r9
  unsigned int v90; // r8d
  ULONG_PTR v91; // r14
  unsigned __int8 v92; // r15
  int v93; // r10d
  unsigned int v94; // edx
  char *v95; // rcx
  unsigned __int64 v96; // rcx
  __int64 v97; // rcx
  __int16 v98; // r14
  ULONG_PTR v99; // rdx
  __int16 v100; // ax
  unsigned int v101; // esi
  ULONG_PTR v102; // rbx
  ULONG_PTR v103; // rdi
  struct _KPROCESS *v104; // rdi
  __int64 v105; // r14
  ULONG_PTR v106; // r15
  char v107; // r13
  unsigned __int64 *v108; // r12
  unsigned __int64 v109; // r14
  unsigned __int64 v110; // rax
  unsigned __int64 *v111; // r8
  unsigned __int64 v112; // rdx
  ULONG_PTR v113; // r8
  unsigned __int64 v114; // r9
  signed __int64 v115; // rdx
  bool v116; // zf
  signed __int64 v117; // rax
  signed __int64 v118; // rsi
  bool v119; // cc
  signed __int64 v120; // rsi
  unsigned int v121; // eax
  unsigned int v122; // r14d
  ULONG_PTR v123; // rdi
  __int64 v124; // r9
  _WORD *v125; // rdx
  __int64 v126; // r8
  __int64 v127; // r9
  __int64 *v128; // rcx
  __int64 *v129; // rdx
  signed __int32 v130; // eax
  signed __int32 v131; // ett
  int v132; // eax
  __int64 v133; // rax
  int v135; // eax
  __int64 v136; // rax
  __int64 v137; // rax
  unsigned __int64 v138; // rtt
  __int64 v139; // r8
  __int64 *v140; // r13
  ULONG_PTR v141; // r12
  unsigned __int64 *v142; // r14
  unsigned __int64 v143; // r15
  unsigned __int64 v144; // rax
  __int64 v145; // r8
  ULONG_PTR v146; // rdx
  ULONG_PTR v147; // r8
  unsigned __int64 v148; // r9
  signed __int64 v149; // rdx
  signed __int64 v150; // rax
  signed __int64 v151; // rsi
  signed __int64 BugCheckParameter4; // rsi
  unsigned __int64 v153; // rax
  volatile signed __int64 *v154; // rcx
  unsigned __int64 v155; // rtt
  __int64 v156; // r8
  __int64 v157; // rcx
  int v158; // eax
  __int16 v159; // dx
  char *v160; // r11
  signed __int64 v161; // rax
  unsigned __int64 v162; // r10
  signed __int64 v163; // rbx
  signed __int64 v164; // rtt
  __int16 v165; // dx
  __int64 v166; // rdx
  __int64 v167; // rax
  __int64 v168; // r10
  __int64 v169; // rax
  __int64 v170; // rcx
  __int64 v171; // rdx
  __int64 v172; // rdx
  __int64 v173; // r8
  _BYTE *v174; // r8
  int v175; // ecx
  _BYTE *j; // r8
  __int64 v177; // rdi
  _WORD *v178; // rbx
  ULONG_PTR v179; // rsi
  unsigned __int8 CurrentIrql; // cl
  ULONG_PTR v181; // rdx
  unsigned __int64 v182; // r14
  _BYTE *v183; // rbx
  char v184[8]; // [rsp+30h] [rbp-79h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+38h] [rbp-71h]
  __int64 v186; // [rsp+40h] [rbp-69h]
  int v187; // [rsp+48h] [rbp-61h] BYREF
  int v188; // [rsp+4Ch] [rbp-5Dh] BYREF
  unsigned int v189[2]; // [rsp+50h] [rbp-59h] BYREF
  ULONG_PTR v190; // [rsp+58h] [rbp-51h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-49h] BYREF
  _DWORD v192[4]; // [rsp+78h] [rbp-31h]
  __int128 v193; // [rsp+88h] [rbp-21h]
  __int128 v194; // [rsp+98h] [rbp-11h] BYREF
  __int128 v195; // [rsp+A8h] [rbp-1h]
  __int64 retaddr; // [rsp+108h] [rbp+5Fh]
  ULONG_PTR v197; // [rsp+110h] [rbp+67h] BYREF
  __int64 v198; // [rsp+118h] [rbp+6Fh] BYREF
  char v199; // [rsp+120h] [rbp+77h] BYREF
  __int64 *SchedulingGroup; // [rsp+128h] [rbp+7Fh]

  v197 = BugCheckParameter1;
  v1 = 0;
  v2 = BugCheckParameter1;
  v193 = 0LL;
  LOWORD(v193) = 259;
  BYTE2(v193) = 0;
  if ( (_WORD)BugCheckParameter1 )
  {
    v3 = 0;
LABEL_3:
    v192[0] = 0x100000;
    v192[1] = 0x1000000;
    v4 = (unsigned int)v192[v3];
    v5 = (RtlpHpHeapGlobals ^ *(_QWORD *)((v2 & ~(v4 - 1)) + 0x10) ^ v2 & ~(v4 - 1)) - 192LL * v3 - 320;
    goto LABEL_4;
  }
  v137 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68790, 2 * ((BugCheckParameter1 - qword_140E68788) >> 20));
  if ( v137 )
  {
    v3 = v137 - 1;
    if ( v3 != 2 )
    {
      goto LABEL_3;
    }
  }
  v194 = 0LL;
  v195 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)dword_140E687D8, v2, (__int64)&v194);
  v5 = *(_QWORD *)v195;
LABEL_4:
  v198 = v5;
  if ( !v5 )
  {
    KeBugCheckEx(0xC2u, 0LL, 0LL, v2, 0LL);
  }
  if ( ExpSpecialAllocations )
  {
    for ( i = qword_140EEF0C0; (__int64)i < (__int64)qword_140EEF0E0; ++i )
    {
      if ( v5 == *i )
      {
        _InterlockedDecrement(&ExpSpecialAllocations);
        v177 = MmDeterminePoolType(v2);
        v178 = (_WORD *)(v2 & 0xFFFFFFFFFFFFF000uLL);
        if ( byte_140FCFC68 )
        {
          if ( (unsigned __int64)v178 < 0xFFFF800000000000uLL )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v2 & 0xFFFFFFFFFFFFF000uLL, 0LL);
          }
          if ( v178 + 2048 < v178 )
          {
            KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v2 & 0xFFFFFFFFFFFFF000uLL, 0x1000uLL);
          }
          memset_0((void *)(KasaniShadow + ((unsigned __int64)(v178 + 0x400000000000LL) >> 3)), 0, 0x200uLL);
        }
        v179 = 4096 - (unsigned int)(v2 & 0xFFF);
        ExpFreePoolChecks((__int64 *)v2, *(_DWORD *)((v2 & 0xFFFFFFFFFFFFF000uLL) + 4), v179, 128, v2);
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql > (unsigned __int8)(((v177 & 0x100) == 0) + 1) )
        {
          KeBugCheckEx(0xC1u, CurrentIrql, 0x100uLL, v2, 0x31uLL);
        }
        v181 = *v178 & 0x1FFF;
        v182 = (v181 + 15) & 0xFFFFFFFFFFFFFFF0uLL;
        if ( v182 != v179 )
        {
          KeBugCheckEx(0xC1u, v2, *v178 & 0x1FFF, v179, 0x21uLL);
        }
        v174 = v178 + 8;
        v175 = HIWORD(*(_DWORD *)v178);
        if ( (*(_DWORD *)v178 & 0x4000) != 0 )
        {
          v174 = v178 + 12;
        }
        while ( (unsigned __int64)v174 < v2 )
        {
          if ( *v174 != (_BYTE)v175 )
          {
            KeBugCheckEx(0xC1u, v2, (ULONG_PTR)v174, *(unsigned int *)v178, 0x23uLL);
          }
          ++v174;
        }
        for ( j = (_BYTE *)(v181 + v2); (unsigned __int64)j < ((v2 + 4095) & 0xFFFFFFFFFFFFF000uLL); ++j )
        {
          if ( *j != (_BYTE)v175 )
          {
            KeBugCheckEx(0xC1u, v2, (ULONG_PTR)j, *(unsigned int *)v178, 0x24uLL);
          }
        }
        if ( (*(_DWORD *)v178 & 0x4000) != 0 )
        {
          ViFreeTrackedPool(v2, v181, (v177 & 0x100) != 0, 1);
        }
        v82 = *(unsigned int *)((v2 & 0xFFFFFFFFFFFFF000uLL) + 4);
        v187 = 0;
        LOBYTE(v197) = 0;
        v199 = 0;
        if ( (_DWORD)v82 == PoolHitTag )
        {
          __debugbreak();
        }
        if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0
          && (int)ExpPoolFlagsToPoolType(v177, v177 & 0x10, &v187, &v197, &v199) >= 0 )
        {
          v165 = v187;
          if ( (_BYTE)v197 )
          {
            v165 = v187 | 8;
            v187 |= 8u;
          }
          EtwTracePool(3618, v165, v82, v2, v182);
        }
        v83 = v177 & 0xFFFB;
        v84 = PoolTrackTableMask;
        v85 = (__int64)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number);
        v86 = PoolTrackTableMask & ((40543 * v82) ^ ((unsigned __int64)(40543 * v82) >> 32));
        v87 = v86;
        while ( 1 )
        {
          v88 = *(_DWORD *)(v85 + 80LL * v86);
          v89 = v85 + 80LL * v86;
          if ( v88 == (_DWORD)v82 )
          {
            break;
          }
          if ( v88 || (v135 = *(_DWORD *)(PoolTrackTable + 80LL * v86)) == 0 )
          {
            v86 = v84 & (v86 + 1);
            if ( v86 == v87 )
            {
              ExpRemovePoolTrackerExpansion(v82, v182, v83);
              goto LABEL_105;
            }
          }
          else
          {
            *(_DWORD *)v89 = v135;
            v136 = *(_QWORD *)(PoolTrackTable + 80LL * v86 + 72);
            if ( v136 )
            {
              *(_QWORD *)(v89 + 72) = v136;
            }
          }
        }
        ExpPoolTrackerReturnLimit((v83 & 0x100) == 0, v182, v85 + 80LL * v86);
LABEL_105:
        RtlpHpFreeHeap(v5, v2 & 0xFFFFFFFFFFFFF000uLL, v90);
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
      v96 = v2 - 16;
      if ( (v6 & 4) != 0 )
      {
        v96 = v7 - 16LL * (unsigned __int8)*(_WORD *)v7;
      }
      v97 = ExpPoolQuotaCookie ^ *(_QWORD *)(v96 + 8) ^ v96;
      if ( v97 && v97 != -1 && (!ExpSpecialAllocations || !(unsigned int)ExIsSpecialPoolAddress(v2)) )
      {
        if ( v2 >= 0xFFFF800000000000uLL && byte_140E38C28[((v2 >> 39) & 0x1FF) - 256] == 5 )
        {
          v98 = 256;
        }
        else
        {
          v98 = 64;
        }
        v99 = v2 - 16;
        if ( (*(_BYTE *)(v7 + 3) & 4) != 0 )
        {
          v99 = -16LL * (unsigned __int8)*(_WORD *)v7 + v7;
        }
        v100 = *(_WORD *)(v99 + 2);
        v101 = *(_DWORD *)(v99 + 4);
        v102 = 16LL * (unsigned __int8)v100;
        if ( (v100 & 0x800) != 0 )
        {
          v103 = *(_QWORD *)(v99 + 8) ^ v99;
          *(_QWORD *)(v99 + 8) = ExpPoolQuotaCookie ^ v99;
          v104 = (struct _KPROCESS *)(ExpPoolQuotaCookie ^ v103);
          if ( v104 )
          {
            if ( v104 != (struct _KPROCESS *)-1LL )
            {
              if ( (unsigned __int64)v104 < 0xFFFF800000000000uLL || (v104->Header.Type & 0x7F) != 3 )
              {
                if ( v99 )
                {
                  v1 = v101;
                }
                KeBugCheckEx(0xC2u, 0xDuLL, v2, v1, (ULONG_PTR)v104);
              }
              v105 = v98 & 0x100;
              if ( v104 != PsInitialSystemProcess )
              {
                SchedulingGroup = (__int64 *)v104[1].SchedulingGroup;
                v106 = v105 != 0;
                v190 = v106 << 7;
                v107 = PspResourceFlags[8 * v106];
                v108 = (unsigned __int64 *)&SchedulingGroup[16 * v106];
                _m_prefetchw(v108);
                v109 = *v108;
                v110 = v108[8];
                if ( v108[10] )
                {
                  if ( v110 > v109 )
                  {
                    v111 = (unsigned __int64 *)&qword_140F06888[7 * v106];
                    v112 = *v111;
                    if ( v110 - v109 > *v111 )
                    {
                      if ( v112 > v102 )
                      {
                        v112 = v102;
                      }
                      v138 = v108[8];
                      if ( v138 == _InterlockedCompareExchange64((volatile signed __int64 *)v108 + 8, v110 - v112, v110)
                        && _InterlockedExchangeAdd64((volatile signed __int64 *)v108 + 9, v112) + v112 > *v111 )
                      {
                        v139 = _InterlockedExchange64((volatile __int64 *)v108 + 9, 0LL);
                        if ( v139 )
                        {
                          PspReturnResourceQuota(v106, (__int64)v108, v139, 0);
                        }
                      }
                    }
                  }
                }
                v113 = v102;
                while ( 1 )
                {
                  do
                  {
                    v114 = v109;
                    if ( v102 < v109 )
                    {
                      v114 = v102;
                    }
                    v115 = 0LL;
                    if ( v102 < v109 )
                    {
                      v115 = v109 - v102;
                    }
                    v117 = _InterlockedCompareExchange64((volatile signed __int64 *)v108, v115, v109);
                    v116 = v109 == v117;
                    v109 = v117;
                  }
                  while ( !v116 );
                  v102 -= v114;
                  if ( !v102 )
                  {
                    break;
                  }
                  if ( SchedulingGroup == &PspSystemQuotaBlock )
                  {
                    KeBugCheckEx(0x21u, (ULONG_PTR)v104, v106, v113, v102);
                  }
                  SchedulingGroup = &PspSystemQuotaBlock;
                  v108 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v190);
                  _m_prefetchw((char *)&PspSystemQuotaBlock + v190);
                  v109 = *(__int64 *)((char *)&PspSystemQuotaBlock + v190);
                }
                if ( (v107 & 4) != 0 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)&v104[1].ThreadListHead.Blink + v106, -(__int64)v113);
                }
                v2 = v197;
                v5 = v198;
              }
              if ( ObpTraceFlags )
              {
                ObpPushStackInfo((__int64)&v104[-1].ExtendedFeatureDisableMask, 0, 1u, v101);
              }
              v118 = _InterlockedExchangeAdd64(
                       (volatile signed __int64 *)&v104[-1].ExtendedFeatureDisableMask,
                       0xFFFFFFFFFFFFFFFFuLL);
              v119 = v118 <= 1;
              v120 = v118 - 1;
              if ( v119 )
              {
                if ( *(_QWORD *)&v104[-1].PrimaryGroup )
                {
                  KeBugCheckEx(
                    0x18u,
                    ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(v104[-1].CpuPartitionList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v104 - 48) >> 8)],
                    (ULONG_PTR)v104,
                    3uLL,
                    *(_QWORD *)&v104[-1].PrimaryGroup);
                }
                if ( v120 < 0 )
                {
                  KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v104, 4uLL, v120);
                }
                ObpDeferObjectDeletion((signed __int64)&v104[-1].ExtendedFeatureDisableMask);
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
    v186 = v12;
    if ( (v8 & 8) != 0 )
    {
      v12 |= 1uLL;
      v186 = v12;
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
      v186 = v15;
      if ( (v8 & 8) == 0 )
      {
        v186 = v15;
        if ( (v8 & 0x10) != 0 )
        {
          v186 = v15 | 0x20;
        }
      }
    }
    v16 = v7 + 16;
    v17 = 16LL * (unsigned __int8)*(_WORD *)(v7 + 2);
    BugCheckParameter3 = v17;
  }
  else
  {
    if ( v2 >= 0xFFFF800000000000uLL && byte_140E38C28[((v2 >> 39) & 0x1FF) - 256] == 5 )
    {
      v91 = 256LL;
    }
    else
    {
      v91 = 64LL;
    }
    v92 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v92, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&ExpLargePoolTableLock);
      v130 = ExpLargePoolTableLock & 0x7FFFFFFF;
      while ( 1 )
      {
        v131 = v130;
        v130 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v130 + 1, v130);
        if ( v131 == v130 )
        {
          break;
        }
        if ( v130 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(&ExpLargePoolTableLock, v92);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpLargePoolTableLock, v92);
    }
    v93 = 1;
    v94 = (((40543 * (v2 >> 12)) >> 32) ^ (40543 * (v2 >> 12))) & (PoolBigPageTableSize - 1);
    while ( 1 )
    {
      v95 = (char *)PoolBigPageTable + 32 * v94;
      if ( *(_QWORD *)v95 == v2 )
      {
        break;
      }
      if ( ++v94 >= (unsigned __int64)PoolBigPageTableSize )
      {
        if ( !v93 )
        {
          goto LABEL_120;
        }
        v94 = 0;
        v93 = 0;
      }
    }
    if ( !v95 )
    {
LABEL_120:
      KeBugCheckEx(0x19u, 0x22uLL, v2, v91, 0LL);
    }
    v121 = *((_DWORD *)v95 + 3);
    v10 = *((_DWORD *)v95 + 2);
    v122 = (v121 >> 8) & 0xFFF;
    BugCheckParameter3 = *((_QWORD *)v95 + 2);
    v186 = v122;
    if ( (v121 & 0x100) != 0 )
    {
      v123 = v2 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v95 + 3);
    }
    else
    {
      v123 = -1LL;
    }
    _InterlockedDecrement(&ExpPoolBigEntriesInUse);
    *((_QWORD *)v95 + 3) = 0LL;
    _InterlockedIncrement64((volatile signed __int64 *)v95);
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v92);
    }
    __writecr8(v92);
    if ( v123 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( (PEPROCESS)v123 != PsInitialSystemProcess )
      {
        v140 = *(__int64 **)(v123 + 760);
        v141 = (v122 & 0x100) != 0LL;
        LOBYTE(SchedulingGroup) = PspResourceFlags[8 * v141];
        v190 = v141 << 7;
        v142 = (unsigned __int64 *)&v140[16 * v141];
        _m_prefetchw(v142);
        v143 = *v142;
        v144 = v142[8];
        if ( v142[10] )
        {
          v145 = 7 * v141;
          if ( v144 > v143 )
          {
            v146 = qword_140F06888[v145];
            if ( v144 - v143 > v146 )
            {
              if ( v146 > BugCheckParameter3 )
              {
                v146 = BugCheckParameter3;
              }
              v155 = v142[8];
              if ( v155 == _InterlockedCompareExchange64((volatile signed __int64 *)v142 + 8, v144 - v146, v144)
                && _InterlockedExchangeAdd64((volatile signed __int64 *)v142 + 9, v146) + v146 > qword_140F06888[v145] )
              {
                v156 = _InterlockedExchange64((volatile __int64 *)v142 + 9, 0LL);
                if ( v156 )
                {
                  PspReturnResourceQuota(v141, (__int64)v142, v156, 0);
                }
              }
            }
          }
        }
        v147 = BugCheckParameter3;
        while ( 1 )
        {
          do
          {
            v148 = v143;
            if ( v147 < v143 )
            {
              v148 = v147;
            }
            v149 = 0LL;
            if ( v147 < v143 )
            {
              v149 = v143 - v147;
            }
            v150 = _InterlockedCompareExchange64((volatile signed __int64 *)v142, v149, v143);
            v116 = v143 == v150;
            v143 = v150;
          }
          while ( !v116 );
          v147 -= v148;
          if ( !v147 )
          {
            break;
          }
          if ( v140 == &PspSystemQuotaBlock )
          {
            KeBugCheckEx(0x21u, v123, v141, BugCheckParameter3, v147);
          }
          v140 = &PspSystemQuotaBlock;
          v142 = (unsigned __int64 *)((char *)&PspSystemQuotaBlock + v190);
          _m_prefetchw((char *)&PspSystemQuotaBlock + v190);
          v143 = *(__int64 *)((char *)&PspSystemQuotaBlock + v190);
        }
        if ( ((unsigned __int8)SchedulingGroup & 4) != 0 )
        {
          _InterlockedAdd64((volatile signed __int64 *)(v123 + 8 * v141 + 512), -(__int64)BugCheckParameter3);
        }
        v2 = v197;
        v5 = v198;
      }
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v123 - 48, 0, 1u, v10);
      }
      v151 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v123 - 48), 0xFFFFFFFFFFFFFFFFuLL);
      v119 = v151 <= 1;
      BugCheckParameter4 = v151 - 1;
      if ( v119 )
      {
        if ( *(_QWORD *)(v123 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v123 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v123 - 48) >> 8)],
            v123,
            3uLL,
            *(_QWORD *)(v123 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v123, 4uLL, BugCheckParameter4);
        }
        ObpDeferObjectDeletion(v123 - 48);
      }
    }
    v17 = BugCheckParameter3;
    v7 = v2;
    SchedulingGroup = (__int64 *)v2;
    v16 = v2;
  }
  v18 = v186;
  if ( (ExpPoolFlags & 0x207) != 0 )
  {
    if ( (v186 & 0xC0) != 0 && (ExpPoolFlags & 0x200) != 0 )
    {
      ExpCheckForLookaside((_QWORD *)v7, v17);
    }
    if ( (ExpPoolFlags & 1) != 0 )
    {
      KeCheckForTimer(v7, v17);
    }
    if ( (ExpPoolFlags & 4) != 0 )
    {
      ExpCheckForResource((__int64 *)v7, v17);
    }
    if ( (ExpPoolFlags & 2) != 0 )
    {
      ExpCheckForWorker(v7, v17);
    }
  }
  if ( (ExpPoolFlags & 0x10) != 0 )
  {
    VfPtFreePoolNotification(v7, v10, v17, v2);
  }
  v188 = 0;
  LOBYTE(v198) = 0;
  v184[0] = 0;
  if ( v10 == PoolHitTag )
  {
    __debugbreak();
  }
  v19 = DWORD1(PerfGlobalGroupMask[0]);
  if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x41) != 0 )
  {
    v19 = ExpPoolFlagsToPoolType(v186, v186 & 0x10, &v188, &v198, v184);
    if ( (int)v19 >= 0 )
    {
      v159 = v188;
      if ( (_BYTE)v198 )
      {
        v159 = v188 | 8;
        v188 |= 8u;
      }
      EtwTracePool(3618, v159, v10, v16, BugCheckParameter3);
    }
  }
  LODWORD(v19) = KeGetPcr()->Prcb.Number;
  v20 = PoolTrackTableMask;
  v21 = (__int64)*(&ExPoolTagTables + v19);
  v22 = PoolTrackTableMask & ((40543 * v10) ^ ((40543 * (unsigned __int64)v10) >> 32));
  v23 = v22;
  while ( 1 )
  {
    v24 = *(_DWORD *)(v21 + 80LL * v22);
    v25 = v21 + 80LL * v22;
    if ( v24 == v10 )
    {
      break;
    }
    if ( v24 || (v132 = *(_DWORD *)(PoolTrackTable + 80LL * v22)) == 0 )
    {
      v22 = v20 & (v22 + 1);
      if ( v22 == v23 )
      {
        LockHandle.LockQueue.Lock = &ExpTaggedPoolLock;
        LockHandle.LockQueue.Next = 0LL;
        *(_QWORD *)&LockHandle.OldIrql = 0LL;
        v26 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v26, 2);
        }
        LockHandle.OldIrql = v26;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          v27 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&LockHandle);
          if ( v27 )
          {
            KxWaitForLockOwnerShip((__int64)&LockHandle, v27);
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
            v153 = -(__int64)BugCheckParameter3;
            v154 = (volatile signed __int64 *)((char *)*(&ExPoolTagTables + KeGetPcr()->Prcb.Number)
                                             + 80 * (unsigned int)(PoolTrackTableSize - 1));
            if ( (v18 & 0x100) != 0 )
            {
              _InterlockedIncrement64(v154 + 6);
              _InterlockedAdd64(v154 + 4, v153);
            }
            else
            {
              _InterlockedIncrement64(v154 + 3);
              _InterlockedAdd64(v154 + 1, v153);
            }
            goto LABEL_56;
          }
          v29 = (char *)PoolTrackTableExpansion + 80 * k;
          if ( *(_DWORD *)v29 == v10 )
          {
            break;
          }
          if ( !*(_DWORD *)v29 )
          {
            goto LABEL_228;
          }
        }
        if ( (v18 & 0x100) != 0 )
        {
          v31 = 0;
          v32 = (volatile signed __int64 *)(v29 + 32);
          v33 = (volatile signed __int64 *)(v29 + 48);
        }
        else
        {
          v31 = 1;
          v32 = (volatile signed __int64 *)(v29 + 8);
          v33 = (volatile signed __int64 *)(v29 + 24);
        }
        _InterlockedIncrement64(v33);
        v34 = BugCheckParameter3;
        v35 = _InterlockedExchangeAdd64(v32, -(__int64)BugCheckParameter3);
        if ( *((_QWORD *)v29 + 9) )
        {
          v160 = &v29[8 * v31];
          if ( (v160[56] & 1) == 0 )
          {
            v161 = *((_QWORD *)v160 + 7);
            v162 = (4 * v34 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
            if ( v162 == 64 )
            {
              v162 = 128LL;
            }
            while ( 1 )
            {
              v163 = v162 + v35;
              if ( v35 >= v161 || v163 >= v161 )
              {
                break;
              }
              v164 = v161;
              v161 = _InterlockedCompareExchange64((volatile signed __int64 *)v160 + 7, v163, v161);
              if ( v164 == v161 )
              {
                v166 = *((_QWORD *)v29 + 9);
                v167 = v161 - v163;
                v168 = -v167;
                if ( v167 >= 0 )
                {
                  v168 = v167;
                }
                if ( *(_QWORD *)(v166 + 24LL * v31 + 16) || *(_QWORD *)(v166 + 24LL * v31 + 24) )
                {
                  _InterlockedAdd64((volatile signed __int64 *)(v166 + 24LL * v31 + 32), -v168);
                }
                break;
              }
              v35 = *v32;
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_56;
      }
    }
    else
    {
      *(_DWORD *)v25 = v132;
      v133 = *(_QWORD *)(PoolTrackTable + 80LL * v22 + 72);
      if ( v133 )
      {
        *(_QWORD *)(v25 + 72) = v133;
      }
    }
  }
  if ( (v18 & 0x100) != 0 )
  {
    v71 = 0;
    v72 = (volatile signed __int64 *)(v25 + 32);
    v73 = (volatile signed __int64 *)(v25 + 48);
    v74 = 0LL;
  }
  else
  {
    v71 = 1;
    v72 = (volatile signed __int64 *)(v25 + 8);
    v73 = (volatile signed __int64 *)(v25 + 24);
    v74 = 24LL;
  }
  _InterlockedIncrement64(v73);
  v75 = BugCheckParameter3;
  v76 = _InterlockedExchangeAdd64(v72, -(__int64)BugCheckParameter3);
  if ( *(_QWORD *)(v25 + 72) )
  {
    v77 = v25 + 8LL * v71;
    if ( (*(_BYTE *)(v77 + 56) & 1) == 0 )
    {
      v78 = *(_QWORD *)(v77 + 56);
      v79 = (4 * v75 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
      if ( v79 == 64 )
      {
        v79 = 128LL;
      }
      while ( 1 )
      {
        v80 = v79 + v76;
        if ( v76 >= v78 || v80 >= v78 )
        {
          break;
        }
        v81 = v78;
        v78 = _InterlockedCompareExchange64((volatile signed __int64 *)(v77 + 56), v80, v78);
        if ( v81 == v78 )
        {
          v169 = v78 - v80;
          v170 = -v169;
          if ( v169 >= 0 )
          {
            v170 = v169;
          }
          v171 = v74 + *(_QWORD *)(v25 + 72);
          if ( *(_QWORD *)(v171 + 16) || *(_QWORD *)(v171 + 24) )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v171 + 32), -v170);
          }
          break;
        }
        v76 = *v72;
      }
    }
  }
LABEL_56:
  if ( (v18 & 0x400) != 0 )
  {
    v36 = HIBYTE(v18) & 1;
    v37 = BugCheckParameter3;
    ViFreeTrackedPool(v2, BugCheckParameter3, v36, 0);
  }
  else
  {
    v37 = BugCheckParameter3;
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
    if ( v37 + v7 < v7 )
    {
      KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v7, v37);
    }
    v183 = (_BYTE *)(KasaniShadow + ((v7 + 0x800000000000LL) >> 3));
    if ( v37 >> 3 )
    {
      memset_0((void *)(KasaniShadow + ((v7 + 0x800000000000LL) >> 3)), 0, v37 >> 3);
      v183 += v37 >> 3;
    }
    if ( (v37 & 7) != 0 )
    {
      *v183 = v37 & 7;
    }
  }
  v38 = *(_QWORD *)(v5 + 56);
  if ( v37 - 513 > 0xD7F
    || !v38
    || ((v157 = v38
              + (((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned int)(v37 + 15) >> 4)) - 33 + 1LL) << 6),
         ++*(_DWORD *)(v157 + 28),
         *(_WORD *)v157 >= *(_WORD *)(v157 + 16))
      ? (++*(_DWORD *)(v157 + 32), v158 = 0)
      : (RtlpInterlockedPushEntrySList((PSLIST_HEADER)v157, (PSLIST_ENTRY)v7), v158 = 1),
        !v158) )
  {
    if ( (_WORD)v7 )
    {
      v39 = v5 + 320;
    }
    else
    {
      v40 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68790, 2 * ((v7 - qword_140E68788) >> 20));
      if ( !v40 || (_DWORD)v40 == 3 )
      {
        RtlpHpLargeFree(v5, v7);
        return;
      }
      v39 = v5 + 320;
      if ( (_DWORD)v40 == 2 )
      {
        v39 = v5 + 512;
      }
    }
    v41 = v7 & *(_QWORD *)v39;
    if ( !(RtlpHpHeapGlobals ^ v41 ^ *(_QWORD *)(v41 + 0x10) ^ v39) )
    {
      v42 = *(_BYTE *)(v39 + 8);
      v43 = v41 + 32LL * ((unsigned int)(v7 - v41) >> v42);
      v44 = -32LL * *(unsigned __int8 *)(v43 + 26) + v43;
      v45 = *(_BYTE *)(v44 + 24);
      v46 = v41 + ((__int64)(v44 - v41) >> 5 << v42);
      if ( (v46 == v7) + v45 == 11 )
      {
        v47 = *(__int64 **)(v39 + 24);
        v48 = (unsigned __int64)SchedulingGroup;
        v49 = (unsigned __int64)*(unsigned __int16 *)(v46 + 44) << 6;
        v50 = (((unsigned int)SchedulingGroup
              - ((_DWORD)v46
               + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v46 + 40) ^ (unsigned int)(v46 >> 12)) >> 16)))
             * (unsigned __int64)*(unsigned int *)((char *)v47 + v49 + 72)) >> 32;
        if ( (_DWORD)SchedulingGroup
           - ((_DWORD)v46
            + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v46 + 40) ^ (unsigned int)(v46 >> 12)) >> 16)) != (unsigned __int16)(qword_140E28488 ^ *(_WORD *)(v46 + 40) ^ (v46 >> 12)) * ((((unsigned int)SchedulingGroup - ((_DWORD)v46 + (((unsigned int)qword_140E28488 ^ *(_DWORD *)(v46 + 40) ^ (unsigned int)(v46 >> 12)) >> 16))) * (unsigned __int64)*(unsigned int *)((char *)v47 + v49 + 72)) >> 32) )
        {
          return;
        }
        v51 = (*((_DWORD *)v47 + 19) >> 13) & 0x3FFFF;
        _BitScanReverse(&v52, v51);
        v53 = (*((_DWORD *)v47 + 19) >> 4) & 0x1FF;
        v54 = 1 << v52;
        v55 = v52 - 2;
        v189[1] = v55;
        v56 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v55) + 8LL * (v51 ^ v54) + 8)
                        + 8 * v53);
        if ( !v56 )
        {
          LOWORD(v56) = RtlpHpLfhThreadDataInitializeSet((__int64)v47);
        }
        if ( (_WORD)v56 != *(_WORD *)(v46 + 46) || *(_BYTE *)(v46 + 22) == 1 )
        {
          v57 = v50;
          v58 = *(_QWORD *)(v46 + 8 * (v50 >> 6) + 64);
          if ( _bittest64(&v58, v50 & 0x3F) )
          {
            v59 = *(__int64 **)(v46 + 16);
            do
            {
              v186 = (__int64)v59;
              SchedulingGroup = v59;
              if ( BYTE6(v59) == 1 )
              {
                BYTE6(SchedulingGroup) = 2;
              }
              if ( v48 )
              {
                v60 = v47[10];
                v61 = (char)SchedulingGroup;
                *(_WORD *)v48 = (_WORD)SchedulingGroup;
                v62 = __ROL4__(*(_DWORD *)v48 ^ v60, v61);
                LOWORD(SchedulingGroup) = v50 + 1;
                *(_DWORD *)(v48 + 8) = v48 ^ HIDWORD(v60) ^ v62;
              }
              ++WORD1(SchedulingGroup);
              v63 = (unsigned __int64)*(unsigned __int16 *)(v46 + 44) << 6;
              v64 = v59;
              v59 = (__int64 *)_InterlockedCompareExchange64(
                                 (volatile signed __int64 *)(v46 + 16),
                                 (signed __int64)SchedulingGroup,
                                 (signed __int64)v59);
            }
            while ( v64 != v59 );
            if ( !*((_BYTE *)v47 + v63 + 92) )
            {
              *((_BYTE *)v47 + v63 + 92) = 1;
              if ( !(BYTE1(**(_QWORD **)(*v47 + 56)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD **)(*v47 + 56));
              }
            }
            if ( BYTE6(v186) == 1 )
            {
              v65 = &v47[8 * WORD2(v186)];
              _m_prefetchw(v65 + 1);
              v66 = v65[1];
              v67 = *(_QWORD *)(v46 + 24);
              *(_QWORD *)(v46 + 24) = v67 & 0xFFF | (v66 - (v66 & 0xFFF));
              v69 = v66;
              v68 = _InterlockedCompareExchange64(v65 + 1, v66 & 0xFFF | v46, v66);
              if ( v69 != v68 )
              {
                do
                {
                  v70 = v68;
                  *(_QWORD *)(v46 + 24) = v67 ^ (v68 ^ v67) & 0xFFFFFFFFFFFFF000uLL;
                  v68 = _InterlockedCompareExchange64(v65 + 1, v46 | v68 & 0xFFF, v68);
                }
                while ( v68 != v70 );
              }
            }
            return;
          }
        }
        else
        {
          v172 = *(_QWORD *)(v46 + 8 * (v50 >> 6) + 64);
          v173 = __ROL8__(-2LL, v50 & 0x3F);
          v57 = v50;
          *(_QWORD *)(v46 + 8 * (v50 >> 6) + 64) = v172 & v173;
          if ( (~v173 & v172) != 0 )
          {
            ++*(_WORD *)(v46 + 32);
            return;
          }
        }
        RtlpLogHeapFailure(17, *v47, v48, v46, v57, 0LL);
        return;
      }
      v124 = v44 & *(_QWORD *)v39;
      v189[0] = 0;
      v125 = (_WORD *)(v124 + ((v44 - v124) >> 5 << v42));
      if ( (v45 & 3) == 3 )
      {
        if ( (_WORD *)v7 == v125 )
        {
          goto LABEL_184;
        }
        if ( v45 == 15 )
        {
          if ( v7 > (unsigned __int64)v125 )
          {
            if ( (unsigned int)RtlpHpVsContextFree(*(_QWORD *)(v39 + 32), v125, v7, v189) )
            {
              v126 = *(_QWORD *)(v39 + 24);
              if ( v189[0] < *(unsigned __int16 *)(v126 + 68) )
              {
                v127 = v126
                     + 8LL
                     * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap
                                      + ((unsigned __int64)(v189[0] + 15) >> 4))
                      - 1);
                do
                {
                  SchedulingGroup = *(__int64 **)(v127 + 448);
                  v128 = SchedulingGroup;
                  v129 = SchedulingGroup;
                  if ( ((unsigned __int8)SchedulingGroup & 1) == 0 )
                  {
                    break;
                  }
                  if ( WORD1(SchedulingGroup) > 1u )
                  {
                    --WORD1(SchedulingGroup);
                    v129 = SchedulingGroup;
                  }
                }
                while ( (__int64 *)_InterlockedCompareExchange64(
                                     (volatile signed __int64 *)(v127 + 448),
                                     (signed __int64)v129,
                                     (signed __int64)v128) != v128 );
              }
            }
            return;
          }
LABEL_184:
          RtlpHpSegPageRangeShrink(v39, v44, v44);
          return;
        }
      }
    }
    RtlpLogHeapFailure(9, *(_QWORD *)(v39 + 56), v7, 0LL, 0LL, 0LL);
  }
}
