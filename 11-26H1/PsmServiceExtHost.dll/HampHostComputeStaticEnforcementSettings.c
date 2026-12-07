/*
 * XREFs of ?HampHostComputeStaticEnforcementSettings@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_RM_ENFORCEMENT_SETTINGS@@PEAU_RM_COMMIT_THRESHOLDS@@2PEAPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampDepGroupProcessDonations@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckUpdateEnforcementSettings@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_ENFORCEMENT_SETTINGS_CONTEXT@@@Z
 *     ?HampHostNeedsEnforcementUpdate@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostTerminateWithProcessBoost@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_PROCESS_SNAPSHOT@@@Z
 * Callees:
 *     ?HampActAddCommitThresholds@@YAXPEAU_HAM_ACTIVITY@@PEAU_RM_COMMIT_THRESHOLDS@@@Z
 *     ?HampActCompareForMaxCommit@@YAJPEAU_HAM_ACTIVITY@@0K@Z
 *     ?HampActGetBamWindowState@@YA?AW4_BAM_PROCESS_WINDOW_STATE@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampActIsStartedOrReachedPendState@@YAKPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetTerminateCategory@@YA?AW4_HAM_TERMINATE_REASON@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsElasticRecipient@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostSnapshotPackageDebugState@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockShared@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampSessionGetLogoffInProgress@@YAEPEAU_HAM_SESSION@@@Z
 *     ?HampUserGetLogoffInProgress@@YAEPEAU_HAM_USER@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpCommitThresholdsAddValue@@YAXPEAU_RM_COMMIT_THRESHOLDS@@_K@Z
 *     ?RmpCommitThresholdsScaleToTarget@@YAJPEAU_RM_COMMIT_THRESHOLDS@@_K0@Z
 *     ?RmpCommitThresholdsSubtractValue@@YAXPEAU_RM_COMMIT_THRESHOLDS@@_K@Z
 *     ?RmpImportanceToRequiredExecutionSpeed@@YA?AW4_RM_EXECUTION_SPEED@@T_RM_ACTIVITY_IMPORTANCE@@@Z
 *     RmpActivityImportanceMergeVectors
 */

void __fastcall HampHostComputeStaticEnforcementSettings(
        __m128i *a1,
        struct _RM_ENFORCEMENT_SETTINGS *a2,
        struct _RM_COMMIT_THRESHOLDS *a3,
        struct _RM_COMMIT_THRESHOLDS *a4,
        struct _HAM_ACTIVITY **a5)
{
  int *v5; // r14
  struct _HAM_ACTIVITY *v6; // r12
  __int64 v8; // rax
  unsigned __int64 v10; // r13
  struct _HAM_ACTIVITY *FirstActivity; // rax
  int v12; // r11d
  unsigned int v13; // ebx
  __int64 v14; // rdi
  int v15; // r13d
  __int64 v16; // rax
  unsigned __int8 v17; // r11
  unsigned int v18; // ecx
  int v19; // eax
  unsigned __int8 v20; // dl
  int v21; // r8d
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  int v25; // eax
  int v26; // edi
  int v27; // edx
  __int64 v28; // rcx
  int v29; // eax
  int TerminateCategory; // eax
  int v31; // r8d
  int v32; // eax
  int v33; // eax
  int v34; // edx
  unsigned __int16 v35; // r10
  unsigned __int16 v36; // di
  _BYTE *v37; // rbx
  unsigned __int16 v38; // ax
  _BYTE *v39; // r9
  char v40; // al
  __int64 v41; // rcx
  char v42; // r8
  char v43; // dl
  char v44; // al
  __m128i v45; // xmm1
  unsigned __int64 v46; // rdx
  __int64 v47; // rcx
  __m128i v48; // xmm1
  __m128i v49; // xmm1
  __m128i v50; // xmm2
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // rcx
  struct _RM_COMMIT_THRESHOLDS *v54; // rax
  struct _RM_COMMIT_THRESHOLDS *v55; // rax
  __m128i v56; // xmm0
  int v57; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v58; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v59; // [rsp+30h] [rbp-38h]
  __m128i v60; // [rsp+38h] [rbp-30h] BYREF
  __m128i v61; // [rsp+48h] [rbp-20h]
  unsigned int v62; // [rsp+B0h] [rbp+48h] BYREF
  int v63; // [rsp+B8h] [rbp+50h]
  struct _RM_COMMIT_THRESHOLDS *v64; // [rsp+C0h] [rbp+58h]
  struct _RM_COMMIT_THRESHOLDS *v65; // [rsp+C8h] [rbp+60h]

