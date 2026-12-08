/*
 * XREFs of MiInsertPartitionPages
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 *     MiHotAddPartitionMemory
 *     MmRemovePhysicalMemory
 * Callees:
 *     memset_0
 *     MiActOnPartitionNodePages
 *     MiClearPartitionPageBitMap
 *     MiComputeCommitThresholds
 *     MiDeletePartitionPageNodes
 *     MiDuplicatePartitionNodeTree
 *     MiFreePartitionTree
 *     MiIncreaseExposedCommit
 *     MiInitializeHugePfnDatabase
 *     MiInsertHugeRangeInPartition
 *     MiInsertPartitionPageNodes
 *     MiReduceCommitLimits
 *     MiRemovePhysicalMemoryBatchComplete
 *     MiReturnCommit
 *     MiUpdatePartitionLargePfnBitMap
 *     RtlAvlRemoveNode
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall MiInsertPartitionPages(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, unsigned __int64 a4)
{
  struct _LIST_ENTRY *v7; // r12
  int v8; // eax
  int updated; // esi
  int *v10; // rdi
  struct _LIST_ENTRY *Flink; // rax
  _QWORD *p_Flink; // rbx
  _QWORD **v13; // rax
  __int64 v14; // r10
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  int v17; // ecx
  __int64 v18; // rbx
  unsigned __int16 *v19; // rcx
  int v20; // r8d
  int v21; // eax
  unsigned __int64 v22; // rdi
  unsigned __int16 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // eax
  struct _LIST_ENTRY *v28; // rax
  struct _LIST_ENTRY *v29; // rcx
  _QWORD *i; // rbx
  __m128i v31; // xmm0
  __int64 v32; // xmm1_8
  struct _LIST_ENTRY *v33; // rax
  _QWORD **v34; // rax
  __int64 v35; // rdi
  _QWORD *v36; // rcx
  _QWORD *v37; // rcx
  struct _LIST_ENTRY *v38; // rax
  _QWORD *j; // rbx
  _QWORD **v40; // rax
  __int64 v41; // r15
  _QWORD *v42; // rcx
  _QWORD *v43; // rcx
  unsigned __int64 v44; // r14
  int inserted; // eax
  __m128i v47[4]; // [rsp+28h] [rbp-79h] BYREF
  __int64 v48; // [rsp+68h] [rbp-39h]
  unsigned __int16 *v49[2]; // [rsp+78h] [rbp-29h] BYREF
  __m128i v50; // [rsp+88h] [rbp-19h]
  __m128i v51; // [rsp+98h] [rbp-9h]
  __m128i v52; // [rsp+A8h] [rbp+7h]
  __int64 v53; // [rsp+B8h] [rbp+17h]
  unsigned __int64 v54; // [rsp+108h] [rbp+67h] BYREF
  unsigned __int16 *v55; // [rsp+110h] [rbp+6Fh]
  unsigned __int64 v56; // [rsp+120h] [rbp+7Fh]

  v56 = a4;
  v55 = a2;
  memset_0(v47, 0, 0x48uLL);
  memset_0(v49, 0, 0x48uLL);
  v7 = *(struct _LIST_ENTRY **)a3;
  v8 = *(_DWORD *)(a3 + 24);
  updated = 0;
  v54 = 0LL;
  v47[0].m128i_i64[1] = (__int64)a1;
  v10 = (int *)(a3 + 24);
  v47[0].m128i_i64[0] = (__int64)a2;
  if ( (v8 & 0x14) == 4 )
  {
    if ( !(unsigned int)MiDuplicatePartitionNodeTree(&v54, v7) )
    {
LABEL_3:
      updated = -1073741670;
      goto LABEL_79;
    }
    v10 = (int *)(a3 + 24);
  }
  if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
  {
    Flink = v7->Flink;
    p_Flink = 0LL;
    v10 = (int *)(a3 + 24);
    if ( v7->Flink )
    {
      do
      {
        p_Flink = &Flink->Flink;
        Flink = Flink->Flink;
      }
      while ( Flink );
      v10 = (int *)(a3 + 24);
    }
    if ( p_Flink )
    {
      do
      {
        v13 = (_QWORD **)p_Flink[1];
        v14 = (__int64)p_Flink;
        v15 = p_Flink;
        if ( v13 )
        {
          v16 = *v13;
          for ( p_Flink = (_QWORD *)p_Flink[1]; v16; v16 = (_QWORD *)*v16 )
          {
            p_Flink = v16;
          }
        }
        else
        {
          while ( 1 )
          {
            p_Flink = (_QWORD *)(p_Flink[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !p_Flink || (_QWORD *)*p_Flink == v15 )
            {
              break;
            }
            v15 = p_Flink;
          }
        }
        MiActOnPartitionNodePages(v14, 0xAu, 0, (unsigned __int16 **)v47);
      }
      while ( p_Flink );
      v10 = (int *)(a3 + 24);
    }
  }
  v17 = *(_DWORD *)(a3 + 24) & 0x20;
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    if ( v17 )
    {
      updated = MiUpdatePartitionLargePfnBitMap(a1, v7);
      if ( updated < 0 )
      {
        goto LABEL_79;
      }
    }
  }
  else
  {
    v18 = (__int64)v10;
    if ( v17 )
    {
      if ( !(unsigned int)MiInitializeHugePfnDatabase() )
      {
        goto LABEL_3;
      }
      v19 = v55;
      v20 = *(_DWORD *)(a3 + 24) | 4;
      *v10 = v20;
      updated = MiFreePartitionTree(v19, (unsigned __int64 *)v7, v20, 1);
      if ( updated < 0 )
      {
        MiFreePartitionTree(a1, (unsigned __int64 *)v7, 2049, 1);
        goto LABEL_79;
      }
      v55 = 0LL;
      v18 = a3 + 24;
      v7 = 0LL;
    }
    v21 = *v10;
    if ( a1 == (unsigned __int16 *)&MiSystemPartition )
    {
      if ( (v21 & 0x104) == 0 )
      {
        MiIncreaseExposedCommit((__int64)a1, v56);
      }
    }
    else
    {
      if ( (v21 & 0x20) == 0 )
      {
        MiClearPartitionPageBitMap((__int64)a1, v7);
      }
      v22 = v56;
      MiReduceCommitLimits((__int64)a1, v56, v56);
      MiReturnCommit((__int64)a1, v22, 16);
    }
    v10 = (int *)v18;
  }
  v23 = v55;
  if ( v55 != (unsigned __int16 *)&MiSystemPartition )
  {
    goto LABEL_59;
  }
  updated = MiFreePartitionTree(v55, (unsigned __int64 *)v7, *v10, 1);
  if ( (*v10 & 4) != 0 )
  {
    MiRemovePhysicalMemoryBatchComplete(v25, v24, v26);
  }
  if ( updated < 0 )
  {
    v27 = *v10;
    if ( (*v10 & 0x20) != 0 )
    {
      v28 = v7->Flink;
      v29 = 0LL;
      while ( v28 )
      {
        v29 = v28;
        v28 = v28->Flink;
      }
      MiInsertHugeRangeInPartition((__int64)v29[1].Blink & 0x3FFFFFFFFFFFFFFFLL, 0);
      goto LABEL_79;
    }
    v23 = a1;
    i = 0LL;
    v49[1] = (unsigned __int16 *)v47[0].m128i_i64[0];
    v50 = v47[1];
    v31 = v47[3];
    v51 = v47[2];
    v32 = v48;
    v49[0] = (unsigned __int16 *)_mm_srli_si128(v47[0], 8).m128i_u64[0];
    *v10 = v27 & 0xFFFFFFFB;
    v52 = v31;
    v53 = v32;
    v33 = v7->Flink;
    v55 = a1;
    while ( v33 )
    {
      i = &v33->Flink;
      v33 = v33->Flink;
    }
    if ( i )
    {
      do
      {
        v34 = (_QWORD **)i[1];
        v35 = (__int64)i;
        v36 = i;
        if ( v34 )
        {
          v37 = *v34;
          for ( i = (_QWORD *)i[1]; v37; v37 = (_QWORD *)*v37 )
          {
            i = v37;
          }
        }
        else
        {
          while ( 1 )
          {
            i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !i || (_QWORD *)*i == v36 )
            {
              break;
            }
            v36 = i;
          }
        }
        RtlNumberOfSetBitsEx((__int64 *)(v35 + 32));
        if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
        {
          MiActOnPartitionNodePages(v35, 0xAu, 0, v49);
        }
      }
      while ( i );
      v23 = v55;
    }
LABEL_59:
    if ( v23 )
    {
      v38 = v7->Flink;
      j = 0LL;
      while ( v38 )
      {
        j = &v38->Flink;
        v38 = v38->Flink;
      }
      if ( j )
      {
        do
        {
          v40 = (_QWORD **)j[1];
          v41 = (__int64)j;
          v42 = j;
          if ( v40 )
          {
            v43 = *v40;
            for ( j = (_QWORD *)j[1]; v43; v43 = (_QWORD *)*v43 )
            {
              j = v43;
            }
          }
          else
          {
            while ( 1 )
            {
              j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !j || (_QWORD *)*j == v42 )
              {
                break;
              }
              v42 = j;
            }
          }
          RtlAvlRemoveNode(v7, v41);
          v44 = *(_QWORD *)(v41 + 24) & 0x3FFFFFFFFFFFFFFFLL;
          inserted = MiInsertPartitionPageNodes((__int64)v55, a3, v41, &v54);
          if ( inserted < 0 && updated >= 0 )
          {
            updated = inserted;
            if ( (*(_DWORD *)(a3 + 24) & 0x20) != 0 )
            {
              MiInsertHugeRangeInPartition(v44, 0);
            }
          }
        }
        while ( j );
        v23 = v55;
      }
      if ( (*(_DWORD *)(a3 + 24) & 0x10) == 0 )
      {
        MiComputeCommitThresholds((__int64)v23, 0);
      }
    }
  }
LABEL_79:
  MiDeletePartitionPageNodes(&v54);
  return (unsigned int)updated;
}
