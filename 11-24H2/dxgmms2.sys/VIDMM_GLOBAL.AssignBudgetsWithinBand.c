/*
 * XREFs of ?AssignBudgetsWithinBand@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@W4VIDMM_BUDGET_PRIORITY_BAND@@_K@Z
 * Callers:
 *     ?AssignBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@@Z
 * Callees:
 *     ?AssignProcessBudget@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@_K@Z
 *     __security_check_cookie
 */

void __fastcall VIDMM_GLOBAL::AssignBudgetsWithinBand(
        VIDMM_GLOBAL *a1,
        struct VIDMM_BUDGET_STATE *a2,
        int *a3,
        unsigned __int8 a4,
        unsigned __int64 a5)
{
  __int64 v5; // rdi
  unsigned int v7; // r13d
  int *v8; // r9
  int *v9; // r10
  __int64 v10; // r11
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned int *v17; // r14
  __int64 v18; // r8
  int *v19; // r11
  __int64 v20; // r12
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rtt
  int *v23; // rdx
  int **v24; // r10
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // rdx
  int **v27; // rax
  int *v28; // rcx
  int **v29; // rax
  unsigned __int64 v30; // rcx
  int *v31; // rdx
  __int64 v32; // r8
  unsigned int *v33; // r10
  __int64 v34; // rdx
  __int64 v35; // r11
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  unsigned __int64 v38; // rax
  int *v39; // r10
  int *v40; // r9
  int *v41; // rcx
  int **v42; // rdx
  int *v43; // r9
  __int64 v44; // rax
  int *v45; // rax
  unsigned __int64 *v46; // rax
  __int64 v47; // rdx
  unsigned __int64 v48; // rcx
  unsigned __int64 *v49; // rdx
  unsigned __int64 v50; // rcx
  int *v51; // rsi
  int *v52; // rdi
  VIDMM_GLOBAL *v53; // r14
  unsigned __int64 *v54; // rdx
  __int64 v55; // r10
  __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // [rsp+30h] [rbp-51h]
  unsigned __int64 v60; // [rsp+38h] [rbp-49h]
  unsigned int v62; // [rsp+48h] [rbp-39h]
  VIDMM_GLOBAL *v63; // [rsp+50h] [rbp-31h]
  unsigned __int64 v64; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v65[2]; // [rsp+60h] [rbp-21h] BYREF
  __int128 v66; // [rsp+70h] [rbp-11h]
  __int64 v67; // [rsp+80h] [rbp-1h]

  v5 = a4;
  v63 = a1;
  v7 = a3[a4 + 81];
  if ( v7 )
  {
    v8 = &a3[4 * a4 + 36];
    v67 = 0LL;
    v66 = 0LL;
    v9 = *(int **)v8;
    if ( *(int **)v8 != v8 )
    {
      v10 = *a3;
      v11 = 304LL * *(unsigned __int16 *)a2;
      do
      {
        v12 = *((_QWORD *)v9 - 9);
        v13 = *((unsigned __int8 *)v9 - 8);
        v9 = *(int **)v9;
        v14 = v12 + 8 * v10;
        v15 = *((_QWORD *)&v66 + v13);
        if ( v15 <= *(_QWORD *)(v14 + v11 + 192) )
        {
          v15 = *(_QWORD *)(v14 + v11 + 192);
        }
        *((_QWORD *)&v66 + v13) = v15;
      }
      while ( v9 != v8 );
    }
    v16 = a5;
    v17 = dword_14005BE60;
    v60 = a5;
    v64 = -1LL;
    v65[0] = -1LL;
    v65[1] = -1LL;
    v18 = 3LL;
    while ( 1 )
    {
      v19 = *(int **)v8;
      v20 = 0LL;
      v22 = v16;
      v21 = v16 / v7;
      v59 = v22 / v7;
      if ( *(int **)v8 == v8 )
      {
        break;
      }
      do
      {
        v23 = v19;
        v24 = (int **)v19;
        v19 = *(int **)v19;
        v62 = dword_14005BE60[*((unsigned __int8 *)v23 - 8)];
        v25 = v21 * v62;
        v26 = *(_QWORD *)(*((_QWORD *)v23 - 9) + 8 * (*a3 + 38LL * *(unsigned __int16 *)a2) + 192);
        if ( v26 <= v25 )
        {
          v60 -= v26;
          v7 -= v62;
          v20 += v25 - v26;
          if ( *((int ***)v19 + 1) != v24 )
          {
            goto LABEL_13;
          }
          v27 = (int **)v24[1];
          if ( *v27 != (int *)v24 )
          {
            goto LABEL_13;
          }
          *v27 = v19;
          v28 = &a3[4 * v5 + 48];
          *((_QWORD *)v19 + 1) = v27;
          v29 = (int **)*((_QWORD *)v28 + 1);
          if ( *v29 != v28 )
          {
            goto LABEL_13;
          }
          *v24 = v28;
          v24[1] = (int *)v29;
          *v29 = (int *)v24;
          *((_QWORD *)v28 + 1) = v24;
        }
        v21 = v59;
      }
      while ( v19 != v8 );
      if ( !v20 )
      {
        break;
      }
      v33 = dword_14005BE60;
      v34 = 0LL;
      v35 = 3LL;
      do
      {
        v36 = *(_QWORD *)((char *)&v66 + v34);
        v34 += 8LL;
        v37 = *v33++;
        v38 = v59 * v37;
        if ( v36 >= v38 )
        {
          v36 = v38;
        }
        *(VIDMM_GLOBAL **)((char *)&v63 + v34) = (VIDMM_GLOBAL *)(v20 + v36);
        --v35;
      }
      while ( v35 );
      if ( *(int **)v8 == v8 )
      {
        goto LABEL_36;
      }
      v16 = v60;
    }
    v54 = &v64;
    v55 = 3LL;
    do
    {
      v56 = *v17++;
      v57 = v21 * v56;
      v58 = *v54;
      if ( *v54 >= v57 )
      {
        v58 = v57;
      }
      *v54++ = v58;
      v21 = v59;
      --v55;
    }
    while ( v55 );
    v39 = *(int **)v8;
    if ( *(int **)v8 != v8 )
    {
      v40 = &a3[4 * v5 + 48];
      v41 = &a3[4 * v5 + 36];
      v42 = (int **)*((_QWORD *)v40 + 1);
      if ( *(int **)(*(_QWORD *)v40 + 8LL) != v40
        || *v42 != v40
        || *((int **)v39 + 1) != v41
        || **((int ***)v41 + 1) != v41
        || (*v42 = v41,
            *((_QWORD *)v40 + 1) = *((_QWORD *)v41 + 1),
            **((_QWORD **)v41 + 1) = v40,
            v43 = &a3[4 * v5 + 36],
            *((_QWORD *)v41 + 1) = v42,
            v44 = *(_QWORD *)v43,
            *(int **)(*(_QWORD *)v43 + 8LL) != v43)
        || *v42 != v43 )
      {
LABEL_13:
        __fastfail(3u);
      }
      *v42 = (int *)v44;
      *(_QWORD *)(v44 + 8) = v42;
      v45 = &a3[4 * v5 + 36];
      *((_QWORD *)v41 + 1) = v45;
      *(_QWORD *)v45 = v45;
    }
LABEL_36:
    v46 = v65;
    v47 = 2LL;
    do
    {
      v48 = *(v46 - 1);
      if ( v48 > *v46 )
      {
        *v46 = v48;
      }
      ++v46;
      --v47;
    }
    while ( v47 );
    v49 = &v64;
    do
    {
      v50 = *v49;
      if ( *v49 >= *((_QWORD *)a3 + 4) )
      {
        v50 = *((_QWORD *)a3 + 4);
      }
      *(unsigned __int64 *)((char *)v49++ + (_QWORD)a3 + 24 * (v5 + 2) - (_QWORD)&v64) = v50;
      --v18;
    }
    while ( v18 );
    v51 = &a3[4 * v5 + 48];
    v52 = *(int **)v51;
    if ( *(int **)v51 != v51 )
    {
      v53 = v63;
      do
      {
        VIDMM_GLOBAL::AssignProcessBudget(
          v53,
          a2,
          (struct VIDMM_SEGMENT_GROUP_STATE *)a3,
          (struct VIDMM_PROCESS_ADAPTER_INFO *)(v52 - 22),
          v65[*((unsigned __int8 *)v52 - 8) - 1]);
        v52 = *(int **)v52;
      }
      while ( v52 != v51 );
    }
  }
  else
  {
    v30 = a5;
    if ( a5 >= *((_QWORD *)a3 + 4) )
    {
      v30 = *((_QWORD *)a3 + 4);
    }
    v31 = &a3[6 * a4 + 12];
    v32 = 3LL;
    do
    {
      *(_QWORD *)v31 = v30;
      v31 += 2;
      --v32;
    }
    while ( v32 );
  }
}
