/*
 * XREFs of PopPepProcessEvent
 * Callers:
 *     PopFxActivateComponentDependents
 *     PopFxCompleteDevicePowerRequired
 *     PopFxProcessWork
 *     PopPepCompleteComponentIdleState
 *     PopPepUnregisterDevice
 *     PopPluginComponentActive
 *     PopPluginComponentIdleState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     ExTryQueueWorkItem
 *     HvlNotifyLongSpinWait
 *     KeReleaseSemaphore
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PopFxBugCheck
 *     PopPepCompleteComponentActiveActivity
 *     PopPepCompleteComponentIdleStateChangeActivity
 *     PopPepCompleteDevicePowerOnActivity
 *     PopPepGetReadyActivityType
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepStartActivity
 *     PopPepStartComponentActivatingActivity
 *     PopPepStartDevicePowerOffActivity
 *     PopPepStartDevicePowerOnActivity
 *     PopPepTriggerActivity
 *     PopPepTriggerComponentActivatingActivity
 *     PopPepTriggerComponentActiveActivity
 *     PopPepTriggerComponentIdleStateChangeActivity
 */

__int64 __fastcall PopPepProcessEvent(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r13
  ULONG_PTR v7; // r14
  ULONG_PTR v8; // rbp
  __int64 v9; // rbx
  int v10; // edx
  unsigned __int8 CurrentIrql; // r15
  unsigned int v12; // esi
  int i; // ecx
  __int64 v14; // rax
  int v15; // ecx
  unsigned int v16; // r10d
  int v17; // edi
  __int64 v18; // rdx
  int *v19; // rcx
  void (__fastcall *v20)(__int64); // rax
  int v21; // ecx
  BOOL v22; // ecx
  ULONG_PTR v23; // r11
  int v24; // edx
  __int64 v25; // rax
  _DWORD *v26; // r8
  _DWORD *v27; // rax
  void (__fastcall *v28)(__int64, __int64, int); // rax
  int v29; // r14d
  unsigned int *v30; // rsi
  _DWORD **v31; // r9
  unsigned int v32; // r11d
  char v33; // bp
  char *v34; // r8
  int v35; // edx
  int v36; // r9d
  int *v37; // rdx
  int v38; // r8d
  __int64 v39; // r10
  __int64 *v40; // rdx
  int v41; // r8d
  _DWORD **v42; // r9
  unsigned int v43; // r8d
  unsigned int v44; // edx
  _DWORD **v45; // r9
  __int64 *v46; // r15
  __int64 v47; // rcx
  __int64 v48; // rbp
  __int64 v49; // rdi
  __int64 v50; // r14
  unsigned int *v51; // r12
  unsigned int v52; // r13d
  int v53; // r11d
  char v54; // cl
  char *v55; // rdx
  int v56; // r8d
  _DWORD **v57; // r10
  char *v58; // rdx
  unsigned int v59; // edi
  unsigned int v60; // r11d
  char *v61; // rsi
  char *v62; // rsi
  char *v63; // r8
  int v64; // edx
  __int64 v65; // r10
  __int64 *v66; // rdx
  int v67; // r8d
  _DWORD **v68; // r10
  __int64 *j; // rdx
  unsigned int v70; // eax
  unsigned int *v71; // rcx
  _DWORD **v72; // r10
  __int64 v73; // rdi
  char v74; // bp
  char *v75; // rdx
  int v76; // r8d
  int *v77; // r10
  int v78; // r8d
  __int64 v79; // r11
  __int64 *v80; // r8
  int v81; // edx
  _DWORD **v82; // r9
  int v83; // edi
  __int64 v84; // r15
  unsigned __int8 v85; // bp
  unsigned int v86; // esi
  unsigned int v87; // eax
  bool v88; // r12
  unsigned int v89; // r14d
  unsigned int kk; // ecx
  _DWORD *v91; // rdx
  int *v92; // rdi
  KIRQL v93; // si
  unsigned __int8 v94; // si
  int mm; // edx
  bool v96; // zf
  unsigned int v97; // r14d
  int v99; // ecx
  int v100; // ecx
  int v101; // ecx
  int v102; // r8d
  int v103; // r8d
  int v104; // edx
  int **v105; // rcx
  int n; // r9d
  int v107; // edx
  __int64 v108; // rdi
  char (__fastcall *v109)(__int64, __int64, __int64); // rax
  unsigned __int8 v110; // al
  _DWORD *v111; // rax
  unsigned int ii; // edx
  __int64 v113; // rax
  unsigned int jj; // edx
  int ReadyActivityType; // eax
  KIRQL v116; // al
  unsigned int v117; // eax
  __int64 v118; // rdi
  __int64 v119; // r14
  unsigned int v120; // esi
  int v121; // ecx
  int v122; // ecx
  int v123; // ecx
  int v124; // ecx
  int v125; // ecx
  int v126; // ecx
  int v127; // r8d
  int v128; // r8d
  int v129; // edx
  int v130; // edx
  int v131; // edx
  __int64 v132; // r14
  unsigned int v133; // esi
  unsigned int v134; // r9d
  _DWORD *v135; // rax
  __int64 v136; // rdx
  __int64 v137; // rdx
  _DWORD *v138; // rcx
  int **v139; // rdx
  int m; // ecx
  int v141; // r8d
  __int64 v142; // rdi
  char (__fastcall *v143)(__int64, __int64, __int64); // rax
  unsigned __int8 started; // al
  _DWORD *v145; // rax
  unsigned int k; // edx
  int v147; // r9d
  int **v148; // rdx
  int v149; // ecx
  int v150; // [rsp+30h] [rbp-68h]
  unsigned int v151; // [rsp+34h] [rbp-64h]
  unsigned int v152; // [rsp+38h] [rbp-60h]
  unsigned int v153; // [rsp+3Ch] [rbp-5Ch]
  KIRQL OldIrql; // [rsp+48h] [rbp-50h]
  __int64 v155; // [rsp+50h] [rbp-48h]
  __int64 v156; // [rsp+58h] [rbp-40h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  char v160; // [rsp+B0h] [rbp+18h]

  v6 = a2;
  v7 = (int)a4;
  v8 = (int)a3;
  v160 = 0;
  v9 = a1;
  v10 = 2;
  if ( !v6 || *(_DWORD *)(a1 + 180) == 1 )
  {
    goto LABEL_3;
  }
  if ( a3 == 6 )
  {
    if ( a4 == 6 )
    {
      goto LABEL_3;
    }
  }
  else if ( a3 <= 5 && LOBYTE(ActivityAttributes[17 * (int)a3]) == 1 )
  {
    goto LABEL_3;
  }
  if ( a4 > 5 || LOBYTE(ActivityAttributes[17 * (int)a4]) != 1 )
  {
    v116 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 64));
    OldIrql = v116;
    if ( *(_BYTE *)(v9 + 125) != 1 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v6);
      goto LABEL_15;
    }
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v9 + 64), v116);
    v10 = 2;
  }
