/*
 * XREFs of ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX2PEAEE@Z
 *     ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?AddRangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedScanFromRange@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 */

void __fastcall VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_MULTIRANGE *a2)
{
  __int64 v2; // rdi
  __int64 *v3; // r15
  __int64 v6; // rcx
  _QWORD *Multirange; // rax
  _QWORD *v8; // r13
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  int v12; // edx
  char v13; // si
  _QWORD **v14; // rbx
  _LOOKASIDE_LIST_EX *v15; // rdi
  _QWORD *v16; // r15
  _QWORD *v17; // rsi
  _LOOKASIDE_LIST_EX *v18; // rdi
  _LOOKASIDE_LIST_EX *v19; // rbx
  int v20; // edx
  unsigned __int8 v21; // al
  __int64 *v22; // rbx
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rdi
  struct VIDMM_RECYCLE_RANGE *Flink; // rdx
  _QWORD *v28; // rbx
  __int64 v29; // rbx
  int v30; // ecx
  int v31; // ecx
  int v32; // edx
  _QWORD *v33; // rax
  _QWORD *v34; // r8
  _QWORD *v35; // rax
  _QWORD *v36; // r8
  char v37; // al
  __int64 *v38; // rbx
  __int64 v39; // rcx
  __int64 v40; // rsi
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 *v44; // r13
  _QWORD *v45; // rax
  _QWORD *v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  _QWORD *v49; // rax
  _QWORD *v50; // r8
  _LOOKASIDE_LIST_EX *v51; // rdx
  __int64 v52; // rcx
  _QWORD *v53; // [rsp+30h] [rbp-10h] BYREF
  _QWORD **v54; // [rsp+38h] [rbp-8h]
  char v55; // [rsp+80h] [rbp+40h]
  _QWORD *v56; // [rsp+88h] [rbp+48h]

  v2 = *((_QWORD *)a2 + 8);
  v3 = (__int64 *)*((_QWORD *)a2 + 9);
  v54 = &v53;
  v6 = *((_QWORD *)this + 1);
  v53 = &v53;
  Multirange = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(v6, 0, *(_QWORD *)(v2 + 72), *(_QWORD *)(v2 + 32), v3[5]);
  v56 = Multirange;
  v8 = Multirange;
  if ( !Multirange )
  {
LABEL_23:
    WdLogSingleEntry4(
      3LL,
      *((_QWORD *)a2 + 10),
      *(_QWORD *)(*((_QWORD *)a2 + 8) + 32LL),
      *(_QWORD *)(*((_QWORD *)a2 + 9) + 40LL),
      **(_QWORD **)(*((_QWORD *)this + 1) + 8LL));
    v28 = v53;
    WdLogGlobalForLineNumber = 8947;
    while ( v28 != &v53 )
    {
      v51 = (_LOOKASIDE_LIST_EX *)(v28 - 23);
      v28 = (_QWORD *)*v28;
      v51->L.Future[0] = 3;
      VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*((PLOOKASIDE_LIST_EX **)this + 1), v51);
    }
    v29 = *((_QWORD *)a2 + 8);
    while ( 1 )
    {
      *(_QWORD *)(v29 + 136) = 0LL;
      *(_QWORD *)(v29 + 144) = 0LL;
      *(_QWORD *)(v29 + 152) = 0LL;
      *(_QWORD *)(v29 + 160) = 0LL;
      v30 = *(_DWORD *)(v29 + 64);
      if ( v30 )
      {
        v31 = v30 - 4;
        if ( v31 )
        {
          if ( v31 != 1 )
          {
            goto LABEL_68;
          }
          v32 = 1;
        }
        else
        {
          v32 = 0;
        }
        VIDMM_RECYCLE_HEAP::AddRangeToTree(this, v32, v29);
      }
      else
      {
        VIDMM_RECYCLE_HEAP::AddRangeToTree(this, 2, v29);
        VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(
          *(VIDMM_RECYCLE_BLOCK **)(v29 + 72),
          (struct VIDMM_RECYCLE_RANGE *)v29);
        VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(*(VIDMM_RECYCLE_BLOCK **)(v29 + 72), (struct VIDMM_RECYCLE_RANGE *)v29);
      }
LABEL_68:
      if ( v29 == *((_QWORD *)a2 + 9) )
      {
        return;
      }
      v52 = *(_QWORD *)(v29 + 120);
      if ( v52 == *(_QWORD *)(v29 + 72) + 72LL )
      {
        v29 = 0LL;
      }
      else
      {
        v29 = v52 - 120;
      }
    }
  }
  Multirange[8] = v2;
  v9 = Multirange + 23;
  Multirange[9] = v3;
  *((_DWORD *)Multirange + 22) = 2;
  v10 = v54;
  if ( *v54 != &v53 )
  {
    goto LABEL_3;
  }
  Multirange[24] = v54;
  *v9 = &v53;
  *v10 = v9;
  v11 = *((_QWORD *)a2 + 10);
  v54 = (_QWORD **)v9;
  v12 = **(_DWORD **)(v11 + 32);
  if ( (unsigned int)(v12 - 3) > 3 && (unsigned int)(v12 - 9) > 1 )
  {
    v38 = 0LL;
    v40 = v2;
    v37 = 0;
LABEL_30:
    v55 = v37;
    while ( !v37 )
    {
      if ( *(_DWORD *)(v40 + 64) )
      {
        if ( !v38 )
        {
          v38 = (__int64 *)v40;
        }
      }
      else if ( v38 )
      {
        v43 = *(_QWORD *)(v40 + 128);
        v44 = 0LL;
        if ( v43 != *(_QWORD *)(v40 + 72) + 72LL )
        {
          v44 = (__int64 *)(v43 - 120);
        }
        v45 = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(*((_QWORD *)this + 1), 1, *(_QWORD *)(v2 + 72), v38[4], v44[5]);
        v46 = v45;
        if ( !v45 )
        {
          goto LABEL_23;
        }
        v45[8] = v38;
        v45[9] = v44;
        *((_DWORD *)v45 + 22) = 1;
        while ( 1 )
        {
          v38[18] = (__int64)v45;
          if ( v38 == v44 )
          {
            break;
          }
          v47 = v38[15];
          v48 = v38[9];
          v38 = 0LL;
          if ( v47 != v48 + 72 )
          {
            v38 = (__int64 *)(v47 - 120);
          }
        }
        v49 = v54;
        v50 = v46 + 23;
        if ( *v54 != &v53 )
        {
          goto LABEL_3;
        }
        v50[1] = v54;
        *v50 = &v53;
        v38 = 0LL;
        *v49 = v50;
        v54 = (_QWORD **)v50;
      }
      if ( (__int64 *)v40 == v3 )
      {
        v37 = 1;
        goto LABEL_30;
      }
      v39 = *(_QWORD *)(v40 + 120);
      if ( v39 == *(_QWORD *)(v40 + 72) + 72LL )
      {
        v40 = 0LL;
      }
      else
      {
        v40 = v39 - 120;
      }
      v37 = v55;
    }
    if ( !v38 )
    {
LABEL_38:
      v8 = v56;
      goto LABEL_5;
    }
    v33 = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(*((_QWORD *)this + 1), 1, *(_QWORD *)(v2 + 72), v38[4], v3[5]);
    v34 = v33;
    if ( v33 )
    {
      v33[8] = v38;
      v33[9] = v3;
      *((_DWORD *)v33 + 22) = 1;
      while ( 1 )
      {
        v38[18] = (__int64)v33;
        if ( v38 == v3 )
        {
          break;
        }
        v41 = v38[15];
        v42 = v38[9];
        v38 = 0LL;
        if ( v41 != v42 + 72 )
        {
          v38 = (__int64 *)(v41 - 120);
        }
      }
      v35 = v54;
      v36 = v34 + 23;
      if ( *v54 != &v53 )
      {
LABEL_3:
        __fastfail(3u);
      }
      v36[1] = v54;
      *v36 = &v53;
      *v35 = v36;
      v54 = (_QWORD **)v36;
      goto LABEL_38;
    }
    goto LABEL_23;
  }
