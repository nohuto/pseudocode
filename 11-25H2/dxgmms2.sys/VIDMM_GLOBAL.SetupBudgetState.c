/*
 * XREFs of ?SetupBudgetState@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_BUDGET_STATE@@G@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?CalculateBudgetGroupTargetUsage@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_BUDGET_STATE@@PEAUVIDMM_SEGMENT_GROUP_STATE@@@Z
 *     ?GetProcessBudgetBandAndVisibility@VIDMM_GLOBAL@@QEAAXPEAVDXGPROCESS@@PEAW4VIDMM_BUDGET_PRIORITY_BAND@@PEAW4VIDMM_BUDGET_VISIBILITY_STATE@@@Z
 *     ?TotalDemotedCommitment@VIDMM_PROCESS_BUDGET_STATE@@QEBA_KXZ
 *     memset
 */

void __fastcall VIDMM_GLOBAL::SetupBudgetState(
        VIDMM_GLOBAL *this,
        struct VIDMM_BUDGET_STATE *a2,
        struct VIDMM_BUDGET_STATE *a3)
{
  int v4; // r15d
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rdi
  struct _RTL_BALANCED_NODE *v11; // rax
  _QWORD *Children; // rbx
  struct _KTHREAD *v13; // rdi
  __int64 i; // r12
  _QWORD *v15; // rbx
  VIDMM_GLOBAL *v16; // rcx
  VIDMM_PROCESS *v17; // rax
  struct DXGPROCESS *v18; // rdx
  unsigned __int8 *v19; // rbp
  __int64 v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r10
  _QWORD *v24; // rbx
  __int64 v25; // r11
  __int64 v26; // rcx
  int v27; // esi
  __int64 v28; // rdi
  __int64 v29; // rdx
  struct _RTL_BALANCED_NODE *v30; // rax
  _QWORD *v31; // rbx
  __int64 v32; // rdi
  __int64 v33; // rsi
  _QWORD **v34; // rax
  _QWORD *v35; // rcx
  _QWORD **v36; // rcx
  _QWORD *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *j; // rcx
  _BYTE v40[88]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v41; // [rsp+80h] [rbp+8h]
  __int64 v42; // [rsp+88h] [rbp+10h]
  struct VIDMM_PHYSICAL_ADAPTER *v43; // [rsp+98h] [rbp+20h]