LABEL_3:
  v160 = 1;
  CurrentIrql = KeGetCurrentIrql();
  OldIrql = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v12 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(v9 + 64), 0x1Fu) )
    {
      v12 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v9 + 64), CurrentIrql);
    }
    for ( i = *(_DWORD *)(v9 + 64); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(v9 + 64) )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v9 + 64), 0x40000000u);
      }
      if ( (++v12 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v12);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v9 + 64), CurrentIrql);
  }
  *(_BYTE *)(v9 + 125) = 1;
LABEL_15:
  if ( (_DWORD)v8 == 6 || (v14 = 136 * v8, v15 = HIDWORD(ActivityAttributes[17 * v8 + 1]), v15 < 2) )
  {
    v16 = *(_DWORD *)(v9 + 120);
    v151 = v16;
    v150 = 2;
    v14 = 136 * v8;
LABEL_18:
    v17 = v150;
    v18 = v14;
    if ( v6 )
    {
      v16 += *(_DWORD *)(v6 + 104);
      v151 = v16;
    }
LABEL_20:
    if ( (_DWORD)v8 == 6 )
    {
      goto LABEL_27;
    }
    goto LABEL_21;
  }
  v16 = *(_DWORD *)(v9 + 120);
  v151 = v16;
  v150 = HIDWORD(ActivityAttributes[17 * v8 + 1]);
  if ( v15 == 2 )
  {
    goto LABEL_18;
  }
  v150 = HIDWORD(ActivityAttributes[17 * v8 + 1]);
  v18 = 136 * v8;
  v17 = v150;
  if ( v15 != 3 )
  {
    goto LABEL_20;
  }
  v134 = *(_DWORD *)(v9 + 180);
  v150 = 3;
  if ( !v134 )
  {
    goto LABEL_20;
  }
  v135 = (_DWORD *)(v9 + 296);
  v136 = v134;
  do
  {
    v16 += *v135;
    v135 += 52;
    --v136;
  }
  while ( v136 );
  v18 = 136 * v8;