  v65 = a4;
  v64 = a3;
  v57 = 0;
  v5 = (int *)((char *)a2 + 24);
  v6 = 0LL;
  *(_OWORD *)a2 = 0LL;
  v62 = 0;
  *((_OWORD *)a2 + 1) = 0LL;
  v63 = 0;
  *((_DWORD *)a2 + 6) = 1;
  v8 = a1[49].m128i_i64[1];
  v60 = 0LL;
  LOWORD(v62) = 1;
  v61 = 0LL;
  v10 = (*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(v8 + 88) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 120) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
      - 392;
  v58 = v10;
  *((_DWORD *)a2 + 6) = RmHamHostGetJobType((struct _RM_HAM_ACTIVITY_HOST *)a1) != 2;
  v59 = *(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(a1[49].m128i_i64[1] + 88) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 120)
                  + 32LL) & 0xFFFFFFFFFFFFFFFCuLL;
  FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1);
  v13 = v62;
  v14 = (__int64)FirstActivity;
  if ( FirstActivity )
  {
    v15 = 0;
    do
    {
      v16 = *(_QWORD *)(v14 + 512);
      if ( v16 == a1[50].m128i_i64[1] || !v16 && *(_BYTE *)(v14 + 562) == 2 && *(_BYTE *)(v14 + 563) >= 5u )
      {
        v15 += v12;
        if ( (*(_BYTE *)(v14 + 480) & 0x20) != 0 )
        {
          if ( !v6 || (int)HampActCompareForMaxCommit((struct _HAM_ACTIVITY *)v14, v6, 0) > 0 )
          {
            v6 = (struct _HAM_ACTIVITY *)v14;
          }
        }
        else
        {
          HampActAddCommitThresholds((struct _HAM_ACTIVITY *)v14, (struct _RM_COMMIT_THRESHOLDS *)&v60);
        }
      }
      if ( HampActIsStartedOrReachedPendState(v14, 3u) || *(_QWORD *)(v14 + 512) == a1[50].m128i_i64[1] )
      {
        v18 = *(_DWORD *)(v14 + 424);
        if ( ((unsigned __int8)v18 & v17) != 0 )
        {
          v13 = RmpActivityImportanceMergeVectors(v18, v13);
        }
        if ( HampActIsStartedOrReachedPendState(v14, 3u) )
        {
          v19 = *(_DWORD *)(v14 + 480) & 3;
          if ( v19 <= *v5 )
          {
            v19 = *v5;
          }
          *v5 = v19;
        }
      }
      if ( HampActIsStartedOrReachedPendState(v14, 5u) )
      {
        *((_BYTE *)a2 + 28) = *((_BYTE *)a2 + 28) & 0xFE ^ v12 & (*((_BYTE *)a2 + 28) | (*(_DWORD *)(v14 + 480) >> 3));
      }
      if ( (*(_BYTE *)(v59 - 2132) & 0x10) != 0 )
      {
        HampActGetBamWindowState(v14);
        if ( !HampActIsStartedOrReachedPendState(v14, v20)
          && *(_QWORD *)(v14 + 512) == a1[50].m128i_i64[1]
          && v21 >= v12 )
        {
          v21 = v12;
        }
        if ( ((*((unsigned __int8 *)a2 + 28) >> 4) & 7) > v21 )
        {
          LOBYTE(v21) = (*((_BYTE *)a2 + 28) >> 4) & 7;
        }
        *((_BYTE *)a2 + 28) ^= (*((_BYTE *)a2 + 28) ^ (16 * v21)) & 0x70;
      }
      v22 = *(_QWORD *)(v14 + 96);
      v23 = *(_QWORD *)(v14 + 80);
      v14 = 0LL;
      if ( v22 != v23 + 608 )
      {
        v14 = v22 - 96;
      }
    }
    while ( v14 );
    v63 = v15;
    v5 = (int *)((char *)a2 + 24);
    v10 = v58;
    v62 = v13;
  }
  v24 = *(_QWORD *)(*(_QWORD *)(a1[49].m128i_i64[1] + 88) + 88LL);
  if ( HampSessionGetLogoffInProgress(*(_RTL_SRWLOCK **)(v24 + 160))
    || (unsigned __int8)HampUserGetLogoffInProgress((_RTL_SRWLOCK *)v24) )
  {
    v25 = 1;
    if ( *v5 > 1 )
    {
      v25 = *v5;
    }
    *v5 = v25;
    v5 = (int *)((char *)a2 + 24);
  }
  HampManagerAcquireLockShared((_RTL_SRWLOCK *)v10);
  v26 = *(_DWORD *)(v10 + 660);
  HampManagerReleaseLockShared((_RTL_SRWLOCK *)v10);
  if ( v26 )
  {
    RmHamHostGetCurrentState((struct _RM_HAM_ACTIVITY_HOST *)a1, (union _RM_OPTIMIZATION_STATE *)&v57, 0LL);
    v27 = *v5;
    if ( (v57 & 0x100) != 0 )
    {
      v28 = 1200LL;
      if ( a1 )
      {
        v28 = (__int64)&a1[71].m128i_i64[1];
      }
      v29 = *(_DWORD *)v28;
      if ( *(_DWORD *)v28 <= v27 )
      {
        v29 = *v5;
      }
      *v5 = v29;
    }
    else
    {
      if ( v27 < 1 )
      {
        v27 = 1;
      }
      *v5 = v27;
      v5 = (int *)((char *)a2 + 24);
    }
  }
  TerminateCategory = HampHostGetTerminateCategory((__int64)a1);
  if ( TerminateCategory == 1024
    || TerminateCategory == 1536
    || TerminateCategory == 4096
    || TerminateCategory == 4352
    || TerminateCategory == 6400 )
  {
    v32 = *v5;
    v5 = (int *)((char *)a2 + 24);
    if ( v32 < v31 )
    {
      v32 = v31;
    }
    *((_DWORD *)a2 + 6) = v32;
  }
  v33 = RmpImportanceToRequiredExecutionSpeed(v13);
  if ( v34 <= v33 )
  {
    v34 = RmpImportanceToRequiredExecutionSpeed(v13);
  }
  v36 = v62;
  v37 = (char *)a2 + 28;
  v38 = v62;
  *v5 = v34;
  v39 = (char *)a2 + 28;
  *((_BYTE *)a2 + 28) ^= (*((_BYTE *)a2 + 28) ^ (2 * (v38 >> 7))) & 2;
  if ( (v36 & v35) == 0 )
  {
    goto LABEL_62;
  }
  v62 = 0;
  LODWORD(v58) = 0;
  RmHamHostGetCurrentState(
    (struct _RM_HAM_ACTIVITY_HOST *)a1,
    (union _RM_OPTIMIZATION_STATE *)&v62,
    (union _RM_OPTIMIZATION_STATE *)&v58);
  if ( (v62 & 0x10) != 0 )
  {
    v39 = (char *)a2 + 28;
LABEL_62:
    v40 = 0;
    goto LABEL_63;
  }
  if ( (v58 & 0x10) != 0 )
  {
    v39 = (char *)a2 + 28;
    goto LABEL_62;
  }
  v40 = 8;
  v39 = (char *)a2 + 28;
