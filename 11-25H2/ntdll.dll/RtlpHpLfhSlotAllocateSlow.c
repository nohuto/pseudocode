/*
 * XREFs of RtlpHpLfhSlotAllocateSlow
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlHeapZero
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextPrivateHeatMapCreate
 *     RtlpHpLfhContextSlotStandbyProcess
 *     RtlpHpLfhHeatMapQuery
 *     RtlpHpLfhHeatMapUpdate
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDelayFreeListBatch
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpLfhSubsegmentPrefetch
 *     RtlpHpLfhSubsegmentPrefetchRange
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegLfhVsDecommit
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpTlLogGCScheduled
 *     RtlpLogHeapFailure
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     TpSetTimerEx
 */

unsigned __int64 __fastcall RtlpHpLfhSlotAllocateSlow(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  unsigned __int8 *v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // ecx
  __int64 v7; // r12
  void *v8; // rbx
  unsigned __int64 *v9; // rdi
  __int64 v10; // r11
  volatile signed __int32 *v11; // r9
  signed __int32 v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  signed int v16; // r13d
  volatile signed __int32 *v17; // rdx
  int v18; // edi
  char *SchedulerSharedDataSlot; // r9
  __int64 i; // rcx
  volatile signed __int32 **v21; // r8
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  unsigned __int64 v24; // r14
  unsigned __int16 v25; // r8
  int v26; // r10d
  int v27; // r9d
  unsigned __int32 v28; // eax
  int v29; // r15d
  char v30; // dl
  unsigned __int16 v31; // r8
  unsigned __int64 v32; // rbx
  int v33; // r11d
  __int64 v34; // r9
  unsigned int v35; // ecx
  int v36; // eax
  unsigned __int16 v37; // di
  __int64 v38; // r13
  __int64 v39; // rdx
  unsigned int v40; // r10d
  unsigned __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rdx
  unsigned __int64 v44; // r8
  __int64 v45; // rax
  int v46; // ebx
  int v47; // r11d
  __int64 v48; // r15
  unsigned __int64 v49; // rdx
  _QWORD *v50; // rcx
  _QWORD *v51; // rax
  _QWORD *v52; // rcx
  unsigned __int64 *v53; // rax
  unsigned int v54; // eax
  unsigned __int16 v55; // bx
  unsigned int v56; // edi
  int v57; // r10d
  volatile signed __int32 *v58; // r11
  __int64 v59; // rax
  int v60; // edx
  volatile signed __int16 *v61; // r8
  int v62; // ecx
  int v63; // ecx
  struct _TEB *v64; // r9
  __int64 v65; // rbx
  int v66; // eax
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  unsigned __int64 v69; // r8
  int v70; // r12d
  unsigned __int64 v71; // rdi
  unsigned int v72; // r15d
  unsigned __int64 v73; // rdx
  unsigned int v74; // r13d
  volatile signed __int64 *v75; // r12
  int v76; // r9d
  volatile signed __int64 *v77; // r8
  signed __int64 v78; // r10
  signed __int64 v79; // rax
  __int64 v83; // r11
  signed __int64 v84; // rcx
  unsigned int v85; // ecx
  unsigned int v86; // r13d
  unsigned __int64 v87; // rbx
  __int16 v88; // ax
  unsigned __int64 *v89; // rdi
  unsigned __int64 v90; // rcx
  unsigned __int64 **v91; // rax
  char v92; // cl
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // r8
  char *v96; // rdx
  char *v97; // rcx
  int v98; // r9d
  signed __int16 v99; // ax
  signed __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rax
  unsigned __int64 v103; // rdi
  unsigned __int64 v104; // rbx
  unsigned __int64 v105; // rax
  unsigned __int64 v106; // rbx
  signed __int32 v107; // ett
  __int64 v108; // rax
  __int64 v109; // r10
  char v110; // dl
  unsigned __int64 v111; // rbx
  signed __int64 j; // r14
  signed __int64 v113; // rax
  unsigned __int64 v114; // rax
  unsigned __int64 v115; // r8
  char v117; // cl
  int v118; // r12d
  __int64 v119; // rax
  int v120; // r11d
  unsigned __int64 v121; // r9
  __int64 v122; // r8
  signed __int16 *v123; // r15
  int v124; // edi
  __int64 v125; // rbx
  signed __int16 *v126; // rsi
  signed __int16 v127; // ax
  signed __int16 v128; // tt
  volatile signed __int32 *v129; // r10
  signed __int64 v130; // rcx
  _RTL_SRWLOCK *v131; // rcx
  unsigned int v134; // r12d
  _QWORD *v135; // rax
  unsigned __int64 *v136; // rax
  _QWORD *v137; // rax
  _QWORD *v138; // rax
  unsigned __int64 v139; // r15
  char v140; // cl
  __int64 (__fastcall *v141)(__int64, __int64, unsigned int); // rax
  unsigned int v142; // edi
  unsigned int v143; // ebx
  __int64 v144; // rcx
  __int64 v145; // rdx
  int v146; // edi
  unsigned __int64 Subsegment; // rbx
  unsigned __int64 v148; // rax
  __int64 v149; // rax
  __int64 v150; // rdx
  __int64 v151; // rcx
  __int64 v152; // r8
  __int64 v153; // r9
  char v154; // cl
  __int64 v155; // rax
  __int64 v156; // r11
  unsigned int v157; // edi
  unsigned int v158; // ebx
  __int64 (__fastcall *v159)(__int64, __int64, unsigned int, int *); // rax
  unsigned __int64 v160; // r10
  __int64 v161; // r15
  unsigned __int64 v162; // r8
  char v163; // cl
  unsigned __int64 v164; // rdx
  __int64 v165; // rdx
  char v166; // r9
  int v167; // ecx
  char v168; // r9
  struct _TEB *v171; // r9
  unsigned __int64 v172; // rcx
  unsigned __int64 v173; // rdx
  unsigned __int64 v174; // r8
  unsigned __int64 v175; // rdx
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // r8
  __int64 v179; // r9
  void **TlsExpansionSlots; // rdx
  signed __int64 v181; // rax
  char v182; // dl
  unsigned __int64 v183; // rdx
  signed __int64 v184; // rtt
  __int64 v185; // r9
  signed __int64 v186; // rax
  __int64 v187; // r10
  signed __int64 v188; // rax
  signed __int64 v189; // rtt
  signed __int64 v190; // r8
  int v191; // r10d
  __int64 v192; // r13
  __int64 v193; // rdi
  unsigned __int64 v194; // rdx
  __int16 v195; // r11
  _DWORD *v196; // r8
  unsigned int v200; // ecx
  __int16 v201; // ax
  volatile signed __int32 *v202; // r8
  volatile signed __int32 *v203; // rax
  _QWORD *v204; // rax
  char v205; // [rsp+40h] [rbp-F8h]
  unsigned __int8 v206; // [rsp+40h] [rbp-F8h]
  int v207; // [rsp+44h] [rbp-F4h]
  char v208[4]; // [rsp+48h] [rbp-F0h] BYREF
  int v209; // [rsp+4Ch] [rbp-ECh]
  __int64 v210; // [rsp+50h] [rbp-E8h]
  __int64 v211; // [rsp+58h] [rbp-E0h]
  __int64 v212; // [rsp+60h] [rbp-D8h]
  unsigned __int64 v213; // [rsp+68h] [rbp-D0h] BYREF
  unsigned __int64 **v214; // [rsp+70h] [rbp-C8h]
  signed __int64 v215; // [rsp+78h] [rbp-C0h]
  __int64 v216; // [rsp+80h] [rbp-B8h]
  unsigned __int16 v217; // [rsp+88h] [rbp-B0h]
  int v218; // [rsp+8Ch] [rbp-ACh] BYREF
  volatile signed __int32 *v219; // [rsp+90h] [rbp-A8h]
  _QWORD *v220; // [rsp+98h] [rbp-A0h] BYREF
  _QWORD *v221; // [rsp+A0h] [rbp-98h]
  unsigned int v222; // [rsp+A8h] [rbp-90h] BYREF
  int v223; // [rsp+ACh] [rbp-8Ch] BYREF
  int v224; // [rsp+B0h] [rbp-88h]
  unsigned __int8 *v225; // [rsp+B8h] [rbp-80h]
  _QWORD *v226; // [rsp+C0h] [rbp-78h] BYREF
  unsigned __int64 *v227; // [rsp+C8h] [rbp-70h]
  int v228; // [rsp+D0h] [rbp-68h]
  unsigned __int64 v229; // [rsp+D8h] [rbp-60h]
  unsigned __int64 v230; // [rsp+E0h] [rbp-58h]
  unsigned __int64 v231; // [rsp+E8h] [rbp-50h]
  unsigned __int64 v232; // [rsp+F0h] [rbp-48h]
  __int64 v233; // [rsp+140h] [rbp+8h] BYREF
  __int64 v234; // [rsp+148h] [rbp+10h]
  unsigned int v235; // [rsp+150h] [rbp+18h]
  int v236; // [rsp+158h] [rbp+20h]

  v236 = a4;
  v235 = a3;
  v234 = a2;
  v233 = a1;
  v4 = (unsigned __int8 *)(a1 + ((unsigned __int64)*(unsigned __int16 *)(a2 + 2) << 6));
  v214 = (unsigned __int64 **)&v213;
  v5 = a1;
  v224 = 0;
  v6 = *(unsigned __int16 *)(a1 + 76);
  v213 = (unsigned __int64)&v213;
  v7 = a2;
  v225 = v4;
  if ( v6 < 0x40 )
  {
    v8 = (void *)__readgsqword(8 * v6 + 5248);
    goto LABEL_3;
  }
  TlsExpansionSlots = NtCurrentTeb()->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
    v8 = TlsExpansionSlots[v6 - 64];
LABEL_3:
    if ( v8 )
    {
      goto LABEL_4;
    }
  }
  v8 = RtlpHpLfhThreadDataInitializeSet(v5);