LABEL_21:
  v151 = v16;
  v150 = v17;
  if ( (unsigned int)v8 <= 5 && *((_BYTE *)ActivityAttributes + v18) == 1 )
  {
    v19 = *(int **)(v9 + 8 * v8 + 72);
    v150 = v17;
    v151 = v16;
  }
  else
  {
    v19 = *(int **)(v6 + 8 * v8 + 56);
  }
  if ( (*v19 & 4) == 0 )
  {
    PopFxBugCheck(0x667uLL, (ULONG_PTR)v19, v8, *v19);
  }
  *v19 &= ~4u;
  v20 = *(void (__fastcall **)(__int64))((char *)&off_1400010B0 + v18);
  if ( (char *)v20 == (char *)PopPepCompleteComponentActiveActivity )
  {
    PopPepCompleteComponentActiveActivity(v9, v6);
  }
  else if ( (char *)v20 == (char *)PopPepCompleteComponentIdleStateChangeActivity )
  {
    PopPepCompleteComponentIdleStateChangeActivity(v9, v6);
  }
  else if ( v20 == PopPepCompleteDevicePowerOnActivity )
  {
    PopPepCompleteDevicePowerOnActivity(v9);
  }
  else
  {
    guard_dispatch_icall_no_overrides(v9, v6, v8);
  }
LABEL_27:
  if ( (_DWORD)v7 == 6 )
  {
    goto LABEL_45;
  }
  v21 = HIDWORD(ActivityAttributes[17 * v7]);
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      v99 = dword_140001058[34 * v7];
      if ( v99 )
      {
        v102 = **(_DWORD **)(v9 + 72);
        if ( (v102 & v99) != 0 )
        {
          if ( (v102 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
          }
          **(_DWORD **)(v9 + 72) &= 0xFFFFFFFC;
        }
      }
      v100 = dword_140001068[34 * v7];
      if ( v100 )
      {
        v103 = **(_DWORD **)(v9 + 104);
        if ( (v103 & v100) != 0 )
        {
          if ( (v103 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
          }
          **(_DWORD **)(v9 + 104) &= 0xFFFFFFFC;
        }
      }
      v101 = dword_14000106C[34 * v7];
      if ( !v101 )
      {
        goto LABEL_29;
      }
      v104 = **(_DWORD **)(v9 + 112);
      if ( (v104 & v101) == 0 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      if ( v21 != 2 )
      {
        goto LABEL_29;
      }
      if ( *(_BYTE *)(v9 + 125) )
      {
        v121 = dword_140001058[34 * v7];
        if ( v121 )
        {
          v131 = **(_DWORD **)(v9 + 72);
          if ( (v131 & v121) != 0 )
          {
            if ( (v131 & 2) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
            }
            **(_DWORD **)(v9 + 72) &= 0xFFFFFFFC;
          }
        }
      }
      v122 = dword_14000105C[34 * v7];
      if ( v122 )
      {
        v127 = **(_DWORD **)(v6 + 64);
        if ( (v127 & v122) != 0 )
        {
          if ( (v127 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v6 + 104));
          }
          **(_DWORD **)(v6 + 64) &= 0xFFFFFFFC;
        }
      }
      v123 = dword_140001060[34 * v7];
      if ( v123 )
      {
        v128 = **(_DWORD **)(v6 + 72);
        if ( (v128 & v123) != 0 )
        {
          if ( (v128 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v6 + 104));
          }
          **(_DWORD **)(v6 + 72) &= 0xFFFFFFFC;
        }
      }
      v124 = dword_140001064[34 * v7];
      if ( v124 )
      {
        v129 = **(_DWORD **)(v6 + 80);
        if ( (v129 & v124) != 0 )
        {
          if ( (v129 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v6 + 104));
          }
          **(_DWORD **)(v6 + 80) &= 0xFFFFFFFC;
        }
      }
      if ( !*(_BYTE *)(v9 + 125) )
      {
        goto LABEL_29;
      }
      v125 = dword_140001068[34 * v7];
      if ( v125 )
      {
        v130 = **(_DWORD **)(v9 + 104);
        if ( (v130 & v125) != 0 )
        {
          if ( (v130 & 2) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
          }
          **(_DWORD **)(v9 + 104) &= 0xFFFFFFFC;
        }
      }
      v126 = dword_14000106C[34 * v7];
      if ( !v126 )
      {
        goto LABEL_29;
      }
      v104 = **(_DWORD **)(v9 + 112);
      if ( (v104 & v126) == 0 )
      {
        goto LABEL_29;
      }
    }
    if ( (v104 & 2) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
    }
    **(_DWORD **)(v9 + 112) &= 0xFFFFFFFC;
  }