  *(_WORD *)a2 = (_WORD)a3;
  v4 = 0;
  v41 = (unsigned __int16)a3;
  v6 = 552LL;
  v43 = *(struct VIDMM_PHYSICAL_ADAPTER **)(*((_QWORD *)this + 5029) + 8LL * (unsigned __int16)a3);
  v42 = ((*((_BYTE *)v43 + 477) & 0x40) != 0) + 1LL;
  v7 = 0LL;
  do
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * *(unsigned __int16 *)a2);
    if ( (*(_BYTE *)(v8 + v6) & 1) != 0 )
    {
      v11 = VIDMM_PARTITION::_PartitionTree;
      Children = 0LL;
      while ( v11 )
      {
        Children = v11->Children;
        v11 = v11->Children[0];
      }
      while ( Children )
      {
        v32 = 3LL;
        v33 = *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + Children[5] + 24)
            + 344LL * *(unsigned __int16 *)a2;
        do
        {
          memset((void *)(v33 + 240), 0, 0x60uLL);
          --v32;
        }
        while ( v32 );
        v34 = (_QWORD **)Children[1];
        v35 = Children;
        if ( v34 )
        {
          v38 = *v34;
          for ( Children = (_QWORD *)Children[1]; v38; v38 = (_QWORD *)*v38 )
          {
            Children = v38;
          }
        }
        else
        {
          while ( 1 )
          {
            Children = (_QWORD *)(Children[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !Children || (_QWORD *)*Children == v35 )
            {
              break;
            }
            v35 = Children;
          }
        }
      }
    }
    else
    {
      v9 = 3LL;
      v10 = v8 + 344LL * v4;
      do
      {
        memset((void *)(v10 + 824), 0, 0x60uLL);
        --v9;
      }
      while ( v9 );
    }
    ++v4;
    ++v7;
    v6 += 24LL;
  }
  while ( v7 < v42 );
  v13 = (struct _KTHREAD *)*((_QWORD *)this + 5141);
  for ( i = 552LL; v13 != (VIDMM_GLOBAL *)((char *)this + 41128); v13 = *(struct _KTHREAD **)v13 )
  {
    v15 = (_QWORD *)(304 * v41 + *((_QWORD *)v13 - 1) + 8LL);
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v40, (struct _KTHREAD **)v13 + 3);
    v15[23] = v15[17];
    v15[24] = v15[18];
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
    v15[24] += VIDMM_PROCESS_BUDGET_STATE::TotalDemotedCommitment((VIDMM_PROCESS_BUDGET_STATE *)v15);
    v17 = (VIDMM_PROCESS *)*((_QWORD *)v13 + 2);
    v18 = (struct DXGPROCESS *)*((_QWORD *)v17 + 4);
    if ( v18 && v17 != g_pVidMmSystemProcess )
    {
      v19 = (unsigned __int8 *)v13 + 58;
      VIDMM_GLOBAL::GetProcessBudgetBandAndVisibility(
        v16,
        v18,
        (struct _KTHREAD *)((char *)v13 + 58),
        (struct _KTHREAD *)((char *)v13 + 56));
      v20 = *v15;
      if ( *v15 )
      {
        if ( *(_QWORD **)(v20 + 8) != v15 || (v21 = (_QWORD *)v15[1], (_QWORD *)*v21 != v15) )
        {
          __fastfail(3u);
        }
        *v21 = v20;
        *(_QWORD *)(v20 + 8) = v21;
        *v15 = 0LL;
        v15[1] = 0LL;
      }
      v22 = 0LL;
      v23 = 552LL;
      v24 = v15 + 7;
      v25 = 2LL;
      do
      {
        v26 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v41);
        if ( (*(_BYTE *)(v23 + v26) & 1) != 0 )
        {
          a3 = (struct VIDMM_BUDGET_STATE *)(*(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                       + *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 2) + 296LL) + 40LL)
                                                       + 24)
                                           + 344 * v41);
        }
        else
        {
          a3 = (struct VIDMM_BUDGET_STATE *)(v22 + v26 + 584);
        }
        *((_QWORD *)a3 + *v19 + 30) += v24[16];
        if ( *v24 )
        {
          *((_QWORD *)a3 + *v19 + 36) += *v24;
          ++*((_DWORD *)a3 + *v19 + 78);
        }
        v22 += 344LL;
        v23 += 24LL;
        ++v24;
        --v25;
      }
      while ( v25 );
    }
  }
  v27 = 0;
  v28 = 0LL;
  do
  {
    v29 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8 * v41);
    if ( (*(_BYTE *)(v29 + i) & 1) != 0 )
    {
      v30 = VIDMM_PARTITION::_PartitionTree;
      v31 = 0LL;
      while ( v30 )
      {
        v31 = v30->Children;
        v30 = v30->Children[0];
      }
      while ( v31 )
      {
        VIDMM_GLOBAL::CalculateBudgetGroupTargetUsage(
          this,
          v43,
          a3,
          (struct VIDMM_SEGMENT_GROUP_STATE *)(344 * v41
                                             + *(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                         + v31[5]
                                                         + 24)));
        v36 = (_QWORD **)v31[1];
        v37 = v31;
        if ( v36 )
        {
          v31 = (_QWORD *)v31[1];
          for ( j = *v36; j; j = (_QWORD *)*j )
          {
            v31 = j;
          }
        }
        else
        {
          while ( 1 )
          {
            v31 = (_QWORD *)(v31[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !v31 || (_QWORD *)*v31 == v37 )
            {
              break;
            }
            v37 = v31;
          }
        }
      }
    }
    else
    {
      VIDMM_GLOBAL::CalculateBudgetGroupTargetUsage(
        this,
        v43,
        a3,
        (struct VIDMM_SEGMENT_GROUP_STATE *)(v29 + 584 + 344LL * v27));
    }
    ++v27;
    ++v28;
    i += 24LL;
  }
  while ( v28 < v42 );
}