LABEL_4:
  v9 = (unsigned __int64 *)(v5 + ((unsigned __int64)WORD1(v8) << 6));
  v10 = *v4 >> 1;
  v219 = (volatile signed __int32 *)v9;
  if ( (unsigned int)v10 >= 0x7E )
  {
    v14 = 0;
  }
  else
  {
    v11 = (volatile signed __int32 *)v9 + 63;
    v12 = *((_DWORD *)v9 + 63);
    while ( 1 )
    {
      v13 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) - v12;
      if ( !v13 )
      {
        break;
      }
      v107 = v12;
      v12 = _InterlockedCompareExchange(v11, *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20, v12);
      if ( v107 == v12 )
      {
        if ( v13 > 0x1E )
        {
          v203 = (volatile signed __int32 *)(v5 + ((unsigned __int64)WORD1(v8) << 6));
          if ( v9 < (unsigned __int64 *)v11 )
          {
            do
            {
              *(_WORD *)v203 = 0;
              v203 = (volatile signed __int32 *)((char *)v203 + 2);
            }
            while ( v203 < v11 );
          }
        }
        else
        {
          v108 = 3LL;
          v109 = 1LL;
          v110 = v13;
          while ( 1 )
          {
            if ( (v13 & 1) != 0 )
            {
              v109 *= v108;
            }
            LOBYTE(v13) = (unsigned __int8)v13 >> 1;
            if ( !(_BYTE)v13 )
            {
              break;
            }
            v108 *= v108;
          }
          v202 = (volatile signed __int32 *)(v5 + ((unsigned __int64)WORD1(v8) << 6));
          if ( v9 < (unsigned __int64 *)v11 )
          {
            do
            {
              *(_WORD *)v202 = (v109 * (unsigned __int64)*(unsigned __int16 *)v202) >> (2 * v110);
              v202 = (volatile signed __int32 *)((char *)v202 + 2);
            }
            while ( v202 < v11 );
          }
        }
        break;
      }
    }
    v14 = *((unsigned __int16 *)v9 + v10);
  }
  v15 = ((unsigned int)RtlpHpLfhPerfFlags >> 8) & 3;
  if ( v15 )
  {
    if ( v15 == 2 )
    {
      v16 = 2;
      v209 = 2;
    }
    else if ( v15 == 1 )
    {
      v16 = 1;
      v209 = 1;
    }
    else
    {
      v171 = NtCurrentTeb();
      v172 = v171->RngState[0];
      v173 = v171->RngState[1];
      v174 = v173 + v172;
      v175 = v172 ^ v173;
      v171->RngState[1] = __ROL8__(v175, 37);
      v171->RngState[0] = v175 ^ (v175 << 16) ^ __ROL8__(v172, 24);
      v16 = BYTE4(v174) % 3u;
      v209 = v16;
    }
  }
  else if ( (RtlpHpLfhPerfFlags & 1) != 0 )
  {
    if ( v14 < *((unsigned __int16 *)v4 + 38) )
    {
      v16 = 0;
      v209 = 0;
    }
    else if ( v14 >= *((unsigned __int16 *)v4 + 39) )
    {
      v16 = ((*(_BYTE *)(v5 + 72) & 1) != 0) + 1;
      v209 = v16;
    }
    else
    {
      v16 = 1;
      v209 = 1;
    }
  }
  else
  {
    v16 = 0;
    v209 = 0;
  }
  v216 = v5 + 192;
  if ( v9 == (unsigned __int64 *)(v5 + 192) && v16 >= 1 )
  {
    v9 = RtlpHpLfhContextPrivateHeatMapCreate(v5, (__int64)v8);
    v219 = (volatile signed __int32 *)v9;
    v16 = 1;
    v209 = 1;
  }
  else if ( v16 == 2 )
  {
    if ( *(_WORD *)(v7 + 4) )
    {
      goto LABEL_313;
    }
    v149 = (__int64)RtlpHpLfhPrivateSlotCreate(v5, (__int64)v8, v4);
    if ( !v149 )
    {
      v16 = 1;
      v209 = 1;
LABEL_228:
      if ( !*(_WORD *)(v7 + 4) )
      {
        goto LABEL_16;
      }
LABEL_313:
      v216 = (__int64)v9;
      v207 = 0;
      v18 = 0;
      goto LABEL_24;
    }
LABEL_227:
    v234 = v149;
    v7 = v149;
    goto LABEL_228;
  }
  if ( *(_WORD *)(v7 + 4) )
  {
    v149 = RtlpHpLfhPrivateSlotShutdown(v5, v7, (__int64)v8, 0);
    goto LABEL_227;
  }