LABEL_29:
  v22 = (unsigned int)v7 <= 5 && LOBYTE(ActivityAttributes[17 * v7]) == 1;
  v23 = v9 + 72;
  v24 = 0;
  if ( !v22 )
  {
    v23 = v6 + 56;
  }
  v25 = 0LL;
  while ( v24 < 6 )
  {
    v26 = *(_DWORD **)(v23 + 8 * v25);
    if ( v26 )
    {
      if ( (dword_140001040[34 * v7 + v25] & *v26) != 0 )
      {
        PopFxBugCheck(0x666uLL, v23, v7, v24);
      }
    }
    ++v24;
    ++v25;
  }
  if ( v6 )
  {
    v27 = *(_DWORD **)(v6 + 8 * v7 + 56);
  }
  else
  {
    v27 = *(_DWORD **)(v9 + 8 * v7 + 72);
  }
  *v27 |= 1u;
  v27[1] = 0;
  v28 = (void (__fastcall *)(__int64, __int64, int))off_1400010A0[17 * v7];
  if ( (char *)v28 == (char *)PopPepTriggerComponentActivatingActivity )
  {
    PopPepTriggerComponentActivatingActivity(v9, v6);
  }
  else if ( (char *)v28 == (char *)PopPepTriggerComponentActiveActivity )
  {
    PopPepTriggerComponentActiveActivity(v9, v6, 0LL);
  }
  else if ( v28 == PopPepTriggerComponentIdleStateChangeActivity )
  {
    PopPepTriggerComponentIdleStateChangeActivity(v9, v6, 0);
  }
  else
  {
    guard_dispatch_icall_no_overrides(v9, v6, 0LL);
  }
LABEL_45:
  v29 = v17;
  if ( !v6 && v17 == 2 )
  {
    v29 = 1;
  }
  v30 = *(unsigned int **)(v9 + 72);
  v31 = (_DWORD **)(v9 + 72);
  v32 = *v30;
  if ( (*v30 & 1) != 0 )
  {
    v33 = *((_BYTE *)v30 + 16);
    v34 = byte_140001088;
    v35 = 0;
    if ( !v33 )
    {
      v34 = byte_140001070;
    }
    while ( v35 <= 0 )
    {
      if ( *(_DWORD *)v34 && (*(_DWORD *)v34 & **v31) != 0 )
      {
        goto LABEL_70;
      }
      ++v35;
      ++v31;
      v34 += 4;
    }
    v36 = *(_DWORD *)(v9 + 180);
    v150 = v17;
    while ( !v36 )
    {
      v37 = &dword_14000108C;
      v38 = 1;
      v39 = 1LL;
      if ( !v33 )
      {
        v37 = &dword_140001074;
      }
      while ( v38 <= 3 )
      {
        if ( *v37 && (*v37 & **(_DWORD **)(v9 + 8 * v39 + 248)) != 0 )
        {
          goto LABEL_70;
        }
        ++v38;
        ++v39;
        ++v37;
      }
      v36 = 1;
    }
    v40 = &qword_140001098;
    v41 = 4;
    if ( !v33 )
    {
      v40 = &qword_140001080;
    }
    v42 = (_DWORD **)(v9 + 104);
    while ( v41 <= 5 )
    {
      if ( *(_DWORD *)v40 && (*(_DWORD *)v40 & **v42) != 0 )
      {
        goto LABEL_70;
      }
      ++v41;
      ++v42;
      v40 = (__int64 *)((char *)v40 + 4);
    }
    v30[2] = v30[1];
    *v30 = v32 & 0xFFFFFFFC | 2;
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 120));
  }
