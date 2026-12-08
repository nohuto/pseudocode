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
 *     KiFindRankBiasedIdleSmtSet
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
  int v7; // ebx
  __int64 v8; // r12
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // r15
  struct _KPRCB *v14; // rsi
  __int64 v15; // rcx
  __int64 result; // rax
  __int64 v17; // rdi
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r12
  __int64 v19; // r15
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  _KSCHEDULER_SUBNODE *v23; // rdi
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r11
  __int64 v30; // r8
  __int64 v31; // rdx
  unsigned __int16 j; // cx
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // r15
  __int64 v37; // rsi
  __int64 v38; // r11
  __int64 v39; // rax
  int IsEmptyGroupMask; // eax
  unsigned __int16 FirstSetRightGroupMask; // ax
  __int64 v42; // r11
  __int64 v43; // rbx
  unsigned __int64 v44; // rax
  char v45; // cl
  unsigned __int64 v46; // rax
  int v47; // edx
  __int64 v48; // r12
  int v49; // esi
  __int64 v50; // rax
  unsigned __int64 v51; // rcx
  unsigned __int64 v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rax
  int v55; // eax
  unsigned __int16 v56; // ax
  __int64 v57; // r11
  __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  char v62; // cl
  unsigned __int64 v63; // rax
  int v64; // edx
  int v65; // eax
  __int64 v66; // rax
  int v67; // r15d
  int v68; // esi
  int IsIsolationUnitIdleByHandle; // eax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 Group; // rax
  unsigned __int64 v76; // rcx
  unsigned __int64 IdleNonParkedCpuSet; // rdi
  __int64 v78; // rbx
  __int64 v79; // rax
  __int64 v80; // rdx
  unsigned __int64 v81; // r8
  unsigned __int64 v82; // rax
  char GroupIndex; // cl
  unsigned __int64 v84; // rax
  int v85; // edx
  int v86; // eax
  __int64 v87; // rbx
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // r12
  int v91; // esi
  int v92; // eax
  __int64 v93; // r15
  __int64 v94; // rax
  int IsEmptyAffinity; // eax
  int v96; // [rsp+30h] [rbp-D0h] BYREF
  int i; // [rsp+34h] [rbp-CCh]
  int v98; // [rsp+38h] [rbp-C8h]
  int v99; // [rsp+40h] [rbp-C0h]
  __int64 v100; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v101; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v102; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v103; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v104; // [rsp+68h] [rbp-98h]
  __int64 v105; // [rsp+70h] [rbp-90h]
  __int64 v106; // [rsp+78h] [rbp-88h] BYREF
  int v107; // [rsp+80h] [rbp-80h]
  __int64 v108; // [rsp+88h] [rbp-78h]
  int v109; // [rsp+90h] [rbp-70h]
  int v110; // [rsp+94h] [rbp-6Ch]
  int v111; // [rsp+98h] [rbp-68h]
  __int64 v112; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v113; // [rsp+A8h] [rbp-58h]
  __int64 v114; // [rsp+B0h] [rbp-50h]
  __int64 v115; // [rsp+B8h] [rbp-48h]
  __int64 *v116; // [rsp+C0h] [rbp-40h]
  struct _KPRCB *v117; // [rsp+C8h] [rbp-38h]
  _KSCHEDULER_SUBNODE *v118; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v119; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v120; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v121; // [rsp+E8h] [rbp-18h]
  _OWORD v122[3]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v123; // [rsp+120h] [rbp+20h] BYREF
  __int64 v124; // [rsp+130h] [rbp+30h]
  __int128 v125; // [rsp+138h] [rbp+38h] BYREF
  __int64 v126; // [rsp+148h] [rbp+48h]
  struct _KAFFINITY_EX v127; // [rsp+150h] [rbp+50h] BYREF
  _BYTE Destination[64]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v129[64]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _BYTE v130[64]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v5 = *(unsigned int *)(a2 + 588);
  v7 = *(_DWORD *)(a2 + 120) >> 1;
  v8 = a2;
  v106 = a4;
  v10 = *((_QWORD *)&KiProcessorBlock + v5);
  v11 = v7 & 1;
  v100 = 0LL;
  v98 = 0;
  v96 = a5;
  v108 = a2;
  v104 = v10;
  i = v11;
  while ( 2 )
  {
    while ( 1 )
    {
      v12 = *(unsigned int *)(v8 + 536);
      LODWORD(v12) = v12 & 0x7FFFFFFF;
      v117 = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + v12);
      v13 = (__int64)v117;
      v14 = (struct _KPRCB *)KiTryLocalThreadSchedule((__int64)a1, (__int64)v117, v8, a3, (__int64)&v96);
      if ( !v14 )
      {
        break;
      }
LABEL_3:
      KiAcquirePrcbLocksForIsolationUnit(v14, v11, (unsigned __int64 *)&v100);
      if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v100) && (v14->IdleState & 0x10) == 0 )
      {
        v15 = v106;
        result = v100;
        *(_QWORD *)v106 = v100;
        *(_QWORD *)(v15 + 8) = 1LL;
        return result;
      }
      KiReleasePrcbLocksForIsolationUnit(&v100);
    }
    memset_0(&v127.8, 0, sizeof(v127.8));
    v17 = *(_QWORD *)(v10 + 192);
    SchedulerSubNode = a1->SchedulerSubNode;
    v19 = *(_QWORD *)(v13 + 192);
    v112 = 0LL;
    v14 = 0LL;
    v20 = *(unsigned __int16 *)(v17 + 138);
    v119 = 0LL;
    v105 = v17;
    v116 = (__int64 *)SchedulerSubNode;
    v115 = *((_QWORD *)&KeNodeBlock + v20);
    v21 = *(unsigned __int16 *)(v19 + 138);
    *(_QWORD *)&v127.Count = 2097153LL;
    v114 = *((_QWORD *)&KeNodeBlock + v21);
    v113 = *((_QWORD *)&KeNodeBlock + SchedulerSubNode->Affinity.Reserved[0]);
    memset_0(&v127.8, 0, sizeof(v127.8));
    KiCopyAffinityEx(&v127, v127.Size, a3);
    v99 = v11;
    if ( v17 == v19 )
    {
      v14 = v117;
    }
    v10 = 0LL;
    memset(v122, 0, 24);
    v22 = (*(unsigned __int8 *)(v115 + 10) >> 3) & 1;
    if ( v22 > v11 )
    {
      v11 = (*(unsigned __int8 *)(v115 + 10) >> 3) & 1;
    }
    for ( i = v11; ; i = v107 - 1 )
    {
      v107 = v22;
      if ( v105 )
      {
        memset_0(Destination, 0, sizeof(Destination));
        v23 = (_KSCHEDULER_SUBNODE *)v105;
        v24 = *(unsigned __int16 *)(v105 + 136);
        if ( (unsigned __int16)v24 >= a3->Count )
        {
          v25 = 0LL;
        }
        else
        {
          v25 = a3->Bitmap[v24];
        }
        v26 = *(_QWORD *)(v105 + 8);
        v121 = v26;
        v27 = v25 & v26 & *(_QWORD *)(v105 + 8LL * i + 16);
        v101 = v27;
        if ( v27 )
        {
          if ( (*(_BYTE *)(v105 + 184) & 1) == 0 )
          {
            goto LABEL_16;
          }
          if ( (_BYTE)v96 )
          {
            if ( KiFindRankBiasedIdleSmtSet(v105, &v101) )
            {
LABEL_62:
              v27 = v101;
              goto LABEL_16;
            }
            v26 = v121;
          }
          v27 = v101;
          if ( (v101 & v23->IdleSmtSet) != 0 )
          {
            if ( !(_BYTE)v96 || (unsigned int)__popcnt(v26) >= KiPerfIsoEnabled )
            {
              v27 = v101 & v23->IdleSmtSet;
LABEL_16:
              RtlCopyVolatileMemory(Destination, &v23->ModuleShareCounts, 0x40uLL);
              v28 = KiReduceAffinityToRankListMinimums(v27, (__int64)Destination);
              v10 = v104;
              v29 = 0LL;
              v30 = v28;
              v101 = v28;
              if ( (v28 & *(_QWORD *)(v104 + 200)) != 0 )
              {
                goto LABEL_17;
              }
              if ( v14 && (v28 & v14->GroupSetMember) != 0 )
              {
                v11 = v99;
                i = v99;
LABEL_68:
                v8 = v108;
                goto LABEL_3;
              }
              v44 = v28 & *(_QWORD *)(v104 + 36448);
              if ( (v30 & *(_QWORD *)(v104 + 36448)) == 0 && (!v14 || (v44 = v30 & v14->CoreProcessorSet) == 0) )
              {
                v44 = *(_QWORD *)(v104 + 36472) & v30;
                if ( !v44 && (!v14 || (v44 = v14->CoreProcessorSet & v30) == 0) )
                {
                  if ( (KiCacheAwareScheduling & 1) == 0 )
                  {
LABEL_56:
                    v45 = *(_BYTE *)(v104 + 209);
                    _BitScanForward64(&v46, __ROR8__(v30, v45));
                    v47 = *(unsigned __int8 *)(v104 + 208) << 6;
                    v109 = v46;
                    v10 = *((_QWORD *)&KiProcessorBlock
                          + *((unsigned int *)qword_140F23608 + (((_BYTE)v46 + v45) & 0x3Fu) + v47));
LABEL_17:
                    if ( v10 )
                    {
                      break;
                    }
                    goto LABEL_39;
                  }
                  v44 = *(_QWORD *)(v104 + 36464) & v30;
                  if ( !v44 )
                  {
                    if ( v14 )
                    {
                      if ( (v14->LLCMask & v30) != 0 )
                      {
                        v30 &= v14->LLCMask;
                      }
                      v101 = v30;
                    }
                    goto LABEL_56;
                  }
                }
              }
              v30 = v44;
              v101 = v44;
              goto LABEL_56;
            }
          }
          else if ( !(_BYTE)v96 )
          {
            if ( a1->SchedulerSubNode != v23 )
            {
              goto LABEL_16;
            }
            KiReduceByEffectiveIdleSmtSet((__int64)a1, &v101);
            goto LABEL_62;
          }
        }
        v10 = 0LL;
LABEL_39:
        v39 = *(unsigned __int16 *)(v105 + 136);
        if ( v127.Count > (unsigned __int16)v39 )
        {
          v127.Bitmap[v39] &= ~*(_QWORD *)(v105 + 128);
        }
      }
      *(_QWORD *)&v122[0] = v115;
      *(_OWORD *)((char *)v122 + 8) = 0LL;
      RtlCopyVolatileMemory((char *)v122 + 8, (const volatile void *)(v115 + 16), 0x10uLL);
      while ( 1 )
      {
        IsEmptyGroupMask = KeIsEmptyGroupMask((unsigned __int64 *)v122 + 1);
        v29 = 0LL;
        if ( IsEmptyGroupMask )
        {
          break;
        }
        FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)v122 + 1);
        _bittestandreset64((signed __int64 *)v122 + 1, FirstSetRightGroupMask);
        v43 = *(_QWORD *)(*(_QWORD *)&v122[0] + 8LL * FirstSetRightGroupMask + 32);
        if ( v43 != v105 )
        {
          v70 = *(unsigned __int16 *)(v43 + 136);
          if ( (unsigned __int16)v70 < a3->Count && a3->Bitmap[v70] != v42 )
          {
            v71 = KiSelectIdleProcessor(a3, (__int64)a1, v104, v43, v42, (char *)&v96);
            v29 = 0LL;
            v10 = v71;
            if ( v71 )
            {
              goto LABEL_18;
            }
            v72 = *(unsigned __int16 *)(v43 + 136);
            if ( v127.Count > (unsigned __int16)v72 )
            {
              v127.Bitmap[v72] &= ~*(_QWORD *)(v43 + 128);
            }
          }
        }
      }
      if ( v107 <= v99 )
      {
        break;
      }
      v22 = v107 - 1;
    }