LABEL_16:
  v17 = (volatile signed __int32 *)(v7 + 16);
  v18 = 2;
  v207 = 2;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      v21 = (volatile signed __int32 **)&SchedulerSharedDataSlot[8 * i];
      if ( !*v21 )
      {
        if ( v21 )
        {
          *v21 = v17;
        }
        break;
      }
    }
  }
  if ( _interlockedbittestandset64(v17, 0LL) )
  {
    RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)(v7 + 16), (__int64)v17);
  }
  while ( 1 )
  {
LABEL_24:
    if ( !*(_WORD *)(v7 + 4) )
    {
      _m_prefetchw((const void *)(v7 + 56));
      for ( j = *(_QWORD *)(v7 + 56); ; j = v113 )
      {
        if ( (j & 0xFFF) == 0 )
        {
          goto LABEL_25;
        }
        v113 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 56), j - 1, j);
        if ( j == v113 )
        {
          break;
        }
        v224 = 1;
      }
      v24 = j & 0xFFFFFFFFFFFFF000uLL;
      goto LABEL_138;
    }
LABEL_25:
    v22 = *(_QWORD **)(v7 + 24);
    v227 = (unsigned __int64 *)&v226;
    v226 = &v226;
    v23 = &v220;
    v221 = &v220;
LABEL_26:
    v220 = v23;
    while ( v22 != (_QWORD *)(v7 + 24) )
    {
      v24 = (unsigned __int64)v22;
      v22 = (_QWORD *)*v22;
      v25 = *(_WORD *)(v24 + 18);
      v26 = *(unsigned __int16 *)(v24 + 32);
      v27 = v26 + v25;
      if ( v27 )
      {
        if ( v27 != *(unsigned __int16 *)(v24 + 34) )
        {
          if ( !v25 || v25 < (unsigned __int16)v26 )
          {
            goto LABEL_51;
          }
          v210 = 0LL;
          v28 = _InterlockedExchange((volatile __int32 *)(v24 + 16), 0);
          v29 = *(unsigned __int16 *)(v24 + 34);
          v30 = *(_BYTE *)(v24 + 51) & 1;
          LODWORD(v210) = v28;
          v31 = v28;
          v232 = v24 >> 12;
          v32 = (unsigned __int64)v28 >> 16;
          v33 = (unsigned __int16)(qword_1801D2F48 ^ *(_WORD *)(v24 + 40) ^ (v24 >> 12));
          v34 = v24
              + ((unsigned __int64)((unsigned int)qword_1801D2F48 ^ *(_DWORD *)(v24 + 40) ^ (unsigned int)(v24 >> 12)) >> 16);
          v35 = HIWORD(v28);
          v36 = HIWORD(v28) + *(unsigned __int16 *)(v24 + 32);
          v212 = (unsigned int)v210;
          v205 = v30;
          LODWORD(v215) = v33;
          v211 = v34;
          v231 = (unsigned __int64)(unsigned int)v210 >> 16;
          if ( v29 == v36 && *(_BYTE *)(v24 + 39) == 1 )
          {
            memset_thunk_772440563353939046((void *)(v24 + 64), 0, 8LL * ((unsigned int)(v29 + 31) >> 5));
            *(_QWORD *)(v24 + 8LL * (((unsigned int)(v29 + 31) >> 5) - 1) + 64) = (unsigned int)~(0xFFFFFFFFuLL >> ((32 - (v29 & 0x1F)) & 0x1F));
            *(_BYTE *)(v24 + 36) = 0;
LABEL_48:
            LOWORD(v32) = v231;
LABEL_49:
            *(_WORD *)(v24 + 32) += v32;
            v4 = v225;
            v18 = v207;
LABEL_50:
            v23 = v220;
            goto LABEL_51;
          }
          if ( *(_BYTE *)(v24 + 39) == 1 && !v30 && v35 > (unsigned int)*(unsigned __int8 *)(v24 + 24) - 8 )
          {
            RtlpHpLfhSubsegmentDelayFreeListBatch((_QWORD *)v5, v24, v31, v34, v33);
            goto LABEL_49;
          }
          if ( !(_WORD)v210 )
          {
            goto LABEL_49;
          }
          v37 = v212;
          v38 = v211;
          while ( 2 )
          {
            v39 = *(_QWORD *)(v5 + 80);
            v40 = v37 - 1;
            LODWORD(v211) = v40;
            v41 = v38 + v33 * v40;
            v230 = v41;
            v37 = *(_WORD *)v41;
            LODWORD(v39) = v41 ^ HIDWORD(v39) ^ __ROL4__(*(_DWORD *)v41 ^ v39, *(_WORD *)v41);
            v217 = *(_WORD *)v41;
            if ( *(_DWORD *)(v41 + 8) != (_DWORD)v39 )
            {
              RtlpLogHeapFailure(23, v5, v38 + v33 * v40, v24, v40, 0LL);
              NT_ASSERT("0");
            }
            if ( v205 )
            {
              v42 = v40 >> 5;
              v43 = *(_QWORD *)(v24 + 8 * v42 + 64);
              v44 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v40 & 0x1F);
              *(_QWORD *)(v24 + 8 * v42 + 64) = v43 & v44;
              v45 = (unsigned int)v43;
              goto LABEL_45;
            }
            if ( *(_BYTE *)(v24 + 39) <= 1u )
            {
              goto LABEL_44;
            }
            v92 = *(_BYTE *)(v24 + 38);
            v93 = (unsigned int)(v41 - v24) >> 12 >> v92;
            v94 = ((((unsigned __int16)qword_1801D2F48 ^ (unsigned __int16)v232 ^ (unsigned int)*(unsigned __int16 *)(v24 + 40))
                  - 1
                  + (_DWORD)v41
                  - (_DWORD)v24) >> 12 >> v92)
                - (unsigned int)v93
                + 1;
            v95 = 2 * v93;
            v96 = (char *)(v95 + v24 + 8LL * *(unsigned __int8 *)(v24 + 24));
            _m_prefetchw(v96);
            v97 = &v96[2 * v94];
            LODWORD(v48) = -1;
            v98 = 0;
            if ( v96 >= v97 )
            {
              goto LABEL_44;
            }
            do
            {
              v99 = _InterlockedDecrement16((volatile signed __int16 *)v96);
              if ( v99 )
              {
                if ( v99 == -1 )
                {
                  --v98;
                }
              }
              else
              {
                ++v98;
                if ( (_DWORD)v48 == -1 )
                {
                  v48 = v95 >> 1;
                }
              }
              v96 += 2;
              v95 += 2LL;
            }
            while ( v96 < v97 );
            if ( v98 )
            {
              v100 = (v98 << 12 << *(_BYTE *)(v24 + 38)) / 4096;
              _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(v5 + 66) + v5 + 24), v100);
              if ( v100 > 0 )
              {
                v111 = (unsigned __int64)*(unsigned __int16 *)(v24 + 44) << 6;
                if ( !*(_BYTE *)(v111 + v5 + 92) )
                {
                  if ( !(_DWORD)qword_1801D3300 )
                  {
                    if ( Timer )
                    {
                      if ( !byte_1801D7928
                        && !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
                      {
                        TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                        if ( (RtlpHpHeapFeatures & 8) != 0 )
                        {
                          RtlpHpTlLogGCScheduled(v177, v176, v178, v179);
                        }
                      }
                    }
                  }
                  *(_BYTE *)(v111 + v5 + 92) = 1;
                }
              }
            }
            if ( (_DWORD)v48 == -1 )
            {
              goto LABEL_43;
            }
            v222 = 0;
            v46 = 0;
            LODWORD(v212) = 0;
            if ( (int)v48 < 0 )
            {
              LODWORD(v210) = 1;
              LODWORD(v48) = 1;
            }
            else
            {
              v101 = *(_QWORD *)v5;
              LODWORD(v210) = 0;
              if ( (*(_BYTE *)(v101 + 13) & 8) == 0 )
              {
                v102 = *(__int16 *)(v101 + 22);
                v103 = *(_QWORD *)(v102 + v101 + 16) + *(_QWORD *)(v102 + v101 + 24);
                v104 = *(_QWORD *)(v102 + v101 + 8);
                v105 = v104 >> *(_BYTE *)(v101 + 11);
                if ( v105 <= 8 )
                {
                  v105 = 8LL;
                }
                v106 = v104 >> *(_BYTE *)(v101 + 12);
                if ( v106 <= 8 )
                {
                  v106 = 8LL;
                }
                if ( v103 <= v105 )
                {
                  goto LABEL_43;
                }
                if ( Timer && !byte_1801D7928 )
                {
                  if ( !_InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, 0) )
                  {
                    TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
                    if ( (RtlpHpHeapFeatures & 8) != 0 )
                    {
                      RtlpHpTlLogGCScheduled(v151, v150, v152, v153);
                    }
                  }
                  if ( v103 <= v106 )
                  {
                    goto LABEL_43;
                  }
                }
                v46 = 0;
              }
            }
            if ( (unsigned int)v48 >= *(unsigned __int8 *)(v24 + 39) )
            {
              goto LABEL_43;
            }
LABEL_41:
            LODWORD(v48) = RtlpHpLfhSubsegmentFindEmptyUnits(v24, (unsigned int)v48, &v222);
            if ( (_DWORD)v48 == -1 )
            {
LABEL_42:
              if ( !v46 )
              {
                goto LABEL_43;
              }
LABEL_162:
              v131 = (_RTL_SRWLOCK *)(v24 + 56);
              if ( v46 == 2 )
              {
                RtlReleaseSRWLockExclusive(v131);
              }
              else
              {
                RtlReleaseSRWLockShared(v131);
              }
LABEL_43:
              v40 = v211;
LABEL_44:
              v44 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v40 & 0x1F);
              v49 = v24 + 8LL * (v40 >> 5);
              _m_prefetchw((const void *)(v49 + 64));
              LODWORD(v45) = _InterlockedAnd64((volatile signed __int64 *)(v49 + 64), v44);
              v41 = v230;
              v37 = v217;
              v45 = (unsigned int)v45;
LABEL_45:
              if ( (v45 & ~v44) == 0 )
              {
                RtlpLogHeapFailure(17, *(_QWORD *)v5, v41, v24, v40, 0LL);
                NT_ASSERT("0");
              }
              v33 = v215;
              if ( !v37 )
              {
                v16 = v209;
                v7 = v234;
                goto LABEL_48;
              }
              continue;
            }
            break;
          }
          v134 = v222;
          if ( v222 < 2 )
          {
            if ( !v47 )
            {
              goto LABEL_42;
            }
          }
          else
          {
            if ( !v46 )
            {
              v46 = 2;
              LODWORD(v212) = 2;
              RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v24 + 56));
              goto LABEL_175;
            }
            v140 = *(_BYTE *)(v24 + 38);
            v141 = (__int64 (__fastcall *)(__int64, __int64, unsigned int))(v5 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v5 + 32));
            v142 = (_DWORD)v48 << 12 << v140;
            v143 = v222 << 12 << v140;
            v144 = *(_QWORD *)v5;
            v145 = v24 + v142;
            if ( v141 == RtlpHpSegLfhVsDecommit )
            {
              RtlpHpSegLfhVsDecommit(v144, v145, v143);
            }
            else
            {
              v141(v144, v145, v143);
            }
            RtlpHpLfhSubsegmentDecBlockCounts(v5, v24, v142, v143);
            v46 = v212;
            if ( !(_DWORD)v210 )
            {
              goto LABEL_162;
            }
          }
          LODWORD(v48) = v134 + v48;