LABEL_70:
  if ( v29 == 2 )
  {
    v43 = *(_DWORD *)(v6 + 8);
    v44 = v43;
    v152 = v43;
    v153 = v43;
  }
  else
  {
    v44 = 0;
    if ( v29 != 3 )
    {
      v44 = *(_DWORD *)(v9 + 180);
    }
    v152 = v44;
    v43 = *(_DWORD *)(v9 + 180) - 1;
    if ( v29 != 3 )
    {
      v43 = 0;
    }
    v153 = v43;
    if ( v44 > v43 )
    {
      goto LABEL_107;
    }
  }
  v45 = (_DWORD **)(v9 + 72);
  do
  {
    v46 = qword_1400010C0;
    v47 = 3LL;
    v48 = 17LL;
    v155 = 3LL;
    v49 = v9 + 208LL * v44 + 192;
    v50 = 64LL;
    v156 = v49;
    do
    {
      v51 = *(unsigned int **)(v50 + v49);
      v52 = *v51;
      if ( (*v51 & 1) != 0 )
      {
        v53 = *(_DWORD *)v46;
        if ( *(_DWORD *)v46 )
        {
          v54 = *((_BYTE *)v51 + 16);
          v55 = byte_140001088;
          v56 = 0;
          v57 = v45;
          if ( !v54 )
          {
            v55 = byte_140001070;
          }
          v9 = a1;
          v58 = &v55[v48 * 8];
          while ( v56 <= 0 )
          {
            if ( *(_DWORD *)v58 && (*(_DWORD *)v58 & **v57) != 0 )
            {
              goto LABEL_103;
            }
            ++v56;
            ++v57;
            v58 += 4;
          }
          if ( v53 == 2 )
          {
            v59 = *(_DWORD *)(v49 + 8);
            v60 = v59;
          }
          else if ( v53 == 3 )
          {
            v60 = 0;
            v59 = *(_DWORD *)(a1 + 180) - 1;
          }
          else
          {
            v60 = *(_DWORD *)(a1 + 180);
            v59 = 0;
          }
          v61 = byte_140001088;
          if ( !v54 )
          {
            v61 = byte_140001070;
          }
          v62 = v61 + 4;
          while ( v60 <= v59 )
          {
            v63 = &v62[v48 * 8];
            v64 = 1;
            v65 = 1LL;
            while ( v64 <= 3 )
            {
              if ( *(_DWORD *)v63 && (*(_DWORD *)v63 & **(_DWORD **)(a1 + 8 * (v65 + 26LL * v60) + 248)) != 0 )
              {
                goto LABEL_249;
              }
              ++v64;
              ++v65;
              v63 += 4;
            }
            ++v60;
          }
          v66 = &qword_140001098;
          v67 = 4;
          if ( !v54 )
          {
            v66 = &qword_140001080;
          }
          v68 = (_DWORD **)(a1 + 104);
          for ( j = &v66[v48]; ; j = (__int64 *)((char *)j + 4) )
          {
            if ( v67 > 5 )
            {
              v70 = v51[1];
              v49 = v156;
              *v51 = v52 & 0xFFFFFFFC | 2;
              v51[2] = v70;
              _InterlockedIncrement((volatile signed __int32 *)(v156 + 104));
              goto LABEL_103;
            }
            if ( *(_DWORD *)j && (*(_DWORD *)j & **v68) != 0 )
            {
              break;
            }
            ++v67;
            ++v68;
          }
LABEL_249:
          v49 = v156;
LABEL_103:
          v43 = v153;
          v45 = (_DWORD **)(a1 + 72);
          v44 = v152;
          v47 = v155;
        }
        else
        {
          v51[2] = v51[1];
          *v51 = v52 & 0xFFFFFFFC | 2;
          _InterlockedIncrement((volatile signed __int32 *)(v49 + 104));
        }
      }
      v48 += 17LL;
      v50 += 8LL;
      v46 += 17;
      v155 = --v47;
    }
    while ( v47 );
    v152 = ++v44;
  }
  while ( v44 <= v43 );
  v6 = a2;