LABEL_18:
    v11 = v99;
    i = v99;
    if ( v10 )
    {
      goto LABEL_25;
    }
    v31 = v105;
    if ( v105 == v19 )
    {
      goto LABEL_20;
    }
    v48 = (__int64)v117;
    v10 = 0LL;
    memset((char *)&v122[1] + 8, 0, 24);
    v49 = (*(unsigned __int8 *)(v114 + 10) >> 3) & 1;
    if ( v49 > v99 )
    {
      v11 = (*(unsigned __int8 *)(v114 + 10) >> 3) & 1;
    }
    i = v11;
    while ( 2 )
    {
      if ( !v19 )
      {
LABEL_95:
        *((_QWORD *)&v122[1] + 1) = v114;
        v122[2] = 0LL;
        RtlCopyVolatileMemory(&v122[2], (const volatile void *)(v114 + 16), 0x10uLL);
        while ( 1 )
        {
          v55 = KeIsEmptyGroupMask((unsigned __int64 *)&v122[2]);
          v29 = 0LL;
          if ( v55 )
          {
            break;
          }
          v56 = KeFindFirstSetRightGroupMask((__int64 *)&v122[2]);
          _bittestandreset64((signed __int64 *)&v122[2], v56);
          v58 = *(_QWORD *)(*((_QWORD *)&v122[1] + 1) + 8LL * v56 + 32);
          if ( v58 != v19 )
          {
            v73 = *(unsigned __int16 *)(v58 + 136);
            if ( (unsigned __int16)v73 < a3->Count && a3->Bitmap[v73] != v57 )
            {
              v74 = KiSelectIdleProcessor(a3, (__int64)a1, v104, v58, v57, (char *)&v96);
              v29 = 0LL;
              v10 = v74;
              if ( v74 )
              {
                goto LABEL_106;
              }
              if ( v127.Count > *(_WORD *)(v58 + 136) )
              {
                v127.Bitmap[*(unsigned __int16 *)(v58 + 136)] &= ~*(_QWORD *)(v58 + 128);
              }
            }
          }
        }
        v65 = v99;
        if ( v49 <= v99 )
        {
          goto LABEL_107;
        }
        i = --v49;
        continue;
      }
      break;
    }
    memset_0(v129, 0, sizeof(v129));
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
    v102 = v53;
    if ( !v53 )
    {
      goto LABEL_92;
    }
    if ( (*(_BYTE *)(v19 + 184) & 1) == 0 )
    {
      goto LABEL_101;
    }
    if ( (_BYTE)v96 && KiFindRankBiasedIdleSmtSet(v19, &v102) )
    {
LABEL_89:
      v53 = v102;
      goto LABEL_101;
    }
    v53 = v102;
    if ( (v102 & *(_QWORD *)(v19 + 24)) != 0 )
    {
      if ( !(_BYTE)v96 || (unsigned int)__popcnt(v52) >= KiPerfIsoEnabled )
      {
        v53 = v102 & *(_QWORD *)(v19 + 24);
        goto LABEL_101;
      }
      goto LABEL_92;
    }
    if ( (_BYTE)v96 )
    {
LABEL_92:
      v10 = 0LL;
LABEL_93:
      v54 = *(unsigned __int16 *)(v19 + 136);
      if ( v127.Count > (unsigned __int16)v54 )
      {
        v127.Bitmap[v54] &= ~*(_QWORD *)(v19 + 128);
      }
      goto LABEL_95;
    }
    if ( a1->SchedulerSubNode == (_KSCHEDULER_SUBNODE *)v19 )
    {
      KiReduceByEffectiveIdleSmtSet((__int64)a1, &v102);
      goto LABEL_89;
    }
