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
  unsigned __int64 *v7; // r12
  int v8; // eax
  int updated; // esi
  _DWORD *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *i; // rbx
  _QWORD **v13; // rax
  __int64 v14; // r10
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  int v17; // ecx
  _DWORD *v18; // rbx
  unsigned __int16 *v19; // rcx
  int v20; // r8d
  int v21; // eax
  unsigned __int64 v22; // rdi
  unsigned __int16 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // eax
  _QWORD *v28; // rax
  _QWORD *v29; // rcx
  _QWORD *j; // rbx
  __m128i v31; // xmm0
  __int64 v32; // xmm1_8
  _QWORD *v33; // rax
  _QWORD **v34; // rax
  __int64 v35; // rdi
  _QWORD *v36; // rcx
  _QWORD *v37; // rcx
  _QWORD *v38; // rax
  _QWORD *k; // rbx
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
  v7 = *(unsigned __int64 **)a3;
  v8 = *(_DWORD *)(a3 + 24);
  updated = 0;
  v54 = 0LL;
  v47[0].m128i_i64[1] = (__int64)a1;
  v10 = (_DWORD *)(a3 + 24);
  v47[0].m128i_i64[0] = (__int64)a2;
  if ( (v8 & 0x14) == 4 )
  {
    if ( !(unsigned int)MiDuplicatePartitionNodeTree(&v54, (_QWORD **)v7) )
    {
LABEL_3:
      updated = -1073741670;
      goto LABEL_79;
    }
    v10 = (_DWORD *)(a3 + 24);
  }
  if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
  {
    v11 = (_QWORD *)*v7;
    i = 0LL;
    v10 = (_DWORD *)(a3 + 24);
    if ( *v7 )
    {
      do
      {
        i = v11;
        v11 = (_QWORD *)*v11;
      }
      while ( v11 );
      v10 = (_DWORD *)(a3 + 24);
    }
    if ( i )
    {
      do
      {
        v13 = (_QWORD **)i[1];
        v14 = (__int64)i;
        v15 = i;
        if ( v13 )
        {
          v16 = *v13;
          for ( i = (_QWORD *)i[1]; v16; v16 = (_QWORD *)*v16 )
          {
            i = v16;
          }
        }
        else
        {
          while ( 1 )
          {
            i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !i || (_QWORD *)*i == v15 )
            {
              break;
            }
            v15 = i;
          }
        }
        MiActOnPartitionNodePages(v14, 0xAu, 0, (unsigned __int16 **)v47);
      }
      while ( i );
      v10 = (_DWORD *)(a3 + 24);
    }
  }
  v17 = *(_DWORD *)(a3 + 24) & 0x20;
  if ( (*(_DWORD *)(a3 + 24) & 0x10) != 0 )
  {
    if ( v17 )
    {
      updated = MiUpdatePartitionLargePfnBitMap(a1, (_QWORD **)v7);
      if ( updated < 0 )
      {
        goto LABEL_79;
      }
    }
  }
  else
  {
    v18 = v10;
    if ( v17 )
    {
      if ( !(unsigned int)MiInitializeHugePfnDatabase() )
      {
        goto LABEL_3;
      }
      v19 = v55;
      v20 = *(_DWORD *)(a3 + 24) | 4;
      *v10 = v20;
      updated = MiFreePartitionTree(v19, v7, v20, 1);
      if ( updated < 0 )
      {
        MiFreePartitionTree(a1, v7, 2049, 1);
        goto LABEL_79;
      }
      v55 = 0LL;
      v18 = (_DWORD *)(a3 + 24);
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
        MiClearPartitionPageBitMap((__int64)a1, (_QWORD **)v7);
      }
      v22 = v56;
      MiReduceCommitLimits((__int64)a1, v56, v56);
      MiReturnCommit((__int64)a1, v22, 16);
    }
    v10 = v18;
  }
  v23 = v55;
  if ( v55 != (unsigned __int16 *)&MiSystemPartition )
  {
    goto LABEL_59;
  }
  updated = MiFreePartitionTree(v55, v7, *v10, 1);
  if ( (*v10 & 4) != 0 )
  {
    MiRemovePhysicalMemoryBatchComplete(v25, v24, v26);
  }
  if ( updated < 0 )
  {
    v27 = *v10;
    if ( (*v10 & 0x20) != 0 )
    {
      v28 = (_QWORD *)*v7;
      v29 = 0LL;
      while ( v28 )
      {
        v29 = v28;
        v28 = (_QWORD *)*v28;
      }
      MiInsertHugeRangeInPartition(v29[3] & 0x3FFFFFFFFFFFFFFFLL, 0);
      goto LABEL_79;
    }
    v23 = a1;
    j = 0LL;
    v49[1] = (unsigned __int16 *)v47[0].m128i_i64[0];
    v50 = v47[1];
    v31 = v47[3];
    v51 = v47[2];
    v32 = v48;
    v49[0] = (unsigned __int16 *)_mm_srli_si128(v47[0], 8).m128i_u64[0];
    *v10 = v27 & 0xFFFFFFFB;
    v52 = v31;
    v53 = v32;
    v33 = (_QWORD *)*v7;
    v55 = a1;
    while ( v33 )
    {
      j = v33;
      v33 = (_QWORD *)*v33;
    }
    if ( j )
    {
      do
      {
        v34 = (_QWORD **)j[1];
        v35 = (__int64)j;
        v36 = j;
        if ( v34 )
        {
          v37 = *v34;
          for ( j = (_QWORD *)j[1]; v37; v37 = (_QWORD *)*v37 )
          {
            j = v37;
          }
        }
        else
        {
          while ( 1 )
          {
            j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !j || (_QWORD *)*j == v36 )
            {
              break;
            }
            v36 = j;
          }
        }
        RtlNumberOfSetBitsEx((__int64 *)(v35 + 32));
        if ( (*(_DWORD *)(a3 + 24) & 2) != 0 )
        {
          MiActOnPartitionNodePages(v35, 0xAu, 0, v49);
        }
      }
      while ( j );
      v23 = v55;
    }
LABEL_59:
    if ( v23 )
    {
      v38 = (_QWORD *)*v7;
      k = 0LL;
      while ( v38 )
      {
        k = v38;
        v38 = (_QWORD *)*v38;
      }
      if ( k )
      {
        do
        {
          v40 = (_QWORD **)k[1];
          v41 = (__int64)k;
          v42 = k;
          if ( v40 )
          {
            v43 = *v40;
            for ( k = (_QWORD *)k[1]; v43; v43 = (_QWORD *)*v43 )
            {
              k = v43;
            }
          }
          else
          {
            while ( 1 )
            {
              k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !k || (_QWORD *)*k == v42 )
              {
                break;
              }
              v42 = k;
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
        while ( k );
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