LABEL_5:
  v13 = 0;
  while ( !v13 )
  {
    v22 = (__int64 *)(v2 + 72);
    if ( *(_DWORD *)(v2 + 64) == 4 )
    {
      v23 = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
              *((_QWORD *)this + 1),
              2,
              *v22,
              *(_QWORD *)(v2 + 32),
              *(_QWORD *)(v2 + 40));
      if ( !v23 )
      {
        goto LABEL_23;
      }
      v23[8] = v2;
      v23[9] = v2;
      *(_QWORD *)(v2 + 152) = v23;
      *((_DWORD *)v23 + 22) = 0;
      v24 = v23 + 23;
      v25 = v54;
      if ( *v54 != &v53 )
      {
        goto LABEL_3;
      }
      v24[1] = v54;
      *v24 = &v53;
      *v25 = v24;
      v54 = (_QWORD **)v24;
    }
    *(_QWORD *)(v2 + 160) = 0LL;
    *(_QWORD *)(v2 + 136) = v8;
    if ( (__int64 *)v2 == v3 )
    {
      v13 = 1;
    }
    else
    {
      v26 = *(_QWORD *)(v2 + 120);
      if ( v26 == *v22 + 72 )
      {
        v2 = 0LL;
      }
      else
      {
        v2 = v26 - 120;
      }
    }
  }
  v14 = (_QWORD **)v53;
  v15 = (_LOOKASIDE_LIST_EX *)(v53 - 23);
  v15->L.Future[0] = 3;
  VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, 2, v15);
  v16 = *v14;
  v17 = *v14;
  v18 = VIDMM_RECYCLE_MULTIRANGE::MergeWithNeighborsIfPossible(v15);
  if ( v16 != &v53 )
  {
    do
    {
      v19 = (_LOOKASIDE_LIST_EX *)(v17 - 23);
      v20 = *((_DWORD *)v17 - 24);
      *((_DWORD *)v17 - 24) = 3;
      VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, v20, (_LOOKASIDE_LIST_EX *)(v17 - 23));
      v17 = (_QWORD *)*v17;
      VIDMM_RECYCLE_MULTIRANGE::MergeWithNeighborsIfPossible(v19);
    }
    while ( v17 != &v53 );
  }
  v21 = VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible((VIDMM_RECYCLE_MULTIRANGE *)v18);
  if ( v16 == &v53 && !v21 )
  {
    Flink = (struct VIDMM_RECYCLE_RANGE *)v18->L.ListEntry.Flink;
    if ( Flink == (struct VIDMM_RECYCLE_RANGE *)v18->L.ListEntry.Blink )
    {
      VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*(VIDMM_RECYCLE_BLOCK **)&v18->L.LastTotalAllocates, Flink);
      VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(
        *(VIDMM_RECYCLE_BLOCK **)&v18->L.LastTotalAllocates,
        (struct VIDMM_RECYCLE_RANGE *)v18->L.ListEntry.Flink);
    }
  }
}