LABEL_101:
    RtlCopyVolatileMemory(v129, (const volatile void *)(v19 + 576), 0x40uLL);
    v59 = KiReduceAffinityToRankListMinimums(v53, (__int64)v129);
    v60 = v59;
    v102 = v59;
    if ( (v59 & *(_QWORD *)(v48 + 200)) != 0 )
    {
      v10 = v48;
      v29 = 0LL;
    }
    else
    {
      v61 = v59 & *(_QWORD *)(v48 + 36448);
      if ( v61 || (v61 = v59 & *(_QWORD *)(v48 + 36472)) != 0 )
      {
        v102 = v61;
      }
      else
      {
        v61 = v59;
        if ( (KiCacheAwareScheduling & 1) != 0 )
        {
          v66 = v59 & *(_QWORD *)(v48 + 36464);
          if ( (v60 & *(_QWORD *)(v48 + 36464)) != 0 )
          {
            v102 = v60 & *(_QWORD *)(v48 + 36464);
            v61 = v66;
          }
        }
      }
      v62 = *(_BYTE *)(v48 + 209);
      v29 = 0LL;
      _BitScanForward64(&v63, __ROR8__(v61, v62));
      v64 = *(unsigned __int8 *)(v48 + 208) << 6;
      v110 = v63;
      v10 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + (((_BYTE)v63 + v62) & 0x3Fu) + v64));
    }
    if ( !v10 )
    {
      goto LABEL_93;
    }
