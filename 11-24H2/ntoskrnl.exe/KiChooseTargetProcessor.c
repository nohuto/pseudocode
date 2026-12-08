/*
 * XREFs of KiChooseTargetProcessor
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeEnumerateNextSchedulerSubNodeInNode
 *     KeFindFirstSetRightGroupMask
 *     KeInitializeSchedulerSubNodeEnumerationContext
 *     KeIsEmptyAffinityEx
 *     KeIsEmptyGroupMask
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquirePrcbLocksForPreemptionAttempt
 *     KiEnumerateNextNodeInSystem
 *     KiEnumerateNextSchedulerSubNodeInSystem
 *     KiFindRankBiasedIdleSmtSet
 *     KiInitializeSystemSubNodeEnumerationContext
 *     KiIsIsolationUnitIdleByHandle
 *     KiReduceAffinityToRankListMinimums
 *     KiReduceByEffectiveIdleSmtSet
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSelectCandidateProcessor
 *     KiSelectIdleProcessor
 *     KiSelectProcessorToPreempt
 *     KiTryLocalThreadSchedule
 *     memset_0
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiChooseTargetProcessor(
        struct _KPRCB *a1,
        __int64 a2,
        struct _KAFFINITY_EX *a3,
        __int64 a4,
        unsigned __int8 a5)
{
  __int64 v5; // rax
  int v7; // edi
  __int64 v8; // r15
  __int64 v10; // rbx
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // r14
  struct _KPRCB *v14; // rsi
  __int64 v15; // rcx
  __int64 result; // rax
  _KSCHEDULER_SUBNODE *v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r14
  __int64 v20; // rax
  __int64 v21; // r15
  int v22; // eax
  _KSCHEDULER_SUBNODE *v23; // r8
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r11
  __int64 v30; // r8
  __int64 v31; // rdx
  unsigned __int16 v32; // cx
  int v33; // esi
  __int64 v34; // rax
  __int64 v35; // rsi
  __int64 v36; // rbx
  __int64 v37; // r14
  __int64 v38; // rsi
  __int64 v39; // r11
  __int64 v40; // rax
  int IsEmptyGroupMask; // eax
  unsigned __int64 FirstSetRightGroupMask; // rcx
  __int64 v43; // r11
  __int64 v44; // rdi
  unsigned __int64 v45; // rax
  char v46; // cl
  unsigned __int64 v47; // rax
  int v48; // edx
  int v49; // esi
  __int64 v50; // rax
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rax
  int v55; // eax
  unsigned __int64 v56; // rcx
  __int64 v57; // r11
  __int64 v58; // rdi
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  char GroupIndex; // cl
  unsigned __int64 v63; // rax
  int v64; // edx
  __int64 v65; // rax
  char RankBiasedIdleSmtSet; // al
  int v67; // esi
  int IsIsolationUnitIdleByHandle; // eax
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // r14
  __int64 v74; // rax
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rdi
  __int64 v77; // rbx
  __int64 v78; // rax
  __int64 v79; // rdx
  unsigned __int64 v80; // r8
  unsigned __int64 v81; // rax
  char v82; // cl
  unsigned __int64 v83; // rax
  int v84; // edx
  int v85; // eax
  __int64 v86; // rdi
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // r15
  int v90; // eax
  __int64 v91; // r14
  __int64 v92; // rax
  int v93; // eax
  __int64 v94; // r15
  __int64 v95; // rdi
  __int64 v96; // rax
  unsigned __int64 v97; // rcx
  unsigned __int64 v98; // r14
  __int64 v99; // rbx
  __int64 v100; // rax
  __int64 v101; // r8
  unsigned __int64 v102; // rax
  char v103; // cl
  unsigned __int64 v104; // rax
  int v105; // edx
  unsigned __int16 Count; // r14
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rsi
  __int64 Group; // rax
  __int64 v112; // rax
  int IsEmptyAffinity; // eax
  int v114; // eax
  _KSCHEDULER_SUBNODE *v115; // r15
  int v116; // eax
  int v117; // [rsp+30h] [rbp-D0h] BYREF
  int i; // [rsp+34h] [rbp-CCh]
  int v119; // [rsp+38h] [rbp-C8h]
  int v120; // [rsp+40h] [rbp-C0h]
  __int64 v121; // [rsp+48h] [rbp-B8h]
  __int64 v122; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v123; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v124; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v125; // [rsp+68h] [rbp-98h]
  __int64 v126; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v127; // [rsp+78h] [rbp-88h] BYREF
  __int64 v128; // [rsp+80h] [rbp-80h] BYREF
  __int64 v129; // [rsp+88h] [rbp-78h]
  int v130; // [rsp+90h] [rbp-70h]
  _KSCHEDULER_SUBNODE *v131; // [rsp+98h] [rbp-68h]
  __int64 *v132; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v133; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v134; // [rsp+B0h] [rbp-50h]
  __int64 v135; // [rsp+B8h] [rbp-48h]
  __int64 v136; // [rsp+C0h] [rbp-40h]
  struct _KPRCB *v137; // [rsp+C8h] [rbp-38h]
  _KSCHEDULER_SUBNODE *v138; // [rsp+D0h] [rbp-30h] BYREF
  int v139; // [rsp+D8h] [rbp-28h]
  int v140; // [rsp+DCh] [rbp-24h]
  int v141; // [rsp+E0h] [rbp-20h]
  int v142; // [rsp+E4h] [rbp-1Ch]
  __int64 v143; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v144[7]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v145; // [rsp+128h] [rbp+28h] BYREF
  __int64 v146; // [rsp+138h] [rbp+38h]
  __int128 v147; // [rsp+140h] [rbp+40h] BYREF
  __int64 v148; // [rsp+150h] [rbp+50h]
  _OWORD v149[2]; // [rsp+158h] [rbp+58h] BYREF
  struct _KAFFINITY_EX v150; // [rsp+180h] [rbp+80h] BYREF
  struct _KAFFINITY_EX v151; // [rsp+290h] [rbp+190h] BYREF
  _BYTE Destination[64]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _BYTE v153[64]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v154[64]; // [rsp+420h] [rbp+320h] BYREF
  _BYTE v155[64]; // [rsp+460h] [rbp+360h] BYREF

  v5 = *(unsigned int *)(a2 + 588);
  v7 = *(_DWORD *)(a2 + 120) >> 1;
  v8 = a2;
  v128 = a4;
  v10 = KiProcessorBlock[v5];
  v11 = v7 & 1;
  v122 = 0LL;
  v119 = 0;
  v117 = a5;
  v129 = a2;
  v121 = v10;
  i = v11;
  while ( 2 )
  {
    while ( 1 )
    {
      v12 = *(unsigned int *)(v8 + 536);
      LODWORD(v12) = v12 & 0x7FFFFFFF;
      v137 = (struct _KPRCB *)KiProcessorBlock[v12];
      v13 = (__int64)v137;
      v14 = (struct _KPRCB *)KiTryLocalThreadSchedule((__int64)a1, (__int64)v137, v8, a3, (__int64)&v117);
      if ( !v14 )
      {
        break;
      }
LABEL_3:
      KiAcquirePrcbLocksForIsolationUnit(v14, v11, (unsigned __int64 *)&v122);
      if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v122) && (v14->IdleState & 0x10) == 0 )
      {
        v15 = v128;
        result = v122;
        *(_QWORD *)v128 = v122;
        *(_QWORD *)(v15 + 8) = 1LL;
        return result;
      }
      KiReleasePrcbLocksForIsolationUnit(&v122);
    }
    if ( (KiVelocityFlags & 0x800000) == 0 )
    {
      memset_0(&v151.8, 0, sizeof(v151.8));
      v94 = *(_QWORD *)(v13 + 192);
      v95 = *(_QWORD *)(v10 + 192);
      v138 = 0LL;
      v131 = (_KSCHEDULER_SUBNODE *)v94;
      *(_QWORD *)&v151.Count = 2097153LL;
      memset(v149, 0, sizeof(v149));
      v14 = 0LL;
      memset_0(&v151.8, 0, sizeof(v151.8));
      KiCopyAffinityEx(&v151, v151.Size, a3);
      if ( v94 == v95 )
      {
        v14 = (struct _KPRCB *)v13;
      }
      memset_0(v155, 0, sizeof(v155));
      v96 = *(unsigned __int16 *)(v95 + 136);
      if ( (unsigned __int16)v96 >= a3->Count )
      {
        v97 = 0LL;
      }
      else
      {
        v97 = a3->Bitmap[v96];
      }
      v98 = *(_QWORD *)(v95 + 8);
      v99 = v97 & v98 & *(_QWORD *)(v95 + 8LL * i + 16);
      v124 = v99;
      if ( v99 )
      {
        if ( (*(_BYTE *)(v95 + 184) & 1) == 0 )
        {
          goto LABEL_227;
        }
        if ( (_BYTE)v117 && KiFindRankBiasedIdleSmtSet(v95, &v124) )
        {
LABEL_222:
          v99 = v124;
          goto LABEL_227;
        }
        v99 = v124;
        if ( (v124 & *(_QWORD *)(v95 + 24)) != 0 )
        {
          if ( !(_BYTE)v117 || (unsigned int)__popcnt(v98) >= KiPerfIsoEnabled )
          {
            v99 = v124 & *(_QWORD *)(v95 + 24);
LABEL_227:
            RtlCopyVolatileMemory(v155, (const volatile void *)(v95 + 576), 0x40uLL);
            v100 = KiReduceAffinityToRankListMinimums(v99, (__int64)v155);
            v10 = v121;
            v29 = 0LL;
            v101 = v100;
            v124 = v100;
            if ( (v100 & *(_QWORD *)(v121 + 200)) != 0 )
            {
              goto LABEL_245;
            }
            if ( v14 && (v100 & v14->GroupSetMember) != 0 )
            {
              v11 = i;
              goto LABEL_129;
            }
            v102 = v100 & *(_QWORD *)(v121 + 36448);
            if ( (v101 & *(_QWORD *)(v121 + 36448)) == 0 && (!v14 || (v102 = v101 & v14->CoreProcessorSet) == 0) )
            {
              v102 = *(_QWORD *)(v121 + 36472) & v101;
              if ( !v102 && (!v14 || (v102 = v14->CoreProcessorSet & v101) == 0) )
              {
                if ( (KiCacheAwareScheduling & 1) == 0 )
                {
                  goto LABEL_244;
                }
                v102 = *(_QWORD *)(v121 + 36464) & v101;
                if ( !v102 )
                {
                  if ( v14 )
                  {
                    if ( (v14->LLCMask & v101) != 0 )
                    {
                      v101 &= v14->LLCMask;
                    }
                    v124 = v101;
                  }
                  goto LABEL_244;
                }
              }
            }
            v101 = v102;
            v124 = v102;
LABEL_244:
            v103 = *(_BYTE *)(v121 + 209);
            _BitScanForward64(&v104, __ROR8__(v101, v103));
            v105 = *(unsigned __int8 *)(v121 + 208) << 6;
            v142 = v104;
            v10 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + (((_BYTE)v104 + v103) & 0x3Fu) + v105)];
LABEL_245:
            if ( v10 )
            {
              goto LABEL_273;
            }
            goto LABEL_246;
          }
        }
        else if ( !(_BYTE)v117 )
        {
          if ( a1->SchedulerSubNode != (_KSCHEDULER_SUBNODE *)v95 )
          {
            goto LABEL_227;
          }
          KiReduceByEffectiveIdleSmtSet((__int64)a1, &v124);
          goto LABEL_222;
        }
      }
      v10 = 0LL;
LABEL_246:
      Count = v151.Count;
      if ( v151.Count > *(_WORD *)(v95 + 136) )
      {
        v151.Bitmap[*(unsigned __int16 *)(v95 + 136)] &= ~*(_QWORD *)(v95 + 128);
        Count = v151.Count;
      }
      if ( v94 != v95 )
      {
        v107 = *(unsigned __int16 *)(v94 + 136);
        if ( (unsigned __int16)v107 < Count )
        {
          if ( v151.Bitmap[v107] )
          {
            v108 = KiSelectIdleProcessor(a3, (__int64)a1, v121, v94, (__int64)v137, (char *)&v117);
            v29 = 0LL;
            v10 = v108;
            if ( v108 )
            {
              goto LABEL_273;
            }
          }
        }
      }
      v109 = *(unsigned __int16 *)(v94 + 136);
      if ( Count > (unsigned __int16)v109 )
      {
        v151.Bitmap[v109] &= ~*(_QWORD *)(v94 + 128);
        Count = v151.Count;
      }
      SchedulerSubNode = a1->SchedulerSubNode;
      v138 = SchedulerSubNode;
      if ( SchedulerSubNode != (_KSCHEDULER_SUBNODE *)v95 && SchedulerSubNode != (_KSCHEDULER_SUBNODE *)v94 )
      {
        Group = SchedulerSubNode->Affinity.Group;
        if ( (unsigned __int16)Group < Count )
        {
          if ( v151.Bitmap[Group] )
          {
            v112 = KiSelectIdleProcessor(a3, (__int64)a1, v121, (__int64)SchedulerSubNode, (__int64)a1, (char *)&v117);
            v29 = 0LL;
            v10 = v112;
            if ( v112 )
            {
LABEL_273:
              v11 = i;
              goto LABEL_26;
            }
          }
        }
      }
      if ( Count > SchedulerSubNode->Affinity.Group )
      {
        v151.Bitmap[SchedulerSubNode->Affinity.Group] &= ~SchedulerSubNode->Affinity.Mask;
        Count = v151.Count;
      }
      IsEmptyAffinity = KeIsEmptyAffinityEx(&v151.Count);
      v29 = 0LL;
      if ( IsEmptyAffinity )
      {
LABEL_271:
        v11 = i;
        goto LABEL_27;
      }
      KiInitializeSystemSubNodeEnumerationContext((__int64)v149, *(_WORD *)(v95 + 138));
      while ( 1 )
      {
        do
        {
          v114 = KiEnumerateNextSchedulerSubNodeInSystem((unsigned __int16 *)v149, &v138);
          v29 = 0LL;
          if ( v114 )
          {
            goto LABEL_273;
          }
          v115 = v138;
        }
        while ( v138 == (_KSCHEDULER_SUBNODE *)v95 || v138 == v131 || v138 == a1->SchedulerSubNode );
        v10 = KiSelectIdleProcessor(a3, (__int64)a1, v121, (__int64)v138, 0LL, (char *)&v117);
        v14 = (struct _KPRCB *)v10;
        if ( v10 )
        {
          break;
        }
        if ( Count > v115->Affinity.Group )
        {
          v151.Bitmap[v115->Affinity.Group] &= ~v115->Affinity.Mask;
          Count = v151.Count;
        }
        v116 = KeIsEmptyAffinityEx(&v151.Count);
        v29 = 0LL;
        if ( v116 )
        {
          goto LABEL_271;
        }
      }
      v11 = i;
LABEL_128:
      v10 = v121;
LABEL_129:
      v8 = v129;
      goto LABEL_3;
    }
    memset_0(&v150.8, 0, sizeof(v150.8));
    v17 = a1->SchedulerSubNode;
    v18 = *(_QWORD *)(v10 + 192);
    v19 = *(_QWORD *)(v13 + 192);
    v133 = 0LL;
    v14 = 0LL;
    v144[0] = 0LL;
    v20 = *(unsigned __int16 *)(v18 + 138);
    v131 = v17;
    v125 = v18;
    *(_QWORD *)&v150.Count = 2097153LL;
    v136 = KeNodeBlock[v20];
    v135 = KeNodeBlock[*(unsigned __int16 *)(v19 + 138)];
    v134 = KeNodeBlock[v17->Affinity.Reserved[0]];
    memset_0(&v150.8, 0, sizeof(v150.8));
    KiCopyAffinityEx(&v150, v150.Size, a3);
    v21 = v121;
    v120 = v11;
    if ( v18 == v19 )
    {
      v14 = v137;
    }
    v10 = 0LL;
    memset(&v144[1], 0, 24);
    v22 = (*(unsigned __int8 *)(v136 + 10) >> 3) & 1;
    if ( v22 > v11 )
    {
      v11 = (*(unsigned __int8 *)(v136 + 10) >> 3) & 1;
    }
    for ( i = v11; ; i = v130 - 1 )
    {
      v130 = v22;
      if ( v125 )
      {
        memset_0(Destination, 0, sizeof(Destination));
        v23 = (_KSCHEDULER_SUBNODE *)v125;
        v24 = *(unsigned __int16 *)(v125 + 136);
        if ( (unsigned __int16)v24 >= a3->Count )
        {
          v25 = 0LL;
        }
        else
        {
          v25 = a3->Bitmap[v24];
        }
        v26 = *(_QWORD *)(v125 + 8);
        v27 = v25 & v26 & *(_QWORD *)(v125 + 8LL * i + 16);
        v123 = v27;
        if ( v27 )
        {
          if ( (*(_BYTE *)(v125 + 184) & 1) == 0 )
          {
            goto LABEL_17;
          }
          if ( (_BYTE)v117 )
          {
            RankBiasedIdleSmtSet = KiFindRankBiasedIdleSmtSet(v125, &v123);
            v23 = (_KSCHEDULER_SUBNODE *)v125;
            if ( RankBiasedIdleSmtSet )
            {
              v27 = v123;
              goto LABEL_17;
            }
          }
          v27 = v123;
          if ( (v123 & v23->IdleSmtSet) != 0 )
          {
            if ( !(_BYTE)v117 || (unsigned int)__popcnt(v26) >= KiPerfIsoEnabled )
            {
              v27 = v123 & v23->IdleSmtSet;
              goto LABEL_17;
            }
          }
          else if ( !(_BYTE)v117 )
          {
            if ( a1->SchedulerSubNode == v23 )
            {
              KiReduceByEffectiveIdleSmtSet((__int64)a1, &v123);
              v23 = (_KSCHEDULER_SUBNODE *)v125;
              v27 = v123;
            }
LABEL_17:
            RtlCopyVolatileMemory(Destination, &v23->ModuleShareCounts, 0x40uLL);
            v28 = KiReduceAffinityToRankListMinimums(v27, (__int64)Destination);
            v10 = v121;
            v29 = 0LL;
            v30 = v28;
            v123 = v28;
            if ( (v28 & *(_QWORD *)(v121 + 200)) != 0 )
            {
LABEL_18:
              v21 = v121;
              if ( v10 )
              {
                break;
              }
              v23 = (_KSCHEDULER_SUBNODE *)v125;
              goto LABEL_40;
            }
            if ( v14 && (v28 & v14->GroupSetMember) != 0 )
            {
              v11 = v120;
              i = v120;
              goto LABEL_129;
            }
            v45 = v28 & *(_QWORD *)(v121 + 36448);
            if ( (v30 & *(_QWORD *)(v121 + 36448)) == 0 && (!v14 || (v45 = v30 & v14->CoreProcessorSet) == 0) )
            {
              v45 = *(_QWORD *)(v121 + 36472) & v30;
              if ( !v45 && (!v14 || (v45 = v14->CoreProcessorSet & v30) == 0) )
              {
                if ( (KiCacheAwareScheduling & 1) == 0 )
                {
LABEL_57:
                  v46 = *(_BYTE *)(v121 + 209);
                  _BitScanForward64(&v47, __ROR8__(v30, v46));
                  v48 = *(unsigned __int8 *)(v121 + 208) << 6;
                  v139 = v47;
                  v10 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + (((_BYTE)v47 + v46) & 0x3Fu) + v48)];
                  goto LABEL_18;
                }
                v45 = *(_QWORD *)(v121 + 36464) & v30;
                if ( !v45 )
                {
                  if ( v14 )
                  {
                    if ( (v14->LLCMask & v30) != 0 )
                    {
                      v30 &= v14->LLCMask;
                    }
                    v123 = v30;
                  }
                  goto LABEL_57;
                }
              }
            }
            v30 = v45;
            v123 = v45;
            goto LABEL_57;
          }
        }
        v10 = 0LL;
LABEL_40:
        v40 = v23->Affinity.Group;
        if ( v150.Count > (unsigned __int16)v40 )
        {
          v150.Bitmap[v40] &= ~v23->Affinity.Mask;
        }
      }
      v144[1] = v136;
      *(_OWORD *)&v144[2] = 0LL;
      RtlCopyVolatileMemory(&v144[2], (const volatile void *)(v136 + 16), 0x10uLL);
      while ( 1 )
      {
        IsEmptyGroupMask = KeIsEmptyGroupMask(&v144[2]);
        v29 = 0LL;
        if ( IsEmptyGroupMask )
        {
          break;
        }
        FirstSetRightGroupMask = (unsigned __int16)KeFindFirstSetRightGroupMask(&v144[2]);
        _bittestandreset64(&v144[2], FirstSetRightGroupMask);
        v44 = *(_QWORD *)(v144[1] + 8 * FirstSetRightGroupMask + 32);
        if ( v44 != v125 )
        {
          v69 = *(unsigned __int16 *)(v44 + 136);
          if ( (unsigned __int16)v69 < a3->Count && a3->Bitmap[v69] != v43 )
          {
            v70 = KiSelectIdleProcessor(
                    a3,
                    (__int64)a1,
                    v21,
                    *(_QWORD *)(v144[1] + 8 * FirstSetRightGroupMask + 32),
                    v43,
                    (char *)&v117);
            v29 = 0LL;
            v10 = v70;
            if ( v70 )
            {
              goto LABEL_19;
            }
            if ( v150.Count > *(_WORD *)(v44 + 136) )
            {
              v150.Bitmap[*(unsigned __int16 *)(v44 + 136)] &= ~*(_QWORD *)(v44 + 128);
            }
          }
        }
      }
      if ( v130 <= v120 )
      {
        break;
      }
      v22 = v130 - 1;
    }
LABEL_19:
    v11 = v120;
    i = v120;
    if ( v10 )
    {
      goto LABEL_26;
    }
    v31 = v125;
    if ( v125 == v19 )
    {
      goto LABEL_21;
    }
    v10 = 0LL;
    memset(&v144[4], 0, 24);
    if ( (KiVelocityFlags & 0x800000) == 0 || (v49 = 1, (*(_BYTE *)(v135 + 10) & 8) == 0) )
    {
      v49 = 0;
    }
    if ( v49 > v120 )
    {
      v11 = v49;
    }
    i = v11;
    while ( 2 )
    {
      if ( !v19 )
      {
        goto LABEL_97;
      }
      memset_0(v153, 0, sizeof(v153));
      v50 = *(unsigned __int16 *)(v19 + 136);
      if ( (unsigned __int16)v50 >= a3->Count )
      {
        v51 = 0LL;
      }
      else
      {
        v51 = a3->Bitmap[v50];
      }
      v52 = *(_QWORD *)(v19 + 8);
      v53 = v51 & v52 & *(_QWORD *)(v19 + 8LL * i + 16);
      v126 = v53;
      if ( !v53 )
      {
        goto LABEL_94;
      }
      if ( (*(_BYTE *)(v19 + 184) & 1) == 0 )
      {
        goto LABEL_103;
      }
      if ( (_BYTE)v117 && KiFindRankBiasedIdleSmtSet(v19, &v126) )
      {
LABEL_90:
        v53 = v126;
        goto LABEL_103;
      }
      v53 = v126;
      if ( (v126 & *(_QWORD *)(v19 + 24)) != 0 )
      {
        if ( !(_BYTE)v117 || (unsigned int)__popcnt(v52) >= KiPerfIsoEnabled )
        {
          v53 = v126 & *(_QWORD *)(v19 + 24);
          goto LABEL_103;
        }
LABEL_94:
        v10 = 0LL;
        goto LABEL_95;
      }
      if ( (_BYTE)v117 )
      {
        goto LABEL_94;
      }
      if ( a1->SchedulerSubNode == (_KSCHEDULER_SUBNODE *)v19 )
      {
        KiReduceByEffectiveIdleSmtSet((__int64)a1, &v126);
        goto LABEL_90;
      }
LABEL_103:
      RtlCopyVolatileMemory(v153, (const volatile void *)(v19 + 576), 0x40uLL);
      v59 = KiReduceAffinityToRankListMinimums(v53, (__int64)v153);
      v60 = v59;
      v126 = v59;
      if ( (v59 & v137->GroupSetMember) != 0 )
      {
        v10 = (__int64)v137;
        v29 = 0LL;
      }
      else
      {
        v61 = v59 & v137->CoreProcessorSet;
        if ( v61 || (v61 = v59 & v137->GroupModuleProcessorSet) != 0 )
        {
          v126 = v61;
        }
        else
        {
          v61 = v59;
          if ( (KiCacheAwareScheduling & 1) != 0 )
          {
            v65 = v59 & v137->LLCMask;
            if ( (v60 & v137->LLCMask) != 0 )
            {
              v126 = v60 & v137->LLCMask;
              v61 = v65;
            }
          }
        }
        GroupIndex = v137->GroupIndex;
        v29 = 0LL;
        _BitScanForward64(&v63, __ROR8__(v61, GroupIndex));
        v64 = v137->Group << 6;
        v140 = v63;
        v10 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + (((_BYTE)v63 + GroupIndex) & 0x3Fu) + v64)];
      }
      if ( v10 )
      {
        break;
      }
LABEL_95:
      v54 = *(unsigned __int16 *)(v19 + 136);
      if ( v150.Count > (unsigned __int16)v54 )
      {
        v150.Bitmap[v54] &= ~*(_QWORD *)(v19 + 128);
      }
LABEL_97:
      v144[4] = v135;
      *(_OWORD *)&v144[5] = 0LL;
      RtlCopyVolatileMemory(&v144[5], (const volatile void *)(v135 + 16), 0x10uLL);
      while ( 1 )
      {
        v55 = KeIsEmptyGroupMask(&v144[5]);
        v29 = 0LL;
        if ( v55 )
        {
          break;
        }
        v56 = (unsigned __int16)KeFindFirstSetRightGroupMask(&v144[5]);
        _bittestandreset64(&v144[5], v56);
        v58 = *(_QWORD *)(v144[4] + 8 * v56 + 32);
        if ( v58 != v19 )
        {
          v71 = *(unsigned __int16 *)(v58 + 136);
          if ( (unsigned __int16)v71 < a3->Count && a3->Bitmap[v71] != v57 )
          {
            v72 = KiSelectIdleProcessor(a3, (__int64)a1, v21, *(_QWORD *)(v144[4] + 8 * v56 + 32), v57, (char *)&v117);
            v29 = 0LL;
            v10 = v72;
            if ( v72 )
            {
              goto LABEL_108;
            }
            if ( v150.Count > *(_WORD *)(v58 + 136) )
            {
              v150.Bitmap[*(unsigned __int16 *)(v58 + 136)] &= ~*(_QWORD *)(v58 + 128);
            }
          }
        }
      }
      if ( v49 > v120 )
      {
        i = --v49;
        continue;
      }
      break;
    }
LABEL_108:
    v11 = v120;
    i = v120;
    if ( v10 )
    {
      goto LABEL_26;
    }
    v31 = v125;
LABEL_21:
    if ( v131 == (_KSCHEDULER_SUBNODE *)v31 || v131 == (_KSCHEDULER_SUBNODE *)v19 )
    {
      goto LABEL_22;
    }
    v143 = 0LL;
    v145 = 0LL;
    v146 = 0LL;
    v10 = 0LL;
    if ( (KiVelocityFlags & 0x800000) == 0 || (v67 = 1, (*(_BYTE *)(v134 + 10) & 8) == 0) )
    {
      v67 = 0;
    }
    v73 = (__int64)v131;
    if ( v67 > v120 )
    {
      v11 = v67;
    }
    i = v11;
    while ( 2 )
    {
      if ( !v73 )
      {
        goto LABEL_174;
      }
      memset_0(v154, 0, sizeof(v154));
      v74 = *(unsigned __int16 *)(v73 + 136);
      if ( (unsigned __int16)v74 >= a3->Count )
      {
        v75 = 0LL;
      }
      else
      {
        v75 = a3->Bitmap[v74];
      }
      v76 = *(_QWORD *)(v73 + 8);
      v77 = v75 & v76 & *(_QWORD *)(v73 + 8LL * i + 16);
      v127 = v77;
      if ( !v77 )
      {
        goto LABEL_158;
      }
      if ( (*(_BYTE *)(v73 + 184) & 1) == 0 )
      {
        goto LABEL_162;
      }
      if ( (_BYTE)v117 && KiFindRankBiasedIdleSmtSet(v73, &v127) )
      {
LABEL_157:
        v77 = v127;
        goto LABEL_162;
      }
      v77 = v127;
      if ( (v127 & *(_QWORD *)(v73 + 24)) != 0 )
      {
        if ( !(_BYTE)v117 || (unsigned int)__popcnt(v76) >= KiPerfIsoEnabled )
        {
          v77 = v127 & *(_QWORD *)(v73 + 24);
          goto LABEL_162;
        }
LABEL_158:
        v10 = 0LL;
        goto LABEL_172;
      }
      if ( (_BYTE)v117 )
      {
        goto LABEL_158;
      }
      if ( a1->SchedulerSubNode == (_KSCHEDULER_SUBNODE *)v73 )
      {
        KiReduceByEffectiveIdleSmtSet((__int64)a1, &v127);
        goto LABEL_157;
      }
LABEL_162:
      RtlCopyVolatileMemory(v154, (const volatile void *)(v73 + 576), 0x40uLL);
      v78 = KiReduceAffinityToRankListMinimums(v77, (__int64)v154);
      v79 = v78;
      v127 = v78;
      if ( (v78 & a1->GroupSetMember) != 0 )
      {
        v10 = (__int64)a1;
        v29 = 0LL;
      }
      else
      {
        v80 = v78 & a1->CoreProcessorSet;
        if ( v80 || (v80 = v78 & a1->GroupModuleProcessorSet) != 0 )
        {
          v127 = v80;
        }
        else
        {
          v80 = v78;
          if ( (KiCacheAwareScheduling & 1) != 0 )
          {
            v81 = v78 & a1->LLCMask;
            if ( (v79 & a1->LLCMask) != 0 )
            {
              v127 = v79 & a1->LLCMask;
              v80 = v81;
            }
          }
        }
        v82 = a1->GroupIndex;
        v29 = 0LL;
        _BitScanForward64(&v83, __ROR8__(v80, v82));
        v84 = a1->Group << 6;
        v141 = v83;
        v10 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + (((_BYTE)v83 + v82) & 0x3Fu) + v84)];
      }
      if ( v10 )
      {
        break;
      }
LABEL_172:
      if ( v150.Count > *(_WORD *)(v73 + 136) )
      {
        v150.Bitmap[*(unsigned __int16 *)(v73 + 136)] &= ~*(_QWORD *)(v73 + 128);
      }
LABEL_174:
      KeInitializeSchedulerSubNodeEnumerationContext(&v145, v134);
      while ( 1 )
      {
        v85 = KeEnumerateNextSchedulerSubNodeInNode(&v145, &v143);
        v29 = 0LL;
        if ( v85 )
        {
          break;
        }
        v86 = v143;
        if ( v143 != v73 )
        {
          v87 = *(unsigned __int16 *)(v143 + 136);
          if ( (unsigned __int16)v87 < a3->Count )
          {
            if ( a3->Bitmap[v87] )
            {
              v88 = KiSelectIdleProcessor(a3, (__int64)a1, v21, v143, 0LL, (char *)&v117);
              v29 = 0LL;
              v10 = v88;
              if ( v88 )
              {
                goto LABEL_184;
              }
              if ( v150.Count > *(_WORD *)(v86 + 136) )
              {
                v150.Bitmap[*(unsigned __int16 *)(v86 + 136)] &= ~*(_QWORD *)(v86 + 128);
              }
            }
          }
        }
      }
      if ( v67 > v120 )
      {
        i = --v67;
        continue;
      }
      break;
    }
LABEL_184:
    v11 = v120;
    i = v120;
    if ( !v10 )
    {
      v31 = v125;
LABEL_22:
      v32 = 0;
      v33 = 1;
      while ( v32 < v150.Count )
      {
        if ( v150.Bitmap[v32] )
        {
          LOWORD(v133) = *(_WORD *)(v31 + 138);
          HIDWORD(v133) = 0;
          while ( !(unsigned int)KiEnumerateNextNodeInSystem((unsigned __int16 *)&v133, v144) )
          {
            v89 = v144[0];
            if ( v144[0] != v134 && v144[0] != v135 && v144[0] != v136 )
            {
              v132 = (__int64 *)v29;
              v147 = 0LL;
              v148 = 0LL;
              v10 = v29;
              if ( (KiVelocityFlags & 0x800000) == 0 || (*(_BYTE *)(v144[0] + 10LL) & 8) == 0 )
              {
                v33 = v29;
              }
              v90 = v11;
              if ( v33 > v11 )
              {
                v90 = v33;
              }
              for ( i = v90; ; i = v33 )
              {
                KeInitializeSchedulerSubNodeEnumerationContext(&v147, v89);
                while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v147, &v132) )
                {
                  v91 = (__int64)v132;
                  if ( v132 )
                  {
                    v92 = *((unsigned __int16 *)v132 + 68);
                    if ( (unsigned __int16)v92 < a3->Count )
                    {
                      if ( a3->Bitmap[v92] )
                      {
                        v10 = KiSelectIdleProcessor(a3, (__int64)a1, v121, (__int64)v132, 0LL, (char *)&v117);
                        if ( v10 )
                        {
                          goto LABEL_206;
                        }
                        if ( v150.Count > *(_WORD *)(v91 + 136) )
                        {
                          v150.Bitmap[*(unsigned __int16 *)(v91 + 136)] &= ~*(_QWORD *)(v91 + 128);
                        }
                      }
                    }
                  }
                }
                if ( v33 <= v11 )
                {
                  break;
                }
                --v33;
              }
LABEL_206:
              i = v11;
              v14 = (struct _KPRCB *)v10;
              if ( v10 )
              {
                goto LABEL_128;
              }
              v93 = KeIsEmptyAffinityEx(&v150.Count);
              v29 = 0LL;
              if ( v93 )
              {
                goto LABEL_27;
              }
              v33 = 1;
            }
          }
          break;
        }
        ++v32;
      }
    }
LABEL_26:
    v14 = (struct _KPRCB *)v10;
    if ( v10 )
    {
      goto LABEL_128;
    }
LABEL_27:
    v34 = *(unsigned __int8 *)(v121 + 208);
    if ( (unsigned __int16)v34 >= a3->Count )
    {
      v35 = v29;
    }
    else
    {
      _mm_lfence();
      v35 = a3->Bitmap[v34];
      v11 = i;
    }
    v8 = v129;
    v36 = KiSelectProcessorToPreempt(v129, v121, v35, 0LL);
    v37 = *(_QWORD *)(v36 + 192);
    KiAcquirePrcbLocksForPreemptionAttempt(v36, v11, (unsigned __int64 *)&v122);
    if ( a5 )
    {
      IsIsolationUnitIdleByHandle = KiIsIsolationUnitIdleByHandle(&v122);
      v38 = v128;
      *(_DWORD *)(v128 + 8) = IsIsolationUnitIdleByHandle;
      goto LABEL_33;
    }
    if ( (*(_QWORD *)(v37 + 8LL * i + 16) & *(_QWORD *)(v37 + 8) & v35) != 0 )
    {
      KiReleasePrcbLocksForIsolationUnit(&v122);
      v11 = i;
      v10 = v121;
      continue;
    }
    break;
  }
  if ( (*(_BYTE *)(v36 + 35) & 0x10) == 0 && (unsigned int)KiIsIsolationUnitIdleByHandle(&v122) )
  {
    v128 = v39;
    v132 = &v128;
    __fastfail(0x21u);
  }
  v38 = v128;
  v11 = i;
  *(_DWORD *)(v128 + 8) = 0;
LABEL_33:
  if ( (*(_BYTE *)(v36 + 35) & 0x10) != 0 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v122);
    KiSelectCandidateProcessor(v36, v8, -1LL, (unsigned int)v11, (unsigned __int64 *)&v122);
    *(_DWORD *)(v38 + 8) = KiIsIsolationUnitIdleByHandle(&v122) != 0;
  }
  result = v122;
  *(_QWORD *)v38 = v122;
  *(_DWORD *)(v38 + 12) = 0;
  return result;
}