LABEL_63:
  v41 = 1204LL;
  v42 = v40 | *v37 & 0xF7;
  *v37 = v42;
  v43 = v42;
  if ( a1 )
  {
    v41 = (__int64)&a1[71].m128i_i64[1] + 4;
  }
  if ( (*(_BYTE *)v41 & 8) != 0 && (a1[41].m128i_i64[1] & 0x2000000000000LL) != 0 )
  {
    v43 = v42 | 8;
    *v39 = v42 | 8;
  }
  if ( (v36 & 0x400) == 0 || (v44 = 4, (a1[41].m128i_i64[1] & 0x4000000000000LL) != 0) )
  {
    v44 = 0;
  }
  *v39 = v44 | v43 & 0xFB;
  if ( v6 )
  {
    HampActAddCommitThresholds(v6, (struct _RM_COMMIT_THRESHOLDS *)&v60);
  }
  if ( !v63 )
  {
    v45 = a1[56];
    v60 = a1[55];
    v61 = v45;
  }
  if ( (*(_BYTE *)(v59 - 2132) & 0x20) != 0
    && (unsigned int)HampHostSnapshotPackageDebugState((struct _RM_HAM_ACTIVITY_HOST *)a1) )
  {
    RmpCommitThresholdsAddValue((struct _RM_COMMIT_THRESHOLDS *)&v60, -1LL);
  }
  v46 = a1[59].m128i_u64[1];
  if ( v61.m128i_i64[0] < v46 && v61.m128i_i64[0] )
  {
    RmpCommitThresholdsScaleToTarget((struct _RM_COMMIT_THRESHOLDS *)&v60, v46, (struct _RM_COMMIT_THRESHOLDS *)&v60);
  }
  if ( HampHostIsElasticRecipient((struct _RM_HAM_ACTIVITY_HOST *)a1) )
  {
    v47 = *((_QWORD *)HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1) + 9);
    v48 = *(__m128i *)(v47 + 88);
    v60 = *(__m128i *)(v47 + 72);
    v61 = v48;
  }
  RmpCommitThresholdsSubtractValue((struct _RM_COMMIT_THRESHOLDS *)&v60, a1[60].m128i_u64[0]);
  RmpCommitThresholdsSubtractValue((struct _RM_COMMIT_THRESHOLDS *)&v60, a1[60].m128i_u64[1]);
  v49 = v61;
  v50 = v60;
  v51 = _mm_srli_si128(v61, 8).m128i_u64[0];
  v52 = v61.m128i_i64[0];
  if ( v51 <= a1[53].m128i_i64[1] )
  {
    v51 = a1[53].m128i_u64[1];
  }
  v53 = a1[54].m128i_u64[0];
  v61.m128i_i64[1] = v51;
  *((_QWORD *)a2 + 2) = v51;
  if ( v52 <= v53 )
  {
    v52 = v53;
  }
  v61.m128i_i64[0] = v52;
  v54 = v64;
  if ( v64 )
  {
    *(__m128i *)v64 = v50;
    *((__m128i *)v54 + 1) = v49;
  }
  v55 = v65;
  if ( v65 )
  {
    v56 = v61;
    *(__m128i *)v65 = v50;
    *((__m128i *)v55 + 1) = v56;
  }
  if ( a5 )
  {
    *a5 = v6;
  }
}