LABEL_106:
    v65 = v99;
LABEL_107:
    SchedulerSubNode = (_KSCHEDULER_SUBNODE *)v116;
    v11 = v65;
    i = v65;
    if ( v10 )
    {
      goto LABEL_25;
    }
    v31 = v105;
LABEL_20:
    if ( SchedulerSubNode == (_KSCHEDULER_SUBNODE *)v31 || SchedulerSubNode == (_KSCHEDULER_SUBNODE *)v19 )
    {
      goto LABEL_21;
    }
    v67 = v99;
    v124 = 0LL;
    v10 = 0LL;
    v123 = 0LL;
    v118 = 0LL;
    v68 = (*(unsigned __int8 *)(v113 + 10) >> 3) & 1;
    if ( v68 > v99 )
    {
      v11 = (*(unsigned __int8 *)(v113 + 10) >> 3) & 1;
    }
    i = v11;
    while ( 2 )
    {
      if ( !SchedulerSubNode )
      {
        goto LABEL_168;
      }
      memset_0(v130, 0, sizeof(v130));
      Group = SchedulerSubNode->Affinity.Group;
      if ( (unsigned __int16)Group >= a3->Count )
      {
        v76 = 0LL;
      }
      else
      {
        v76 = a3->Bitmap[Group];
      }
      IdleNonParkedCpuSet = SchedulerSubNode->IdleNonParkedCpuSet;
      v78 = v76 & IdleNonParkedCpuSet & *(&SchedulerSubNode->IdleCpuSet + i);
      v103 = v78;
      if ( !v78 )
      {
        goto LABEL_152;
      }
      if ( (*(_BYTE *)&SchedulerSubNode->Flags & 1) == 0 )
      {
        goto LABEL_156;
      }
      if ( (_BYTE)v96 && KiFindRankBiasedIdleSmtSet((__int64)SchedulerSubNode, &v103) )
      {
LABEL_151:
        v78 = v103;
        goto LABEL_156;
      }
      v78 = v103;
      if ( (v103 & SchedulerSubNode->IdleSmtSet) != 0 )
      {
        if ( !(_BYTE)v96 || (unsigned int)__popcnt(IdleNonParkedCpuSet) >= KiPerfIsoEnabled )
        {
          v78 = v103 & SchedulerSubNode->IdleSmtSet;
          goto LABEL_156;
        }
        goto LABEL_152;
      }
      if ( (_BYTE)v96 )
      {
LABEL_152:
        v10 = 0LL;
        goto LABEL_166;
      }
      if ( a1->SchedulerSubNode == SchedulerSubNode )
      {
        KiReduceByEffectiveIdleSmtSet((__int64)a1, &v103);
        goto LABEL_151;
      }
LABEL_156:
      RtlCopyVolatileMemory(v130, &SchedulerSubNode->ModuleShareCounts, 0x40uLL);
      v79 = KiReduceAffinityToRankListMinimums(v78, (__int64)v130);
      v80 = v79;
      v103 = v79;
      if ( (v79 & a1->GroupSetMember) != 0 )
      {
        v10 = (__int64)a1;
        v29 = 0LL;
      }
      else
      {
        v81 = v79 & a1->CoreProcessorSet;
        if ( v81 || (v81 = v79 & a1->GroupModuleProcessorSet) != 0 )
        {
          v103 = v81;
        }
        else
        {
          v81 = v79;
          if ( (KiCacheAwareScheduling & 1) != 0 )
          {
            v82 = v79 & a1->LLCMask;
            if ( (v80 & a1->LLCMask) != 0 )
            {
              v103 = v80 & a1->LLCMask;
              v81 = v82;
            }
          }
        }
        GroupIndex = a1->GroupIndex;
        v29 = 0LL;
        _BitScanForward64(&v84, __ROR8__(v81, GroupIndex));
        v85 = a1->Group << 6;
        v111 = v84;
        v10 = *((_QWORD *)&KiProcessorBlock
              + *((unsigned int *)qword_140F23608 + (((_BYTE)v84 + GroupIndex) & 0x3Fu) + v85));
      }
      if ( v10 )
      {
        break;
      }
LABEL_166:
      if ( v127.Count > SchedulerSubNode->Affinity.Group )
      {
        v127.Bitmap[SchedulerSubNode->Affinity.Group] &= ~SchedulerSubNode->Affinity.Mask;
      }
LABEL_168:
      KeInitializeSchedulerSubNodeEnumerationContext(&v123, v113);
      while ( 1 )
      {
        v86 = KeEnumerateNextSchedulerSubNodeInNode(&v123, &v118);
        v29 = 0LL;
        if ( v86 )
        {
          break;
        }
        v87 = (__int64)v118;
        if ( v118 != SchedulerSubNode )
        {
          v88 = v118->Affinity.Group;
          if ( (unsigned __int16)v88 < a3->Count )
          {
            if ( a3->Bitmap[v88] )
            {
              v89 = KiSelectIdleProcessor(a3, (__int64)a1, v104, (__int64)v118, 0LL, (char *)&v96);
              v29 = 0LL;
              v10 = v89;
              if ( v89 )
              {
                goto LABEL_178;
              }
              if ( v127.Count > *(_WORD *)(v87 + 136) )
              {
                v127.Bitmap[*(unsigned __int16 *)(v87 + 136)] &= ~*(_QWORD *)(v87 + 128);
              }
            }
          }
        }
      }
      if ( v68 > v67 )
      {
        i = --v68;
        continue;
      }
      break;
    }