LABEL_175:
          if ( (unsigned int)v48 >= *(unsigned __int8 *)(v24 + 39) )
          {
            goto LABEL_42;
          }
          goto LABEL_41;
        }
        v137 = *(_QWORD **)(v24 + 8);
        if ( v22[1] != v24 )
        {
          goto LABEL_184;
        }
        if ( *v137 != v24 )
        {
          goto LABEL_184;
        }
        *v137 = v22;
        v22[1] = v137;
        v138 = v220;
        if ( (_QWORD **)v220[1] != &v220 )
        {
          goto LABEL_184;
        }
        *(_QWORD *)v24 = v220;
        *(_QWORD *)(v24 + 8) = &v220;
        v23 = (_QWORD *)v24;
        v138[1] = v24;
        goto LABEL_26;
      }
      v135 = *(_QWORD **)(v24 + 8);
      if ( v22[1] != v24 )
      {
        goto LABEL_184;
      }
      if ( *v135 != v24 )
      {
        goto LABEL_184;
      }
      *v135 = v22;
      v22[1] = v135;
      v136 = v227;
      if ( (_QWORD **)*v227 != &v226 )
      {
        goto LABEL_184;
      }
      *(_QWORD *)(v24 + 8) = v227;
      *(_QWORD *)v24 = &v226;
      *v136 = v24;
      v23 = v220;
      v227 = (unsigned __int64 *)v24;
    }
    if ( v23 != &v220 )
    {
      v24 = (unsigned __int64)v23;
      RtlpHpLfhSubsegmentDelayFreeProcess(v5, (unsigned __int64)v23, 1);
      goto LABEL_50;
    }
    v24 = 0LL;