LABEL_107:
  v71 = *(unsigned int **)(v9 + 104);
  v72 = (_DWORD **)(v9 + 72);
  if ( (*v71 & 1) != 0 )
  {
    *v71 = *v71 & 0xFFFFFFFC | 2;
    v71[2] = v71[1];
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 120));
  }
  v73 = *(_QWORD *)(v9 + 112);
  if ( (*(_DWORD *)v73 & 1) != 0 )
  {
    v74 = *(_BYTE *)(v73 + 16);
    v75 = byte_140001330;
    v76 = 0;
    if ( !v74 )
    {
      v75 = byte_140001318;
    }
    while ( v76 <= 0 )
    {
      if ( *(_DWORD *)v75 && (*(_DWORD *)v75 & **v72) != 0 )
      {
        goto LABEL_133;
      }
      ++v76;
      ++v72;
      v75 += 4;
    }
    for ( k = 0; k <= *(_DWORD *)(v9 + 180) - 1; ++k )
    {
      v77 = &dword_140001334;
      v78 = 1;
      v79 = 1LL;
      if ( !v74 )
      {
        v77 = &dword_14000131C;
      }
      while ( v78 <= 3 )
      {
        if ( *v77 && (*v77 & **(_DWORD **)(v9 + 8 * (v79 + 26LL * k) + 248)) != 0 )
        {
          goto LABEL_133;
        }
        ++v78;
        ++v79;
        ++v77;
      }
    }
    v80 = &qword_140001340;
    v81 = 4;
    if ( !v74 )
    {
      v80 = &qword_140001328;
    }
    v82 = (_DWORD **)(v9 + 104);
    while ( v81 <= 5 )
    {
      if ( *(_DWORD *)v80 && (*(_DWORD *)v80 & **v82) != 0 )
      {
        goto LABEL_133;
      }
      ++v81;
      ++v82;
      v80 = (__int64 *)((char *)v80 + 4);
    }
    *(_DWORD *)v73 = *(_DWORD *)v73 & 0xFFFFFFFC | 2;
    *(_DWORD *)(v73 + 8) = *(_DWORD *)(v73 + 4);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 120));
  }
