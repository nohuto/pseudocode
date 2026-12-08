/*
 * XREFs of MiCoalesceFreeSmallPages
 * Callers:
 *     MiInsertPageInFreeOrZeroedList
 *     MiProcessLargeCoalesceBitmapCandidates
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     MiChangePageAttribute
 *     MiChangePageHeatImmediate
 *     MiColdPageSizeSupported
 *     MiCreateInitialLargeLeafPfns
 *     MiInitializeAllResidentPageBasePfns
 *     MiInsertPageInFreeOrZeroedList
 *     MiMakeDemandZeroPte
 *     MiPfnZeroingNeeded
 *     MiReturnFreeZeroPage
 *     MiSearchChannelTable
 *     MiSetOriginalPtePfnFromFreeList
 *     MiUnlinkFreeOrZeroedPage
 */

__int64 __fastcall MiCoalesceFreeSmallPages(unsigned __int64 a1, char a2)
{
  unsigned int v2; // r14d
  unsigned __int64 v3; // rdi
  __int64 v4; // rt0
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r13
  unsigned __int16 v7; // r9
  __int64 v8; // r8
  int v9; // ecx
  __int64 v10; // r11
  char *v11; // rbx
  int i; // eax
  int v13; // edx
  __int64 v14; // r15
  int v15; // edx
  __int64 v16; // rbx
  char *v17; // rax
  int j; // ecx
  int v19; // r8d
  unsigned __int64 v20; // rcx
  __int64 v21; // rbp
  __int64 v22; // rcx
  int v23; // ebp
  ULONG_PTR v25; // r15
  int v26; // edx
  __int64 v27; // r10
  unsigned __int64 v28; // rbx
  __int64 v29; // r10
  _QWORD *v30; // r12
  int v31; // eax
  signed __int64 v32; // rax
  signed __int64 v33; // rtt
  int v34; // r8d
  unsigned __int64 v35; // rbx
  unsigned int k; // r15d
  unsigned __int64 v37; // rax
  unsigned __int8 v38; // cl
  unsigned __int8 v39; // r8
  unsigned int v40; // r9d
  __int64 v41; // r10
  BOOL v42; // eax
  unsigned int v43; // ecx
  unsigned __int64 v44; // rax
  signed __int64 v45; // rax
  unsigned __int64 v46; // rcx
  signed __int64 v47; // rtt
  unsigned __int64 v48; // r14
  signed __int64 v49; // rax
  unsigned __int64 v50; // rcx
  signed __int64 v51; // rtt
  unsigned __int64 v52; // rax
  __int64 v53; // r8
  unsigned int v54; // edx
  unsigned int v55; // ecx
  unsigned int v56; // eax
  _QWORD *v57; // rax
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rax
  int v60; // [rsp+40h] [rbp-98h]
  int v61; // [rsp+40h] [rbp-98h]
  unsigned __int16 v62; // [rsp+44h] [rbp-94h]
  int v63; // [rsp+48h] [rbp-90h]
  unsigned __int64 v64; // [rsp+50h] [rbp-88h]
  __int64 v65; // [rsp+58h] [rbp-80h]
  __int64 v66; // [rsp+68h] [rbp-70h]
  int v67; // [rsp+70h] [rbp-68h]
  __int64 v68; // [rsp+80h] [rbp-58h]
  __int128 v69; // [rsp+88h] [rbp-50h]

  v2 = 0;
  v3 = a1;
  v4 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
  v67 = 0;
  if ( !v4 )
  {
    return 0LL;
  }
  v5 = 48 * a1 - 0x220000000000LL;
  if ( (a2 & 1) == 0 )
  {
    v6 = 0LL;
    goto LABEL_6;
  }
  if ( (unsigned __int8)byte_140E3CD66 < 2u || (*(_BYTE *)(qword_140E3CE78 + 2 * (a1 >> 4)) & 0x1Fu) < 0xF )
  {
    return 0LL;
  }
  v6 = 48 * a1 - 0x220000000000LL;
  v3 = a1 & 0xFFFFFFFFFFFFFFF0uLL;
LABEL_6:
  v63 = HIWORD(*(_DWORD *)(v5 + 32)) & 7;
  v68 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL));
  v7 = *(_WORD *)v68;
  v62 = *(_WORD *)v68;
  v8 = 48 * v3 - 0x220000000000LL;
  v9 = dword_140E2DD44;
  v10 = v8 + 768;
  v66 = v8 + 768;
  v64 = v8;
  if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
    || (v11 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v3 < *(_QWORD *)v11)
    || dword_140E2DD40 != dword_140E2DD44 && v3 >= *((_QWORD *)v11 + 2) )
  {
    for ( i = 0; ; i = v13 + 1 )
    {
      while ( 1 )
      {
        if ( v9 < i )
        {
LABEL_34:
          KeBugCheckEx(0x1Au, 0x5180uLL, v3, 0LL, 0LL);
        }
        v13 = (i + v9) >> 1;
        v11 = (char *)qword_140E2DDA0 + 16 * v13;
        if ( v3 >= *(_QWORD *)v11 )
        {
          break;
        }
        if ( !v13 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v3, (ULONG_PTR)qword_140E2DDA0, 0LL);
        }
        v9 = v13 - 1;
      }
      if ( v13 == dword_140E2DD44 || v3 < *((_QWORD *)v11 + 2) )
      {
        break;
      }
    }
    dword_140E2DD40 = (i + v9) >> 1;
  }
  v14 = 16LL;
  v15 = dword_140E2DD44;
  v16 = *((unsigned int *)v11 + 2);
  if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
    || (v17 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v3 < *(_QWORD *)v17)
    || dword_140E2DD40 != dword_140E2DD44 && v3 >= *((_QWORD *)v17 + 2) )
  {
    for ( j = 0; ; j = v19 + 1 )
    {
      while ( 1 )
      {
        if ( v15 < j )
        {
          goto LABEL_34;
        }
        v19 = (j + v15) >> 1;
        v17 = (char *)qword_140E2DDA0 + 16 * v19;
        if ( v3 >= *(_QWORD *)v17 )
        {
          break;
        }
        if ( !v19 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v3, (ULONG_PTR)qword_140E2DDA0, 0LL);
        }
        v15 = v19 - 1;
      }
      if ( v19 == dword_140E2DD44 || v3 < *((_QWORD *)v17 + 2) )
      {
        break;
      }
    }
    dword_140E2DD40 = (j + v15) >> 1;
    v8 = 48 * v3 - 0x220000000000LL;
  }
  v20 = *((_QWORD *)v17 + 2);
  if ( v3 + 16 > v20 )
  {
    v14 = v20 - v3;
  }
  v21 = v14;
  if ( qword_140E2DDA8 )
  {
    v57 = MiSearchChannelTable(v3);
    v8 = 48 * v3 - 0x220000000000LL;
    v7 = v62;
    v10 = v66;
    v58 = v57[2];
    v59 = v14 + v3;
    v14 = v58 - v3;
    if ( v59 <= v58 )
    {
      v14 = v21;
    }
  }
  if ( v14 != 16 )
  {
    return 0LL;
  }
  v22 = v8 + 32;
  v23 = (unsigned __int8)BYTE2(*(_DWORD *)(v8 + 32)) >> 6;
  while ( v22 - 32 != v10 )
  {
    if ( ((*(_QWORD *)(v22 + 8) >> 43) & 0x3FF) != v7 || v6 && (unsigned __int8)BYTE2(*(_DWORD *)v22) >> 6 != v23 )
    {
      return 0LL;
    }
    v22 += 48LL;
  }
  v25 = v3;
  if ( !v6 )
  {
    v69 = 0LL;
  }
  v26 = 0;
  v27 = 57216 * v16;
  v60 = 0;
  v28 = v8;
  v29 = *(_QWORD *)(v68 + 16) + v27;
  v65 = v29;
  v30 = (_QWORD *)(48 * v3 - 0x21FFFFFFFFD8LL);
  while ( v28 != v10 )
  {
    v31 = *(_DWORD *)(v28 + 32);
    if ( v28 == v6 )
    {
      if ( (v31 & 0x70000) != 0 )
      {
        MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v28 + 16));
        v26 = v60;
        v28 += 48LL;
        ++v25;
      }
      else
      {
        ++v25;
        *(_QWORD *)(v28 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
        v28 += 48LL;
      }
      v30 += 6;
    }
    else
    {
      if ( v25 > qword_140E2DE60
        || ((*v30 >> 54) & 1) == 0
        || ((*(_QWORD *)(v28 + 40) >> 43) & 0x3FF) != v7
        || (BYTE2(v31) & 7u) > 1 )
      {
        goto LABEL_104;
      }
      if ( v28 != v5 && _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
      {
        v2 = 2;
        v67 = 2;
LABEL_104:
        if ( v64 < v28 )
        {
          v48 = 48 * v3 - 0x220000000000LL;
          do
          {
            if ( v48 != v6 )
            {
              MiReturnFreeZeroPage(v48, 512);
            }
            if ( v48 != v5 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(v48 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            }
            v48 += 48LL;
          }
          while ( v48 < v28 );
          v2 = v67;
        }
        if ( v60 )
        {
          v49 = *(_QWORD *)(v65 + 15192);
          do
          {
            v50 = (v49 - 1) ^ (v49 ^ (v49 - 1)) & 0xFFFFFFFFFFFF0000uLL;
            if ( (_WORD)v49 == 1 )
            {
              v50 ^= (v50 ^ (v50 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
            }
            v51 = v49;
            v49 = _InterlockedCompareExchange64((volatile signed __int64 *)(v65 + 15192), v50, v49);
          }
          while ( v51 != v49 );
        }
        return v2;
      }
      if ( (HIWORD(*(_DWORD *)(v28 + 32)) & 7u) > 1
        || ((*(_QWORD *)(v28 + 40) >> 43) & 0x3FF) != v7
        || (*(_DWORD *)(v28 + 32) & 0x40000000) != 0
        || v6 && (unsigned __int8)BYTE2(*(_DWORD *)(v28 + 32)) >> 6 != v23
        || (*(_QWORD *)(v28 + 40) & 0x10000000000LL) != 0 )
      {
        goto LABEL_123;
      }
      if ( !v26 )
      {
        v32 = *(_QWORD *)(v29 + 15192);
        do
        {
          v33 = v32;
          v32 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v29 + 15192),
                  (v32 + 1) ^ ((v32 + 1) ^ v32) & 0xFFFFFFFFFFFF0000uLL,
                  v32);
        }
        while ( v33 != v32 );
        v60 = 1;
      }
      if ( !(unsigned int)MiUnlinkFreeOrZeroedPage(v25, 0LL, 256) )
      {
LABEL_123:
        if ( v28 != v5 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        goto LABEL_104;
      }
      v29 = v65;
      v7 = v62;
      v10 = v66;
      if ( !v6 )
      {
        v52 = (unsigned __int64)(unsigned __int8)BYTE2(*(_DWORD *)(v28 + 32)) >> 6;
        ++*((_DWORD *)&v69 + v52);
      }
      v26 = v60;
      v28 += 48LL;
      ++v25;
      v30 += 6;
    }
  }
  if ( !v6 )
  {
    v23 = 0;
    v54 = DWORD1(v69);
    v55 = v69;
    v56 = DWORD2(v69);
    if ( !(_DWORD)v69 )
    {
      v55 = 0;
    }
    LOBYTE(v23) = (_DWORD)v69 == 0;
    if ( v55 < DWORD1(v69) )
    {
      v23 = 1;
    }
    else
    {
      v54 = v55;
    }
    if ( v54 >= DWORD2(v69) )
    {
      v56 = v54;
    }
    else
    {
      v23 = 2;
    }
    if ( v56 < HIDWORD(v69) )
    {
      v23 = 3;
    }
  }
  if ( v63 != 1 )
  {
    while ( 1 )
    {
      v28 -= 48LL;
      if ( MiPfnZeroingNeeded(v28, v23) )
      {
        break;
      }
      if ( v28 == v53 )
      {
        goto LABEL_77;
      }
    }
    v63 = 1;
  }
  if ( !CLFS_LSN_NULL_EXT )
  {
    MiMakeDemandZeroPte(4);
  }
LABEL_77:
  v34 = 0;
  v61 = 0;
  v35 = v10 - 48;
  for ( k = 0; k < 0x10; ++k )
  {
    if ( !v6 && (unsigned __int8)BYTE2(*(_DWORD *)(v35 + 32)) >> 6 != v23 )
    {
      MiChangePageAttribute(v35, v23);
      v34 = v61;
    }
    v37 = *(_QWORD *)(v35 + 16);
    if ( qword_140E2DE00 )
    {
      if ( (v37 & 0x10) != 0 )
      {
        v37 &= ~0x10uLL;
      }
      else
      {
        v37 &= ~qword_140E2DE00;
      }
    }
    if ( HIDWORD(v37) == 4294967293 )
    {
      v34 |= 1u;
    }
    else
    {
      v34 |= 2u;
    }
    *(_QWORD *)(v35 + 16) = 0LL;
    v35 -= 48LL;
    v61 = v34;
  }
  if ( MiColdPageSizeSupported(2u, v65) )
  {
    if ( v63 == 1 )
    {
      v42 = (v39 & 1) == 0;
    }
    else
    {
      v42 = 0;
      if ( (v39 & v38) != 0 )
      {
        MiChangePageHeatImmediate(v3, v40, 0);
        v42 = 0;
        v40 = 2;
      }
    }
  }
  else
  {
    v42 = (HvlEnlightenments & 0x200000) == 0
       || v41 && ((unsigned __int8)*(_DWORD *)(v41 + 15184) & v38) != 0
       || (v39 & 1) == 0;
  }
  MiInitializeAllResidentPageBasePfns((unsigned __int16 *)v68, v3, 16LL, v40, v23, v42, 1);
  MiCreateInitialLargeLeafPfns(v3, 16LL, 2, v23, *(_WORD *)v68, 1);
  v43 = 1;
  v44 = v64 + 48;
  do
  {
    if ( v44 != v5 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v44 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    ++v43;
    v44 += 48LL;
  }
  while ( v43 < 0x10 );
  LOBYTE(v2) = v63 != 0;
  MiInsertPageInFreeOrZeroedList(v3, v2 + 1);
  if ( v64 != v5 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v64 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v45 = *(_QWORD *)(v65 + 15192);
  do
  {
    v46 = (v45 - 1) ^ (v45 ^ (v45 - 1)) & 0xFFFFFFFFFFFF0000uLL;
    if ( (_WORD)v45 == 1 )
    {
      v46 ^= (v46 ^ (v46 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
    }
    v47 = v45;
    v45 = _InterlockedCompareExchange64((volatile signed __int64 *)(v65 + 15192), v46, v45);
  }
  while ( v47 != v45 );
  return 1LL;
}