LABEL_178:
    v11 = v67;
    i = v67;
    if ( !v10 )
    {
      v31 = v105;
LABEL_21:
      for ( j = 0; j < v127.Count; ++j )
      {
        if ( v127.Bitmap[j] )
        {
          LOWORD(v112) = *(_WORD *)(v31 + 138);
          HIDWORD(v112) = 0;
          while ( !(unsigned int)KiEnumerateNextNodeInSystem((unsigned __int16 *)&v112, &v119) )
          {
            v90 = v119;
            if ( v119 != v113 && v119 != v114 && v119 != v115 )
            {
              v91 = (*(unsigned __int8 *)(v119 + 10) >> 3) & 1;
              v126 = 0LL;
              v120 = v29;
              v92 = v11;
              v10 = v29;
              if ( v91 > v11 )
              {
                v92 = v91;
              }
              i = v92;
              v125 = 0LL;
              while ( 1 )
              {
                KeInitializeSchedulerSubNodeEnumerationContext(&v125, v90);
                while ( !(unsigned int)KeEnumerateNextSchedulerSubNodeInNode(&v125, &v120) )
                {
                  v93 = v120;
                  if ( v120 )
                  {
                    v94 = *(unsigned __int16 *)(v120 + 136);
                    if ( (unsigned __int16)v94 < a3->Count )
                    {
                      if ( a3->Bitmap[v94] )
                      {
                        v10 = KiSelectIdleProcessor(a3, (__int64)a1, v104, v120, 0LL, (char *)&v96);
                        if ( v10 )
                        {
                          goto LABEL_197;
                        }
                        if ( v127.Count > *(_WORD *)(v93 + 136) )
                        {
                          v127.Bitmap[*(unsigned __int16 *)(v93 + 136)] &= ~*(_QWORD *)(v93 + 128);
                        }
                      }
                    }
                  }
                }
                if ( v91 <= v11 )
                {
                  break;
                }
                i = --v91;
              }
LABEL_197:
              i = v11;
              v14 = (struct _KPRCB *)v10;
              if ( v10 )
              {
                goto LABEL_127;
              }
              IsEmptyAffinity = KeIsEmptyAffinityEx(&v127.Count);
              v29 = 0LL;
              if ( IsEmptyAffinity )
              {
                goto LABEL_26;
              }
            }
          }
          break;
        }
      }
    }