LABEL_133:
  v83 = v150;
  v84 = a6;
  v85 = 0;
  if ( a6 )
  {
    if ( *(_DWORD *)(v9 + 120) )
    {
      v139 = (int **)(v9 + 72);
      for ( m = 0; m <= 0; ++m )
      {
        v141 = **v139;
        if ( (v141 & 2) != 0 || (v141 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v9 + 120));
          v142 = m;
          v143 = (char (__fastcall *)(__int64, __int64, __int64))off_1400010A8[17 * m];
          if ( v143 == PopPepStartComponentActivatingActivity )
          {
            started = PopPepStartComponentActivatingActivity(v9, 0LL, a6);
          }
          else if ( v143 == PopPepStartDevicePowerOnActivity )
          {
            started = PopPepStartDevicePowerOnActivity(v9, 0LL, a6);
          }
          else if ( v143 == PopPepStartDevicePowerOffActivity )
          {
            started = PopPepStartDevicePowerOffActivity(v9, 0LL, a6);
          }
          else
          {
            started = guard_dispatch_icall_no_overrides(v9, 0LL, a6);
          }
          v85 = started;
          **(_DWORD **)(v9 + 8 * v142 + 72) &= ~2u;
          **(_DWORD **)(v9 + 8 * v142 + 72) &= ~8u;
          v145 = *(_DWORD **)(v9 + 8 * v142 + 72);
          v83 = v150;
          *v145 |= 4u;
          goto LABEL_134;
        }
        ++v139;
      }
    }
    v86 = v151;
    if ( v6 && *(_DWORD *)(v6 + 104) )
    {
      v105 = (int **)(v6 + 64);
      for ( n = 1; n <= 3; ++n )
      {
        v107 = **v105;
        if ( (v107 & 2) != 0 || (v107 & 8) != 0 )
        {
          goto LABEL_202;
        }
        ++v105;
      }
      n = 6;
LABEL_202:
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 104));
      v108 = n;
      v109 = (char (__fastcall *)(__int64, __int64, __int64))off_1400010A8[17 * n];
      if ( v109 == PopPepStartComponentActivatingActivity )
      {
        v110 = PopPepStartComponentActivatingActivity(v9, v6, a6);
      }
      else if ( v109 == PopPepStartDevicePowerOnActivity )
      {
        v110 = PopPepStartDevicePowerOnActivity(v9, v6, a6);
      }
      else if ( v109 == PopPepStartDevicePowerOffActivity )
      {
        v110 = PopPepStartDevicePowerOffActivity(v9, v6, a6);
      }
      else
      {
        v110 = guard_dispatch_icall_no_overrides(v9, v6, a6);
      }
      v85 = v110;
      **(_DWORD **)(v6 + 8 * v108 + 56) &= ~2u;
      **(_DWORD **)(v6 + 8 * v108 + 56) &= ~8u;
      v111 = *(_DWORD **)(v6 + 8 * v108 + 56);
      v83 = v150;
      *v111 |= 4u;
    }
    else
    {
      if ( *(_BYTE *)(v9 + 125) == 1 )
      {
        for ( ii = 0; ii < *(_DWORD *)(v9 + 180); ++ii )
        {
          v113 = 208LL * ii;
          if ( *(_DWORD *)(v113 + v9 + 296) )
          {
            v147 = 1;
            v148 = (int **)(v113 + v9 + 256);
            while ( v147 <= 3 )
            {
              v149 = **v148;
              if ( (v149 & 2) != 0 || (v149 & 8) != 0 )
              {
                goto LABEL_333;
              }
              ++v147;
              ++v148;
            }
            v147 = 6;
LABEL_333:
            v85 = PopPepStartActivity(
                    v9,
                    v113 + v9 + 192,
                    v113 + v9 + 248,
                    v147,
                    (volatile signed __int32 *)(v113 + v9 + 296),
                    a6);
            goto LABEL_135;
          }
        }
      }
      if ( *(_DWORD *)(v9 + 120) )
      {
        for ( jj = 0; jj < *(_DWORD *)(v9 + 180); ++jj )
        {
          if ( *(_DWORD *)(208LL * jj + v9 + 296) )
          {
            goto LABEL_135;
          }
        }
        ReadyActivityType = PopPepGetReadyActivityType(v9 + 72, 4u, 5);
        v85 = PopPepStartActivity(v9, 0LL, v9 + 72, ReadyActivityType, (volatile signed __int32 *)(v9 + 120), a6);
      }
    }
  }
  else
  {
LABEL_134:
    v86 = v151;
  }