LABEL_51:
    if ( v23 != &v220 )
    {
      v50 = *(_QWORD **)(v7 + 32);
      *v50 = v23;
      v51 = v221;
      *(_QWORD *)(v7 + 32) = v221;
      *v51 = v7 + 24;
      v220[1] = v50;
    }
    if ( v226 != &v226 )
    {
      v52 = *(_QWORD **)(v7 + 32);
      *v52 = v226;
      v53 = v227;
      *(_QWORD *)(v7 + 32) = v227;
      *v53 = v7 + 24;
      v226[1] = v52;
    }
    if ( v24 )
    {
      break;
    }
    RtlpHpLfhOwnerRunMaintenance(v5, v7, &v213, 0);
    if ( !*(_BYTE *)(v7 + 1) )
    {
      if ( v18 )
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v7 + 16));
        v207 = 0;
      }
      RtlpHpLfhContextSlotStandbyProcess(v5, 0);
      if ( (volatile signed __int32 *)v216 == v219 )
      {
        v146 = v16;
      }
      else
      {
        v146 = RtlpHpLfhHeatMapQuery(v5, (volatile signed __int32 *)v216, v4);
        if ( v146 >= 1 )
        {
          v146 = 1;
        }
      }
      Subsegment = (unsigned __int64)RtlpHpLfhBucketGetSubsegment(v5, (__int64)v4, v146);
      if ( !Subsegment )
      {
        Subsegment = RtlpHpLfhSubsegmentCreate(v5, v4, v146);
        if ( !Subsegment )
        {
          v87 = 0LL;
          goto LABEL_94;
        }
      }
      if ( *(_WORD *)(v7 + 4) )
      {
        v18 = v207;
      }
      else
      {
        v18 = 2;
        v207 = 2;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v7 + 16));
      }
      if ( !(unsigned int)RtlpHpLfhOwnerMoveSubsegment(v5, (char *)v7, (__int64 *)Subsegment, 0, 0) )
      {
        if ( *(_WORD *)(Subsegment + 32) == *(_WORD *)(Subsegment + 34) )
        {
          v148 = v213;
          if ( *(unsigned __int64 **)(v213 + 8) != &v213 )
          {
            goto LABEL_184;
          }
          *(_QWORD *)Subsegment = v213;
          *(_QWORD *)(Subsegment + 8) = &v213;
          *(_QWORD *)(v148 + 8) = Subsegment;
          v213 = Subsegment;
        }
        else
        {
          v204 = v214;
          if ( *v214 != &v213 )
          {
LABEL_184:
            __fastfail(3u);
          }
          *(_QWORD *)(Subsegment + 8) = v214;
          *(_QWORD *)Subsegment = &v213;
          *v204 = Subsegment;
          v214 = (unsigned __int64 **)Subsegment;
        }
      }
    }
  }
  v54 = *(unsigned __int16 *)(v24 + 32);
  v55 = 4096;
  if ( (unsigned __int16)v54 > 0x1000u )
  {
    *(_WORD *)(v24 + 32) = v54 - 4096;
LABEL_58:
    v56 = v55;
    *(_QWORD *)(v7 + 56) = (v55 - 1LL) ^ ((v55 - 1LL) ^ v24) & 0xFFFFFFFFFFFFF000uLL;
  }
  else
  {
    *(_WORD *)(v24 + 32) = 0;
    v55 = v54;
    if ( v54 > 1 )
    {
      goto LABEL_58;
    }
    v56 = v54;
  }
  v57 = v207;
  if ( v207 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v7 + 16));
    v57 = 0;
    v207 = 0;
  }
  v58 = (volatile signed __int32 *)v216;
  v59 = *v4 >> 1;
  if ( (unsigned int)v59 < 0x7E )
  {
    v60 = *(unsigned __int16 *)(v216 + 2 * v59);
    v61 = (volatile signed __int16 *)(v216 + 2 * v59);
    while ( 1 )
    {
      v62 = v56 + v60;
      if ( v56 + v60 >= 0xFFFF )
      {
        v62 = 0xFFFF;
      }
      if ( v62 == v60 )
      {
        break;
      }
      if ( v58 != (volatile signed __int32 *)(v5 + 192) )
      {
        *v61 = v62;
        break;
      }
      v63 = (unsigned __int16)_InterlockedCompareExchange16(v61, v62, v60);
      if ( v63 == v60 )
      {
        break;
      }
      v60 = v63;
    }
  }
  if ( v219 != v58 )
  {
    RtlpHpLfhHeatMapUpdate(v5, (__int64)v219, v4, v55);
LABEL_138:
    v57 = v207;
  }
  if ( v57 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v7 + 16));
    v207 = 0;
  }
  v64 = NtCurrentTeb();
  v65 = 0x100000001LL;
  v66 = qword_1801D2F48 ^ *(_DWORD *)(v24 + 40) ^ (v24 >> 12);
  v67 = v64->RngState[0];
  v68 = v64->RngState[1];
  v69 = v68 + v67;
  if ( !*(_WORD *)(v7 + 4) )
  {
    v70 = *(unsigned __int8 *)(v24 + 24);
    v71 = v24 + 64;
    v72 = (unsigned __int16)v66;
    LODWORD(v215) = qword_1801D2F48 ^ *(_DWORD *)(v24 + 40) ^ (v24 >> 12);
    if ( v235 >= (unsigned __int16)v66 )
    {
      v65 = 1LL;
    }
    LODWORD(v210) = (unsigned __int16)v66;
    v73 = v67 ^ v68;
    v64->RngState[1] = __ROL8__(v73, 37);
    v64->RngState[0] = v73 ^ (v73 << 16) ^ __ROL8__(v67, 24);
    v74 = *(unsigned __int8 *)(v24 + 50);
    v206 = *(_BYTE *)(v24 + 39);
    v75 = (volatile signed __int64 *)(v71 + 8 * ((unsigned int)(v70 - 8) - 1LL));
    v76 = BYTE4(v69);
    v77 = (volatile signed __int64 *)(v71 + 8LL * *(unsigned __int8 *)(v24 + 36));
LABEL_75:
    v78 = *v77;
    LODWORD(v79) = *v77;
    do
    {
      LODWORD(v79) = ~(_DWORD)v79;
      _RDX = (unsigned int)v79;
      if ( !(_DWORD)v79 )
      {
        if ( v77 == v75 )
        {
          v77 = (volatile signed __int64 *)(v24 + 64);
        }
        else
        {
          ++v77;
        }
        goto LABEL_75;
      }
      if ( (qword_1801D2F68 & 4) != 0 )
      {
        _RCX = 1LL << ((unsigned __int16)(v76 * __popcnt((unsigned int)v79)) >> 8);
        __asm
        {
          pdep    rdx, rcx, rdx
          tzcnt   rdx, rdx
        }
        v83 = v65 << _RDX;
      }
      else
      {
        if ( v77 == v75 || v74 != 32 )
        {
          __asm { tzcnt   rcx, rdx }
          _BitScanReverse64((unsigned __int64 *)&v79, (unsigned int)v79);
          v228 = v79;
          LODWORD(v79) = v79 - _RCX + 1;
          if ( v74 < (unsigned int)v79 )
          {
            LODWORD(v79) = v74;
          }
          v76 = _RCX + ((unsigned int)(v79 * v76) >> 8);
          _RDX = __ROR8__(_RDX, v76);
          __asm { tzcnt   rdx, rdx }
          LODWORD(_RDX) = v76 + _RDX;
        }
        else
        {
          _RAX = (unsigned int)__ROR4__(v79, v76);
          __asm { tzcnt   rdx, rax }
          LODWORD(_RDX) = ((_BYTE)v76 + (_BYTE)_RDX) & 0x1F;
        }
        v83 = v65 << _RDX;
      }
      v84 = v78;
      v79 = _InterlockedCompareExchange64(v77, v78 | v83, v78);
      v78 = v79;
    }
    while ( v79 != v84 );
    v85 = _RDX + 4 * ((_DWORD)v77 - v71);
    *(_BYTE *)(v24 + 36) = v85 >> 5;
    LODWORD(v211) = v85;
    v86 = WORD1(v215) + v85 * v72;
    if ( v206 <= 1u )
    {
      if ( v85 > *(unsigned __int16 *)(v24 + 48) )
      {
        RtlpHpLfhSubsegmentPrefetch(v5, v24, v86, v72);
      }
      goto LABEL_86;
    }
    v117 = *(_BYTE *)(v24 + 38);
    v118 = 0;
    v119 = *(unsigned __int8 *)(v24 + 24);
    v121 = v24 >> 12;
    v120 = 0;
    LOWORD(v121) = qword_1801D2F48 ^ *(_WORD *)(v24 + 40) ^ (v24 >> 12);
    v122 = v86 >> 12 >> v117;
    v223 = 0;
    v218 = 0;
    v229 = v121;
    v208[0] = -1;
    v216 = 2 * v122;
    v123 = (signed __int16 *)(2 * v122 + v24 + 8 * v119);
    LODWORD(v212) = 0;
    _m_prefetchw(v123);
    v124 = -1;
    LODWORD(v125) = (unsigned __int8)v223;
    if ( v123 >= &v123[((v86 + (unsigned __int16)v121 - 1) >> 12 >> v117) - (unsigned int)v122 + 1] )
    {
LABEL_157:
      v72 = v210;
      goto LABEL_86;
    }
    v126 = &v123[((v86 + (unsigned __int16)v121 - 1) >> 12 >> v117) - (unsigned int)v122 + 1];
    do
    {
      while ( 1 )
      {
        v127 = *v123;
        while ( v127 > 0 )
        {
          v128 = v127;
          v127 = _InterlockedCompareExchange16(v123, v127 + 1, v127);
          if ( v128 == v127 )
          {
            v129 = (volatile signed __int32 *)v216;
            goto LABEL_151;
          }
        }
        if ( v120 )
        {
          break;
        }
        LODWORD(v212) = 1;
        RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v24 + 56));
        v120 = 1;
      }
      v129 = (volatile signed __int32 *)v216;
      if ( v127 )
      {
        ++v118;
        v125 = v216 >> 1;
        if ( v124 == -1 )
        {
          v124 = v216 >> 1;
        }
      }
      else
      {
        --v118;
      }
      *v123 = v127 + 1;
