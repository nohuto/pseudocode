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
  int v5; // r13d
  __int16 v6; // r9
  __int64 v7; // r12
  __int64 v8; // rax
  unsigned __int64 *v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r8
  _QWORD *v18; // rdi
  __int64 i; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r10
  unsigned __int64 v23; // r11
  _QWORD *v24; // r8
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
  unsigned __int64 *v36; // rax
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // r8
  ULONG *v39; // rcx
  __int64 v40; // rbx
  __int64 v41; // rdi
  unsigned __int64 v42; // r13
  unsigned __int64 CurrentIrql; // rax
  __int64 v44; // rdx
  __int64 v45; // r12
  __int64 v46; // rbx
  __int64 v47; // r12
  unsigned __int8 v48; // bl
  _QWORD *m; // rdi
  unsigned __int64 v50; // rdx
  unsigned __int64 v51; // rcx
  unsigned __int64 *v52; // r12
  _QWORD *v53; // r13
  unsigned __int64 v54; // rbx
  unsigned __int64 v55; // rdx
  _QWORD **v56; // rax
  _QWORD *v57; // rcx
  _QWORD *v58; // rcx
  unsigned __int64 v59; // rdx
  __int64 *v60; // rcx
  char v61; // r10
  __int64 v62; // r8
  __int64 *v63; // r9
  bool v64; // zf
  bool n; // zf
  __int64 v66; // rdx
  _QWORD *v67; // rbx
  unsigned __int16 *v68; // rdx
  bool v69; // r8
  unsigned __int16 *v70; // rax
  signed __int64 v71; // rbx
  int v72; // r8d
  int v73; // edx
  int v74; // ecx
  int v75; // edx
  int v76; // ecx
  __int64 v77; // rbx
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // r8
  int v80; // eax
  __m128i v81; // xmm0
  _QWORD *v82; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v83; // [rsp+40h] [rbp-38h]
  int v84; // [rsp+48h] [rbp-30h]
  signed __int64 v85; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 *v86; // [rsp+58h] [rbp-20h]
  unsigned __int64 v87; // [rsp+60h] [rbp-18h] BYREF
  unsigned __int64 v88; // [rsp+68h] [rbp-10h]
  int v92; // [rsp+D8h] [rbp+60h]

  v87 = 0LL;
  v85 = 0LL;
  v5 = a2;
  v92 = 0;
  v6 = a3;
  v7 = a1;
  *((_DWORD *)a4 + 6) = 0;
  if ( a2 <= 3 )
  {
    v8 = *(_QWORD *)(a1 + 24);
    if ( (v8 & 0x4000000000000000LL) != 0 )
    {
      v92 = 1;
      *(_QWORD *)(a1 + 24) = v8 & 0xBFFFFFFFFFFFFFFFuLL;
    }
  }
  v9 = (unsigned __int64 *)(a1 + 32);
  v10 = 0LL;
  v86 = (unsigned __int64 *)(a1 + 32);
  while ( 1 )
  {
    if ( *(__int64 *)(v7 + 24) >= 0 )
    {
      v14 = *v9;
      v15 = v9[1];
      v16 = v10 & -(__int64)(v10 < v14);
      v17 = v14 - 1;
      while ( 1 )
      {
        v84 = 0;
        if ( v17 - v16 == -1LL )
        {
          goto LABEL_9;
        }
        v18 = (_QWORD *)(v15 + 8 * (v16 >> 6));
        for ( i = ~*v18 | ((1LL << (v16 & 0x3F)) - 1); i == -1; i = ~*v18 )
        {
          if ( (unsigned __int64)++v18 > v15 + 8 * (v17 >> 6) )
          {
            goto LABEL_9;
          }
        }
        _BitScanForward64(&v20, ~i);
        v12 = v20 + ((__int64)((__int64)v18 - v15) >> 3 << 6);
        v84 = v20;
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
        if ( v10 + 1 > v14 )
        {
          v21 = v14;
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
      v23 = v15 + 8 * ((v22 - 1) >> 6);
      v24 = (_QWORD *)(v15 + 8 * (v12 >> 6));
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
      v29 = (unsigned int)v28 + ((__int64)((__int64)v24 - v15) >> 3 << 6);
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
      v32 = k + ((__int64)((__int64)v24 - v15) >> 3 << 6);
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
      v9 = (unsigned __int64 *)(v7 + 32);
      v11 = v29 - v12;
    }
    else
    {
      v11 = *v9;
      v12 = 0LL;
      v13 = 0LL;
    }
    v33 = *(_QWORD *)(v7 + 24);
    v83 = v11;
    v34 = 0LL;
    v88 = v13 + v12 + v11;
    v35 = v12 + (v33 & 0x3FFFFFFFFFFFFFFFLL);
    if ( (unsigned int)(v5 - 11) > 1 )
    {
      if ( v35 > qword_140E2DE60 || ((*(_QWORD *)(48 * v35 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
      {
        v34 = 1LL;
      }
      switch ( v5 )
      {
        case 7:
          goto LABEL_151;
        case 8:
          v36 = (unsigned __int64 *)&a4[8][8 * ((_QWORD)a4[5] + 1)];
          *v36 = v35;
          v36[1] = v11;
          goto LABEL_151;
        case 0:
          MiFreePartitionPageRun(v34, v35, v11, v6, v92);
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
      v80 = 0;
    }
    else
    {
      v80 = MiHotRemovePartitionPageRun(v35, v11, v5, v92, v6);
    }
    *((_DWORD *)a4 + 6) = v80;
    if ( v80 < 0 )
    {
      return;
    }
    RtlClearBitsEx((__int64)v9, v12, v11);
    *(_QWORD *)(v7 + 24) &= ~0x8000000000000000uLL;
LABEL_151:
    v81 = (__m128i)v11;
    v10 = v88;
    *(__m128i *)(a4 + 5) = _mm_add_epi64(
                             _mm_unpacklo_epi64((__m128i)1uLL, v81),
                             _mm_loadu_si128((const __m128i *)(a4 + 5)));
    if ( v10 >= *v9 )
    {
      return;
    }
    v6 = a3;
  }
  switch ( v5 )
  {
    case 4:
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
    case 5:
      if ( !(unsigned int)MiSplitPfnBitMapsForPartitionHierarchy((__int64)*a4, v35, v11) )
      {
        *((_DWORD *)a4 + 6) = -1073741670;
      }
      goto LABEL_151;
    case 6:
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
    case 10:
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
        v83 = CurrentIrql;
        v44 = 2LL;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        v45 = v40;
        v46 = v41 + 24;
        v47 = v45 << 43;
        do
        {
          LODWORD(v82) = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v46, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v82);
            }
            while ( *(__int64 *)v46 < 0 );
          }
          if ( (*(_DWORD *)(v46 + 8) & 0x40000000) != 0 )
          {
            MiMoveBadPageChargesCrossPartition(v41, (__int64)a4[1], (__int64)*a4);
          }
          *(_QWORD *)(v46 + 16) = v47 ^ (v47 ^ *(_QWORD *)(v46 + 16)) & 0xFFE007FFFFFFFFFFuLL;
          _InterlockedAnd64((volatile signed __int64 *)v46, 0x7FFFFFFFFFFFFFFFuLL);
          v41 += 48LL;
          v46 += 48LL;
        }
        while ( v41 != v42 );
        v48 = v83;
        if ( KiIrqlFlags )
        {
          LOBYTE(v44) = v83;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v44);
        }
        __writecr8(v48);
        MiUpdatePartitionChildPageCounts((ULONG *)*a4, (ULONG *)a4[1], v35, v11);
        v5 = a2;
        v7 = a1;
        v9 = v86;
      }
      goto LABEL_151;
  }
  if ( v5 != 2 && (unsigned int)(v5 - 11) > 1 )
  {
    if ( v5 == 13 )
    {
      __debugbreak();
    }
    else
    {
      *((_QWORD *)*a4 + 2314) -= v11;
      *((_BYTE *)*a4 + 12) = 1;
      m = (_QWORD *)*((_QWORD *)*a4 + 3);
      if ( !m )
      {
        goto LABEL_91;
      }
      v50 = *(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL;
      do
      {
        v51 = m[3] & 0x3FFFFFFFFFFFFFFFLL;
        if ( v50 >= v51 )
        {
          if ( v50 < m[4] + v51 )
          {
            goto LABEL_91;
          }
          m = (_QWORD *)m[1];
        }
        else
        {
          m = (_QWORD *)*m;
        }
      }
      while ( m );
      do
      {
LABEL_91:
        v52 = m + 4;
        v82 = m;
        v53 = m + 3;
        v54 = v11;
        v55 = v35 - (m[3] & 0x3FFFFFFFFFFFFFFFLL);
        if ( m[4] - v55 <= v11 )
        {
          v54 = m[4] - v55;
        }
        RtlClearBitsEx((__int64)(m + 4), v55, v54);
        v35 += v54;
        *v53 &= ~0x8000000000000000uLL;
        v11 -= v54;
        if ( v11 )
        {
          v56 = (_QWORD **)m[1];
          v57 = m;
          if ( v56 )
          {
            v58 = *v56;
            for ( m = (_QWORD *)m[1]; v58; v58 = (_QWORD *)*v58 )
            {
              m = v58;
            }
          }
          else
          {
            while ( 1 )
            {
              m = (_QWORD *)(m[2] & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !m || (_QWORD *)*m == v57 )
              {
                break;
              }
              v57 = m;
            }
          }
        }
        v59 = *v52;
        if ( !*v52 )
        {
          continue;
        }
        if ( v59 <= 1 )
        {
          if ( v59 != 1 || _bittest64((const signed __int64 *)v52[1], 0) )
          {
            continue;
          }
LABEL_114:
          v67 = v82;
          RtlAvlRemoveNode((unsigned __int64 *)*a4 + 3, (__int64)v82);
          v68 = a4[4];
          v69 = 0;
          if ( !v68 )
          {
            goto LABEL_121;
          }
          while ( 1 )
          {
            if ( (*v53 & 0x3FFFFFFFFFFFFFFFuLL) >= (*((_QWORD *)v68 + 3) & 0x3FFFFFFFFFFFFFFFuLL) )
            {
              v70 = (unsigned __int16 *)*((_QWORD *)v68 + 1);
              if ( !v70 )
              {
                v69 = 1;
LABEL_121:
                RtlAvlInsertNodeEx((unsigned __int64 *)a4 + 4, (unsigned __int64)v68, v69, v67);
                goto LABEL_122;
              }
            }
            else
            {
              v70 = *(unsigned __int16 **)v68;
              if ( !*(_QWORD *)v68 )
              {
                v69 = 0;
                goto LABEL_121;
              }
            }
            v68 = v70;
          }
        }
        v60 = (__int64 *)v52[1];
        v61 = v59 - 1;
        v62 = *v60;
        v63 = &v60[(v59 - 1) >> 6];
        if ( v60 == v63 )
        {
          v64 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v59)) & v62) == 0;
        }
        else
        {
          for ( n = v62 == 0; ; n = v66 == 0 )
          {
            if ( !n )
            {
              goto LABEL_122;
            }
            v66 = *++v60;
            if ( v60 == v63 )
            {
              break;
            }
          }
          v64 = (v66 & (0xFFFFFFFFFFFFFFFFuLL >> ~v61)) == 0;
        }
        if ( v64 )
        {
          goto LABEL_114;
        }
LABEL_122:
        ;
      }
      while ( v11 );
      v11 = v83;
      v5 = a2;
      v7 = a1;
      v9 = v86;
    }
    goto LABEL_151;
  }
  v71 = v11 << 12;
  v64 = *((_BYTE *)a4 + 17) == 0;
  v85 = v11 << 12;
  if ( v64 )
  {
    v87 = v35 << 12;
    if ( v5 == 2 )
    {
      v72 = 0;
      v73 = (v92 + 128) << 9;
    }
    else
    {
      v72 = 1;
      v73 = 128;
      if ( v5 != 11 )
      {
        v73 = 0x20000;
      }
    }
    v74 = v73 | 0x400;
    if ( !*((_BYTE *)a4 + 16) )
    {
      v74 = v73;
    }
    v75 = v74 | 0x800;
    if ( (v6 & 0x40) == 0 )
    {
      v75 = v74;
    }
    v76 = v75 | 0x80000;
    if ( (*((_DWORD *)*a4 + 1) & 0x80u) == 0 )
    {
      v76 = v75;
    }
    MiAddPhysicalMemoryChunks((ULONG *)*a4, &v87, (unsigned __int64 *)&v85, (unsigned __int64)a4[7], v76, v72);
    v71 = v85;
  }
  else
  {
    if ( v92 && *((_DWORD *)a4 + 5) == 2 )
    {
      *((_DWORD *)a4 + 5) = 1;
    }
    MiHotAddHugeRange(*a4, v35, v11, *((unsigned __int8 *)a4 + 16), *((_DWORD *)a4 + 5), 0);
  }
  v77 = v71 / 4096;
  if ( !*((_BYTE *)a4 + 17) && *a4 != (unsigned __int16 *)&MiSystemPartition )
  {
    v78 = (v35 + 511) & 0xFFFFFFFFFFFFFE00uLL;
    v79 = (v78 + v77) & 0xFFFFFFFFFFFFFE00uLL;
    if ( v78 < v79 )
    {
      MiUpdateLargePageBitMap((__int64)&MiSystemPartition, v78, v79 - v78, 1);
    }
  }
  if ( v77 == v11 )
  {
    v9 = (unsigned __int64 *)(v7 + 32);
    goto LABEL_151;
  }
  *((_DWORD *)a4 + 6) = -1073741823;
  RtlClearBitsEx(v7 + 32, v12 + v77, *(_QWORD *)(v7 + 32) - v12 - v77);
  if ( v77 )
  {
    a4[5] = (unsigned __int16 *)((char *)a4[5] + 1);
  }
  *(_QWORD *)(v7 + 24) &= ~0x8000000000000000uLL;
  a4[6] = (unsigned __int16 *)((char *)a4[6] + v77);
}