LABEL_135:
  v87 = *(_DWORD *)(v9 + 120);
  if ( v83 == 2 )
  {
    if ( v6 )
    {
      v87 += *(_DWORD *)(v6 + 104);
    }
  }
  else if ( v83 == 3 )
  {
    v137 = *(unsigned int *)(v9 + 180);
    if ( (_DWORD)v137 )
    {
      v138 = (_DWORD *)(v9 + 296);
      do
      {
        v87 += *v138;
        v138 += 52;
        --v137;
      }
      while ( v137 );
    }
  }
  v88 = 0;
  if ( (*(_QWORD *)(v9 + 24) & 1) == 0 && !v87 && !v85 && !*(_DWORD *)(v9 + 140) )
  {
    v88 = *(_BYTE *)(v9 + 136) != 0;
  }
  if ( v87 > v86 )
  {
    v117 = v87 - v86;
    if ( v117 )
    {
      v118 = v117;
      if ( (*(_QWORD *)(v9 + 24) & 0x20LL) != 0 )
      {
        do
        {
          KeReleaseSemaphore(&stru_140F0EA80, 0, 1, 0);
          v132 = 0LL;
          v133 = 1;
          do
          {
            _m_prefetchw(dword_140F0EAA0);
            if ( (_InterlockedOr(dword_140F0EAA0, v133) & v133) == 0 )
            {
              if ( ExTryQueueWorkItem((_QWORD *)(0x140000000LL + 40 * v132 + 15788720), 0x30u) )
              {
                break;
              }
              _InterlockedAnd(dword_140F0EAA0, ~v133);
            }
            v132 = (unsigned int)(v132 + 1);
            v133 = __ROL4__(v133, 1);
          }
          while ( (unsigned int)v132 < 4 );
          --v118;
        }
        while ( v118 );
      }
      else
      {
        do
        {
          KeReleaseSemaphore(&Semaphore, 0, 1, 0);
          v119 = 0LL;
          v120 = 1;
          do
          {
            _m_prefetchw(dword_140F0E780);
            if ( (_InterlockedOr(dword_140F0E780, v120) & v120) == 0 )
            {
              if ( ExTryQueueWorkItem((_QWORD *)(0x140000000LL + 40 * v119 + 15787920), 0x30u) )
              {
                break;
              }
              _InterlockedAnd(dword_140F0E780, ~v120);
            }
            v119 = (unsigned int)(v119 + 1);
            v120 = __ROL4__(v120, 1);
          }
          while ( (unsigned int)v119 < 4 );
          --v118;
        }
        while ( v118 );
        v84 = a6;
      }
      v6 = a2;
      v9 = a1;
    }
  }
  if ( v160 == 1 )
  {
    v89 = 0;
    for ( kk = 0; kk < 6; ++kk )
    {
      v91 = *(_DWORD **)(v9 + 8LL * kk + 72);
      if ( v91 && *v91 )
      {
        v92 = (int *)(v9 + 64);
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 64), OldIrql);
        goto LABEL_157;
      }
    }
    if ( *(_BYTE *)(v9 + 136) )
    {
      *(_BYTE *)(v9 + 125) = 0;
    }
    v92 = (int *)(v9 + 64);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *v92 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v9 + 64), retaddr);
    }
    v93 = OldIrql;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), OldIrql);
      v92 = (int *)(v9 + 64);
    }
  }
  else
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      v89 = 0;
      *(_DWORD *)v6 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)v6, retaddr);
      v89 = 0;
    }
    v92 = (int *)(v9 + 64);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v9 + 64));
    v93 = OldIrql;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), OldIrql);
    }
  }
  __writecr8(v93);
LABEL_157:
  if ( v88 )
  {
    v85 = 0;
    v94 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v94, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset(v92, 0x1Fu) )
      {
        v89 = ExpWaitForSpinLockExclusiveAndAcquire(v92, v94);
      }
      for ( mm = *v92; (*v92 & 0xBFFFFFFF) != 0x80000000; mm = *v92 )
      {
        if ( (mm & 0x40000000) == 0 )
        {
          _InterlockedOr(v92, 0x40000000u);
        }
        if ( (++v89 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v89);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v92, v94);
    }
    v96 = (*(_BYTE *)(v9 + 24) & 1) == 0;
    *(_BYTE *)(v9 + 125) = 1;
    if ( v96 && !*(_DWORD *)(v9 + 140) && *(_BYTE *)(v9 + 136) && !**(_DWORD **)(v9 + 104) && !**(_DWORD **)(v9 + 112) )
    {
      v97 = *(_DWORD *)(v9 + 120);
      PopPepTriggerActivity(v9, 0LL, 4, 0);
      PopPepPromoteActivities(v9, 0LL, 1);
      if ( v84 && **(_DWORD **)(v9 + 104) == 2 )
      {
        v85 = PopPepStartActivity(v9, 0LL, v9 + 72, 4, (volatile signed __int32 *)(v9 + 120), v84);
      }
      else
      {
        PopPepRequestWork(v9, v97, *(_DWORD *)(v9 + 120));
      }
    }
    PopPepReleaseActivityLink(v9, 0LL, 1, v94);
  }
  return v85;
}