LABEL_151:
      ++v123;
      v216 = (__int64)v129 + 2;
    }
    while ( v123 < v126 );
    v5 = v233;
    if ( v118 )
    {
      v130 = (v118 << 12 << *(_BYTE *)(v24 + 38)) / 4096;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(v233 + 66) + v233 + 24), v130);
      if ( v130 > 0 )
      {
        v139 = (unsigned __int64)*(unsigned __int16 *)(v24 + 44) << 6;
        if ( !*(_BYTE *)(v139 + v5 + 92) )
        {
          if ( !(_DWORD)qword_1801D3300 )
          {
            RtlpHpGCTimerSchedule();
            v120 = v212;
          }
          *(_BYTE *)(v139 + v5 + 92) = 1;
        }
      }
    }
    if ( v124 == -1 )
    {
      if ( v120 )
      {
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v24 + 56));
      }
      goto LABEL_157;
    }
    v154 = *(_BYTE *)(v24 + 38);
    v155 = *(_QWORD *)(v5 + 24);
    v156 = *(_QWORD *)v5;
    v223 = v125 - v124 + 1;
    v157 = v124 << 12 << v154;
    v158 = v223 << 12 << v154;
    v159 = (__int64 (__fastcall *)(__int64, __int64, unsigned int, int *))(v5 ^ RtlpHpHeapGlobals ^ v155);
    v208[0] = -1;
    v160 = v24 + v157;
    if ( v159 == RtlpHpSegLfhVsCommit )
    {
      v161 = *(_QWORD *)v156;
      LODWORD(v233) = 0;
      v162 = v161 & v160;
      if ( RtlpHpHeapGlobals ^ v161 & v160 ^ *(_QWORD *)((v161 & v160) + 0x10) ^ v156
        || (v163 = *(_BYTE *)(v156 + 8),
            v164 = v162 + 32 * ((unsigned __int64)(unsigned int)(v160 - v162) >> v163),
            v165 = -32LL * *(unsigned __int8 *)(v164 + 26) + v164,
            v166 = *(_BYTE *)(v165 + 24),
            (v166 & 3) != 3)
        || v162 + ((__int64)(v165 - v162) >> 5 << v163) != v160 && (v166 & 0xCu) < 8 )
      {
        v165 = 0LL;
      }
      v167 = RtlpHpSegPageRangeCommit(
               v156,
               v165,
               ((_DWORD)v160
              - ((unsigned int)v161 & (unsigned int)v165)
              - (unsigned int)((v165 - (v161 & v165)) >> 5 << *(_BYTE *)(v156 + 8))) >> 12,
               v158 >> 12,
               0,
               &v233);
      if ( v167 >= 0 )
      {
        v218 = (_DWORD)v233 << 12;
      }
    }
    else
    {
      v167 = v159(v156, v24 + v157, v158, &v218);
    }
    if ( v167 < 0 )
    {
      RtlpHpLfhSubsegmentDecBlockCounts(v5, v24, v86, (unsigned __int16)v229);
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v24 + 56));
      v87 = 0LL;
      if ( (_DWORD)v211 == -1 )
      {
        goto LABEL_92;
      }
      _InterlockedAnd64(
        (volatile signed __int64 *)(v24 + 8 * ((unsigned __int64)(unsigned int)v211 >> 5) + 64),
        __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v211 & 0x1F));
    }
    else
    {
      RtlpHpLfhSubsegmentIncBlockCounts(v5, v24, v157, v158, &v223, 1, v208);
      v168 = 3;
      if ( !v218 )
      {
        v168 = 2;
      }
      RtlpHpLfhSubsegmentPrefetchRange(v24, v157, v158, v168);
      v72 = v210;
LABEL_86:
      v87 = v24 + v86;
      if ( (v236 & 2) != 0 )
      {
        RtlHeapZero((_OWORD *)(v24 + v86), (v235 + 15LL) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      if ( v235 < v72 )
      {
        if ( v72 - v235 == 1 )
        {
          v88 = 0x8000;
        }
        else
        {
          v88 = v72 - v235;
        }
        *(_WORD *)(v72 + v87 - 2) = v88;
      }
LABEL_92:
      if ( v87 )
      {
LABEL_93:
        v4 = v225;
        v7 = v234;
        goto LABEL_94;
      }
    }
    v181 = *(_QWORD *)(v24 + 16);
    do
    {
      v215 = v181;
      v182 = BYTE6(v181);
      v219 = (volatile signed __int32 *)v181;
      if ( BYTE6(v181) == 1 )
      {
        v182 = 2;
      }
      ++WORD1(v215);
      BYTE6(v215) = v182;
      v183 = (unsigned __int64)*(unsigned __int16 *)(v24 + 44) << 6;
      v184 = v181;
      v181 = _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 16), v215, v181);
    }
    while ( v184 != v181 );
    if ( !*(_BYTE *)(v183 + v5 + 92) )
    {
      *(_BYTE *)(v183 + v5 + 92) = 1;
      if ( !(_DWORD)qword_1801D3300 )
      {
        RtlpHpGCTimerSchedule();
      }
    }
    if ( BYTE6(v219) == 1 )
    {
      v185 = v5 + (WORD2(v219) << 6);
      _m_prefetchw((const void *)(v185 + 8));
      v186 = *(_QWORD *)(v185 + 8);
      v187 = *(_QWORD *)(v24 + 24);
      *(_QWORD *)(v24 + 24) = v187 & 0xFFF | (v186 - (v186 & 0xFFF));
      v189 = v186;
      v188 = _InterlockedCompareExchange64((volatile signed __int64 *)(v185 + 8), v186 & 0xFFF | v24, v186);
      if ( v189 != v188 )
      {
        do
        {
          v190 = v188;
          *(_QWORD *)(v24 + 24) = v187 ^ (v187 ^ v188) & 0xFFFFFFFFFFFFF000uLL;
          v188 = _InterlockedCompareExchange64((volatile signed __int64 *)(v185 + 8), v188 & 0xFFF | v24, v188);
        }
        while ( v188 != v190 );
      }
    }
    goto LABEL_93;
  }
  v191 = *(unsigned __int8 *)(v24 + 24);
  v192 = v235;
  v193 = (unsigned __int16)v66;
  LODWORD(v234) = qword_1801D2F48 ^ *(_DWORD *)(v24 + 40) ^ (v24 >> 12);
  if ( v235 >= (unsigned __int16)v66 )
  {
    v65 = 1LL;
  }
  v194 = v67 ^ v68;
  v195 = BYTE4(v69);
  v64->RngState[1] = __ROL8__(v194, 37);
  v64->RngState[0] = v194 ^ (v194 << 16) ^ __ROL8__(v67, 24);
  v196 = (_DWORD *)(v24 + 64 + 8LL * *(unsigned __int8 *)(v24 + 36));
  while ( *v196 == -1 )
  {
    if ( v196 == (_DWORD *)(v24 + 64 + 8 * ((unsigned int)(v191 - 8) - 1LL)) )
    {
      v196 = (_DWORD *)(v24 + 64);
    }
    else
    {
      v196 += 2;
    }
  }
  _RAX = 1LL << ((unsigned __int16)(v195 * __popcnt((unsigned int)~*v196)) >> 8);
  __asm
  {
    pdep    rcx, rax, rcx
    tzcnt   rdx, rcx
  }
  *(_QWORD *)v196 |= v65 << _RDX;
  v200 = _RDX + 4 * ((_DWORD)v196 - (v24 + 64));
  *(_BYTE *)(v24 + 36) = v200 >> 5;
  v87 = v24 + WORD1(v234) + v200 * (unsigned int)v193;
  if ( (v236 & 2) != 0 )
  {
    RtlHeapZero((_OWORD *)(v24 + WORD1(v234) + v200 * (unsigned int)v193), (v192 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  if ( (unsigned int)v192 < (unsigned int)v193 )
  {
    if ( (_DWORD)v193 - (_DWORD)v192 == 1 )
    {
      v201 = 0x8000;
    }
    else
    {
      v201 = v193 - v192;
    }
    *(_WORD *)(v193 + v87 - 2) = v201;
  }
LABEL_94:
  if ( v207 )
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v7 + 16));
  }
  if ( v224 )
  {
    RtlpHpLfhBucketUpdateAffinityMapping(v5, (volatile signed __int8 *)v4);
  }
  v89 = (unsigned __int64 *)v213;
  if ( (unsigned __int64 *)v213 != &v213 )
  {
    do
    {
      v90 = (unsigned __int64)v89;
      v89 = (unsigned __int64 *)*v89;
      if ( *(_WORD *)(v90 + 32) == *(_WORD *)(v90 + 34) )
      {
        v91 = *(unsigned __int64 ***)(v90 + 8);
        if ( v89[1] != v90 || *v91 != (unsigned __int64 *)v90 )
        {
          goto LABEL_184;
        }
        *v91 = v89;
        v89[1] = (unsigned __int64)v91;
        RtlpHpLfhSubsegmentFree(v5, v90, (__int64)v4);
      }
      else if ( (*(_BYTE *)(v90 + 51) & 1) != 0 )
      {
        *(_BYTE *)(v90 + 51) &= ~1u;
      }
    }
    while ( v89 != &v213 );
    if ( (unsigned __int64 *)v213 != &v213 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v4 + 2);
      v115 = v213;
      do
      {
        v114 = *(_QWORD *)v115;
        if ( *(unsigned __int64 **)(v115 + 8) != &v213 || *(_QWORD *)(v114 + 8) != v115 )
        {
          goto LABEL_184;
        }
        v213 = *(_QWORD *)v115;
        *(_QWORD *)(v114 + 8) = &v213;
        RtlpHpLfhOwnerMoveSubsegment(v5, (char *)v4, (__int64 *)v115, 0, 0);
        v115 = v213;
      }
      while ( (unsigned __int64 *)v213 != &v213 );
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v4 + 2);
    }
  }
  return v87;
}
