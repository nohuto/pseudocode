/*
 * XREFs of MiActOnPartitionNodePages
 * Callers:
 *     MiClearPartitionPageBitMap
 *     MiFreePartitionNodePages
 *     MiHotAddPartitionMemory
 *     MiInsertPartitionPages
 *     MiMakePartitionMemoryBlock
 *     MiReturnPartitionPagesToParent
 *     MiUpdatePartitionLargePfnBitMap
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddPhysicalMemoryChunks
 *     MiFreePartitionPageRun
 *     MiHotAddHugeRange
 *     MiHotRemoveHugeRange
 *     MiHotRemovePartitionPageRun
 *     MiMoveBadPageChargesCrossPartition
 *     MiSetHugeRangePartitionId
 *     MiSplitPfnBitMapsForPartitionHierarchy
 *     MiTransferPartitionPageRun
 *     MiUpdateLargePageBitMap
 *     MiUpdatePartitionChildPageCounts
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlClearBitsEx
 */

void __fastcall MiActOnPartitionNodePages(__int64 a1, unsigned int a2, __int16 a3, unsigned __int16 **a4)
{
  unsigned int v5; // r13d
  __int16 v6; // r9
  __int64 v7; // r12
  __int64 v8; // rax
  _RTL_BITMAP_EX *v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned __int64 SizeOfBitMap; // r10
  unsigned __int64 *Buffer; // rbx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r8
  unsigned __int64 *v18; // rdi
  __int64 i; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r11
  unsigned __int64 *v24; // r8
  __int64 v25; // r9
  _QWORD *j; // rax
  unsigned __int64 v27; // r9
  __int64 v28; // rcx
  unsigned __int64 v29; // r14
  unsigned __int64 k; // rax
  unsigned __int64 *v31; // rax
  unsigned __int64 v32; // rdx
  __int64 v33; // r15
  __int64 v34; // rcx
  unsigned __int64 v35; // r15
  unsigned __int16 *v36; // rax
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // r8
  ULONG *v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rdi
  unsigned __int64 v42; // r13
  unsigned __int64 CurrentIrql; // rax
  __int64 v44; // r12
  __int64 v45; // rbx
  __int64 v46; // r12
  unsigned __int8 v47; // bl
  _RTL_BITMAP_EX *v48; // rdi
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  _RTL_BITMAP_EX *v51; // r12
  _QWORD *p_Buffer; // r13
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // rdx
  unsigned __int64 *v55; // rax
  _RTL_BITMAP_EX *v56; // rcx
  _RTL_BITMAP_EX *v57; // rcx
  unsigned __int64 v58; // rdx
  unsigned __int64 *v59; // rcx
  char v60; // r10
  unsigned __int64 v61; // r8
  unsigned __int64 *v62; // r9
  bool v63; // zf
  bool m; // zf
  __int64 v65; // rdx
  _RTL_BITMAP_EX *v66; // rbx
  unsigned __int16 *v67; // rdx
  bool v68; // r8
  unsigned __int16 *v69; // rax
  signed __int64 v70; // rbx
  int v71; // r8d
  int v72; // edx
  int v73; // ecx
  int v74; // edx
  int v75; // ecx
  __int64 v76; // rbx
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // r8
  int v79; // eax
  __m128i v80; // xmm0
  _RTL_BITMAP_EX *v81; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v82; // [rsp+40h] [rbp-38h]
  int v83; // [rsp+48h] [rbp-30h]
  signed __int64 v84; // [rsp+50h] [rbp-28h] BYREF
  __int64 v85; // [rsp+58h] [rbp-20h]
  unsigned __int64 v86; // [rsp+60h] [rbp-18h] BYREF
  unsigned __int64 v87; // [rsp+68h] [rbp-10h]
  int v91; // [rsp+D8h] [rbp+60h]

  v86 = 0LL;
  v84 = 0LL;
  v5 = a2;
  v91 = 0;
  v6 = a3;
  v7 = a1;
  *((_DWORD *)a4 + 6) = 0;
  if ( a2 <= 3 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( (v8 & 0x4000000000000000LL) != 0 )
    {
      v91 = 1;
      *(_QWORD *)(a1 + 24) = v8 & 0xBFFFFFFFFFFFFFFFuLL;
    }
  }
  v9 = (_RTL_BITMAP_EX *)(a1 + 32);
  v10 = 0LL;
  v85 = a1 + 32;
  while ( 1 )
  {
    if ( *(__int64 *)(v7 + 24) >= 0 )
    {
      SizeOfBitMap = v9->SizeOfBitMap;
      Buffer = v9->Buffer;
      v16 = v10 & -(__int64)(v10 < SizeOfBitMap);
      v17 = SizeOfBitMap - 1;
      while ( 1 )
      {
        v83 = 0;
        if ( v17 - v16 == -1LL )
        {
          goto LABEL_9;
        }
        v18 = &Buffer[v16 >> 6];
        for ( i = ~*v18 | ((1LL << (v16 & 0x3F)) - 1); i == -1; i = ~*v18 )
        {
          if ( ++v18 > &Buffer[v17 >> 6] )
          {
            goto LABEL_9;
          }
        }
        _BitScanForward64(&v20, ~i);
        v12 = v20 + ((v18 - Buffer) << 6);
        v83 = v20;
        if ( v12 > v17 )
        {
LABEL_9:
          v12 = -1LL;
        }
        else if ( v12 != -1LL )
        {
          break;
        }
        if ( !v16 )
        {
          break;
        }
        v21 = v10 + 1;
        if ( v10 + 1 > SizeOfBitMap )
        {
          v21 = SizeOfBitMap;
        }
        v17 = v21 - 1;
        v16 = 0LL;
      }
      v5 = a2;
      if ( v12 < v10 || v12 == -1LL )
      {
        return;
      }
      v13 = 0LL;
      v22 = *(_QWORD *)(v7 + 32);
      if ( v22 <= v12 )
      {
        goto LABEL_39;
      }
      v23 = (unsigned __int64)&Buffer[(v22 - 1) >> 6];
      v24 = &Buffer[v12 >> 6];
      v25 = ((1LL << (v12 & 0x3F)) - 1) | *v24;
      for ( j = v24 + 1; ; ++j )
      {
        v27 = ~v25;
        if ( v27 )
        {
          break;
        }
        if ( (unsigned __int64)j > v23 )
        {
          goto LABEL_28;
        }
        v25 = *++v24;
      }
      _BitScanForward64((unsigned __int64 *)&v28, v27);
      v29 = (unsigned int)v28 + ((v24 - Buffer) << 6);
      if ( v29 > v22 )
      {
LABEL_28:
        v29 = *(_QWORD *)(v7 + 32);
        goto LABEL_38;
      }
      for ( k = ~(v27 | ((1LL << v28) - 1)); !k; k = *v31 )
      {
        v31 = v24 + 1;
        if ( (unsigned __int64)(v24 + 1) > v23 )
        {
          k = 64LL;
          goto LABEL_35;
        }
        ++v24;
      }
      _BitScanForward64(&k, k);
LABEL_35:
      v32 = k + ((v24 - Buffer) << 6);
      if ( v32 > v22 )
      {
        v32 = *(_QWORD *)(v7 + 32);
      }
      v13 = v32 - v29;
LABEL_38:
      if ( !v13 )
      {
LABEL_39:
        v29 = *(_QWORD *)(v7 + 32);
      }
      v6 = a3;
      v9 = (_RTL_BITMAP_EX *)(v7 + 32);
      v11 = v29 - v12;
    }
    else
    {
      v11 = v9->SizeOfBitMap;
      v12 = 0LL;
      v13 = 0LL;
    }
    v33 = *(_QWORD *)(v7 + 24);
    v82 = v11;
    v34 = 0LL;
    v87 = v13 + v12 + v11;
    v35 = v12 + (v33 & 0x3FFFFFFFFFFFFFFFLL);
    if ( v5 - 11 > 1 )
    {
      if ( v35 > qword_140E2DD60 || ((*(_QWORD *)(48 * v35 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
      {
        v34 = 1LL;
      }
      switch ( v5 )
      {
        case 7u:
          goto LABEL_151;
        case 8u:
          v36 = &a4[8][8 * ((_QWORD)a4[5] + 1)];
          *(_QWORD *)v36 = v35;
          *((_QWORD *)v36 + 1) = v11;
          goto LABEL_151;
        case 0u:
          MiFreePartitionPageRun(v34, v35, v11, v6, v91);
          goto LABEL_151;
      }
    }
    if ( ((v5 - 1) & 0xFFFFFFFD) != 0 )
    {
      break;
    }
    if ( (_DWORD)v34 )
    {
      MiHotRemoveHugeRange(v35, v11, 1);
      v79 = 0;
    }
    else
    {
      v79 = MiHotRemovePartitionPageRun(v35, v11, v5, v91, v6);
    }
    *((_DWORD *)a4 + 6) = v79;
    if ( v79 < 0 )
    {
      return;
    }
    RtlClearBitsEx(v9, v12, v11);
    *(_QWORD *)(v7 + 24) &= ~0x8000000000000000uLL;
LABEL_151:
    v80 = (__m128i)v11;
    v10 = v87;
    *(__m128i *)(a4 + 5) = _mm_add_epi64(
                             _mm_unpacklo_epi64((__m128i)1uLL, v80),
                             _mm_loadu_si128((const __m128i *)(a4 + 5)));
    if ( v10 >= v9->SizeOfBitMap )
    {
      return;
    }
    v6 = a3;
  }
  switch ( v5 )
  {
    case 4u:
      if ( !(_DWORD)v34 )
      {
        v37 = (v35 + 511) & 0xFFFFFFFFFFFFFE00uLL;
        v38 = (v37 + v11) & 0xFFFFFFFFFFFFFE00uLL;
        if ( v37 < v38 )
        {
          MiUpdateLargePageBitMap((__int64)*a4, v37, v38 - v37, 1);
        }
      }
      goto LABEL_151;
    case 5u:
      if ( !(unsigned int)MiSplitPfnBitMapsForPartitionHierarchy((__int64)*a4, v35, v11) )
      {
        *((_DWORD *)a4 + 6) = -1073741670;
      }
      goto LABEL_151;
    case 6u:
      if ( !(_DWORD)v34 )
      {
        MiUpdateLargePageBitMap(
          (__int64)*a4,
          v35 & 0xFFFFFFFFFFFFFE00uLL,
          ((v35 + v11 + 511) & 0xFFFFFFFFFFFFFE00uLL) - (v35 & 0xFFFFFFFFFFFFFE00uLL),
          0);
      }
      MiTransferPartitionPageRun((__int64)a4[1], (__int64)*a4, v35, v11);
      goto LABEL_151;
    case 0xAu:
      if ( (_DWORD)v34 )
      {
        MiSetHugeRangePartitionId((__int16 *)*a4, (__int64)a4[1], v35, v11);
      }
      else
      {
        v39 = (ULONG *)a4[1];
        if ( v39 != &MiSystemPartition )
        {
          MiUpdateLargePageBitMap((__int64)v39, v35, v11, 0);
        }
        v40 = **a4;
        v41 = 48 * v35 - 0x220000000000LL;
        v42 = v41 + 48 * v11;
        CurrentIrql = KeGetCurrentIrql();
        v82 = CurrentIrql;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        v44 = v40;
        v45 = v41 + 24;
        v46 = v44 << 43;
        do
        {
          LODWORD(v81) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v45, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v81);
            }
            while ( *(__int64 *)v45 < 0 );
          }
          if ( (*(_DWORD *)(v45 + 8) & 0x40000000) != 0 )
          {
            MiMoveBadPageChargesCrossPartition(v41, (__int64)a4[1], (__int64)*a4);
          }
          *(_QWORD *)(v45 + 16) = v46 ^ (v46 ^ *(_QWORD *)(v45 + 16)) & 0xFFE007FFFFFFFFFFuLL;
          _InterlockedAnd64((volatile signed __int64 *)v45, 0x7FFFFFFFFFFFFFFFuLL);
          v41 += 48LL;
          v45 += 48LL;
        }
        while ( v41 != v42 );
        v47 = v82;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v82);
        }
        __writecr8(v47);
        MiUpdatePartitionChildPageCounts((ULONG *)*a4, (ULONG *)a4[1], v35, v11);
        v5 = a2;
        v7 = a1;
        v9 = (_RTL_BITMAP_EX *)v85;
      }
      goto LABEL_151;
  }
  if ( v5 != 2 && v5 - 11 > 1 )
  {
    if ( v5 == 13 )
    {
      __debugbreak();
    }
    else
    {
      *((_QWORD *)*a4 + 2314) -= v11;
      *((_BYTE *)*a4 + 12) = 1;
      v48 = (_RTL_BITMAP_EX *)*((_QWORD *)*a4 + 3);
      if ( !v48 )
      {
        goto LABEL_91;
      }
      v49 = *(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL;
      do
      {
        v50 = (__int64)v48[1].Buffer & 0x3FFFFFFFFFFFFFFFLL;
        if ( v49 >= v50 )
        {
          if ( v49 < v48[2].SizeOfBitMap + v50 )
          {
            goto LABEL_91;
          }
          v48 = (_RTL_BITMAP_EX *)v48->Buffer;
        }
        else
        {
          v48 = (_RTL_BITMAP_EX *)v48->SizeOfBitMap;
        }
      }
      while ( v48 );
      do
      {
LABEL_91:
        v51 = v48 + 2;
        v81 = v48;
        p_Buffer = &v48[1].Buffer;
        v53 = v11;
        v54 = v35 - ((__int64)v48[1].Buffer & 0x3FFFFFFFFFFFFFFFLL);
        if ( v48[2].SizeOfBitMap - v54 <= v11 )
        {
          v53 = v48[2].SizeOfBitMap - v54;
        }
        RtlClearBitsEx(v48 + 2, v54, v53);
        v35 += v53;
        *p_Buffer &= ~0x8000000000000000uLL;
        v11 -= v53;
        if ( v11 )
        {
          v55 = v48->Buffer;
          v56 = v48;
          if ( v55 )
          {
            v57 = (_RTL_BITMAP_EX *)*v55;
            v48 = (_RTL_BITMAP_EX *)v48->Buffer;
            if ( *v55 )
            {
              do
              {
                v48 = v57;
                v57 = (_RTL_BITMAP_EX *)v57->SizeOfBitMap;
              }
              while ( v57 );
            }
          }
          else
          {
            while ( 1 )
            {
              v48 = (_RTL_BITMAP_EX *)(v48[1].SizeOfBitMap & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !v48 || (_RTL_BITMAP_EX *)v48->SizeOfBitMap == v56 )
              {
                break;
              }
              v56 = v48;
            }
          }
        }
        v58 = v51->SizeOfBitMap;
        if ( !v51->SizeOfBitMap )
        {
          continue;
        }
        if ( v58 <= 1 )
        {
          if ( v58 != 1 || _bittest64((const signed __int64 *)v51->Buffer, 0) )
          {
            continue;
          }
LABEL_114:
          v66 = v81;
          RtlAvlRemoveNode((struct _LIST_ENTRY *)(*a4 + 12), (__int64)v81);
          v67 = a4[4];
          v68 = 0;
          if ( !v67 )
          {
            goto LABEL_121;
          }
          while ( 1 )
          {
            if ( (*p_Buffer & 0x3FFFFFFFFFFFFFFFuLL) >= (*((_QWORD *)v67 + 3) & 0x3FFFFFFFFFFFFFFFuLL) )
            {
              v69 = (unsigned __int16 *)*((_QWORD *)v67 + 1);
              if ( !v69 )
              {
                v68 = 1;
LABEL_121:
                RtlAvlInsertNodeEx((unsigned __int64 *)a4 + 4, (unsigned __int64)v67, v68, v66);
                goto LABEL_122;
              }
            }
            else
            {
              v69 = *(unsigned __int16 **)v67;
              if ( !*(_QWORD *)v67 )
              {
                v68 = 0;
                goto LABEL_121;
              }
            }
            v67 = v69;
          }
        }
        v59 = v51->Buffer;
        v60 = v58 - 1;
        v61 = *v59;
        v62 = &v59[(v58 - 1) >> 6];
        if ( v59 == v62 )
        {
          v63 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v58)) & v61) == 0;
        }
        else
        {
          for ( m = v61 == 0; ; m = v65 == 0 )
          {
            if ( !m )
            {
              goto LABEL_122;
            }
            v65 = *++v59;
            if ( v59 == v62 )
            {
              break;
            }
          }
          v63 = (v65 & (0xFFFFFFFFFFFFFFFFuLL >> ~v60)) == 0;
        }
        if ( v63 )
        {
          goto LABEL_114;
        }
LABEL_122:
        ;
      }
      while ( v11 );
      v11 = v82;
      v5 = a2;
      v7 = a1;
      v9 = (_RTL_BITMAP_EX *)v85;
    }
    goto LABEL_151;
  }
  v70 = v11 << 12;
  v63 = *((_BYTE *)a4 + 17) == 0;
  v84 = v11 << 12;
  if ( v63 )
  {
    v86 = v35 << 12;
    if ( v5 == 2 )
    {
      v71 = 0;
      v72 = (v91 + 128) << 9;
    }
    else
    {
      v71 = 1;
      v72 = 128;
      if ( v5 != 11 )
      {
        v72 = 0x20000;
      }
    }
    v73 = v72 | 0x400;
    if ( !*((_BYTE *)a4 + 16) )
    {
      v73 = v72;
    }
    v74 = v73 | 0x800;
    if ( (v6 & 0x40) == 0 )
    {
      v74 = v73;
    }
    v75 = v74 | 0x80000;
    if ( (*((_DWORD *)*a4 + 1) & 0x80u) == 0 )
    {
      v75 = v74;
    }
    MiAddPhysicalMemoryChunks((ULONG *)*a4, &v86, (unsigned __int64 *)&v84, (ULONG_PTR)a4[7], v75, v71);
    v70 = v84;
  }
  else
  {
    if ( v91 && *((_DWORD *)a4 + 5) == 2 )
    {
      *((_DWORD *)a4 + 5) = 1;
    }
    MiHotAddHugeRange(*a4, v35, v11, *((unsigned __int8 *)a4 + 16), *((_DWORD *)a4 + 5), 0);
  }
  v76 = v70 / 4096;
  if ( !*((_BYTE *)a4 + 17) && *a4 != (unsigned __int16 *)&MiSystemPartition )
  {
    v77 = (v35 + 511) & 0xFFFFFFFFFFFFFE00uLL;
    v78 = (v77 + v76) & 0xFFFFFFFFFFFFFE00uLL;
    if ( v77 < v78 )
    {
      MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v77, v78 - v77, 1);
    }
  }
  if ( v76 == v11 )
  {
    v9 = (_RTL_BITMAP_EX *)(v7 + 32);
    goto LABEL_151;
  }
  *((_DWORD *)a4 + 6) = -1073741823;
  RtlClearBitsEx((_RTL_BITMAP_EX *)(v7 + 32), v12 + v76, *(_QWORD *)(v7 + 32) - v12 - v76);
  if ( v76 )
  {
    a4[5] = (unsigned __int16 *)((char *)a4[5] + 1);
  }
  *(_QWORD *)(v7 + 24) &= ~0x8000000000000000uLL;
  a4[6] = (unsigned __int16 *)((char *)a4[6] + v76);
}