LABEL_25:
    v14 = (struct _KPRCB *)v10;
    if ( v10 )
    {
LABEL_127:
      v10 = v104;
      goto LABEL_68;
    }
LABEL_26:
    v33 = *(unsigned __int8 *)(v104 + 208);
    if ( (unsigned __int16)v33 >= a3->Count )
    {
      v34 = v29;
    }
    else
    {
      _mm_lfence();
      v34 = a3->Bitmap[v33];
      v11 = i;
    }
    v8 = v108;
    v35 = KiSelectProcessorToPreempt(v108, v104, v34, 0LL);
    v36 = *(_QWORD *)(v35 + 192);
    KiAcquirePrcbLocksForPreemptionAttempt(v35, v11, (unsigned __int64 *)&v100);
    if ( a5 )
    {
      IsIsolationUnitIdleByHandle = KiIsIsolationUnitIdleByHandle(&v100);
      v37 = v106;
      *(_DWORD *)(v106 + 8) = IsIsolationUnitIdleByHandle;
      goto LABEL_32;
    }
    if ( (*(_QWORD *)(v36 + 8LL * i + 16) & *(_QWORD *)(v36 + 8) & v34) != 0 )
    {
      KiReleasePrcbLocksForIsolationUnit(&v100);
      v11 = i;
      v10 = v104;
      continue;
    }
    break;
  }
  if ( (*(_BYTE *)(v35 + 35) & 0x10) == 0 && (unsigned int)KiIsIsolationUnitIdleByHandle(&v100) )
  {
    v106 = v38;
    v116 = &v106;
    __fastfail(0x21u);
  }
  v37 = v106;
  v11 = i;
  *(_DWORD *)(v106 + 8) = 0;
LABEL_32:
  if ( (*(_BYTE *)(v35 + 35) & 0x10) != 0 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v100);
    KiSelectCandidateProcessor(v35, v8, -1LL, v11, (unsigned __int64 *)&v100);
    *(_DWORD *)(v37 + 8) = KiIsIsolationUnitIdleByHandle(&v100) != 0;
  }
  result = v100;
  *(_QWORD *)v37 = v100;
  *(_DWORD *)(v37 + 12) = 0;
  return result;
}
