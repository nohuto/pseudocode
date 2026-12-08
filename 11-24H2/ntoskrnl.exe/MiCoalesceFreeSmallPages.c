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
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // r13
  unsigned __int16 v6; // r9
  __int64 v7; // r8
  int v8; // ecx
  __int64 v9; // r11
  char *v10; // rbx
  int i; // eax
  int v12; // edx
  __int64 v13; // r15
  int v14; // edx
  __int64 v15; // rbx
  char *v16; // rax
  int j; // ecx
  int v18; // r8d
  unsigned __int64 v19; // rcx
  __int64 v20; // rbp
  __int64 v21; // rcx
  int v22; // ebp
  ULONG_PTR v24; // r15
  int v25; // edx
  __int64 v26; // r10
  unsigned __int64 v27; // rbx
  __int64 v28; // r10
  _QWORD *v29; // r12
  int v30; // eax
  signed __int64 v31; // rax
  signed __int64 v32; // rtt
  int v33; // r8d
  unsigned __int64 v34; // rbx
  unsigned int k; // r15d
  unsigned __int64 v36; // rax
  unsigned __int8 v37; // cl
  unsigned __int8 v38; // r8
  unsigned int v39; // r9d
  __int64 v40; // r10
  BOOL v41; // eax
  unsigned int v42; // ecx
  unsigned __int64 v43; // rax
  signed __int64 v44; // rax
  unsigned __int64 v45; // rcx
  signed __int64 v46; // rtt
  unsigned __int64 v47; // r14
  signed __int64 v48; // rax
  unsigned __int64 v49; // rcx
  signed __int64 v50; // rtt
  unsigned __int64 v51; // rax
  __int64 v52; // r8
  unsigned int v53; // edx
  unsigned int v54; // ecx
  unsigned int v55; // eax
  _QWORD *v56; // rax
  unsigned __int64 v57; // rcx
  unsigned __int64 v58; // rax
  int v59; // [rsp+40h] [rbp-98h]
  int v60; // [rsp+40h] [rbp-98h]
  unsigned __int16 v61; // [rsp+44h] [rbp-94h]
  int v62; // [rsp+48h] [rbp-90h]
  unsigned __int64 v63; // [rsp+50h] [rbp-88h]
  __int64 v64; // [rsp+58h] [rbp-80h]
  __int64 v65; // [rsp+68h] [rbp-70h]
  int v66; // [rsp+70h] [rbp-68h]
  __int64 v67; // [rsp+80h] [rbp-58h]
  __int128 v68; // [rsp+88h] [rbp-50h]

  v2 = 0;
  v3 = a1;
  v66 = 0;
  if ( !MmPhysicalMemoryBlock )
  {
    return 0LL;
  }
  v4 = 48 * a1 - 0x220000000000LL;
  if ( (a2 & 1) == 0 )
  {
    v5 = 0LL;
    goto LABEL_6;
  }
  if ( (unsigned __int8)byte_140E3CC66 < 2u || (*(_BYTE *)(qword_140E3CD78 + 2 * (a1 >> 4)) & 0x1Fu) < 0xF )
  {
    return 0LL;
  }
  v5 = 48 * a1 - 0x220000000000LL;
  v3 = a1 & 0xFFFFFFFFFFFFFFF0uLL;
LABEL_6:
  v62 = HIWORD(*(_DWORD *)(v4 + 32)) & 7;
  v67 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL));
  v6 = *(_WORD *)v67;
  v61 = *(_WORD *)v67;
  v7 = 48 * v3 - 0x220000000000LL;
  v8 = dword_140E2DC44;
  v9 = v7 + 768;
  v65 = v7 + 768;
  v63 = v7;
  if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
    || (v10 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v3 < *(_QWORD *)v10)
    || dword_140E2DC40 != dword_140E2DC44 && v3 >= *((_QWORD *)v10 + 2) )
  {
    for ( i = 0; ; i = v12 + 1 )
    {
      while ( 1 )
      {
        if ( v8 < i )
        {
LABEL_34:
          KeBugCheckEx(0x1Au, 0x5180uLL, v3, 0LL, 0LL);
        }
        v12 = (i + v8) >> 1;
        v10 = (char *)qword_140E2DCA0 + 16 * v12;
        if ( v3 >= *(_QWORD *)v10 )
        {
          break;
        }
        if ( !v12 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v3, (ULONG_PTR)qword_140E2DCA0, 0LL);
        }
        v8 = v12 - 1;
      }
      if ( v12 == dword_140E2DC44 || v3 < *((_QWORD *)v10 + 2) )
      {
        break;
      }
    }
    dword_140E2DC40 = (i + v8) >> 1;
  }
  v13 = 16LL;
  v14 = dword_140E2DC44;
  v15 = *((unsigned int *)v10 + 2);
  if ( dword_140E2DC40 > (unsigned int)dword_140E2DC44
    || (v16 = (char *)qword_140E2DCA0 + 16 * dword_140E2DC40, v3 < *(_QWORD *)v16)
    || dword_140E2DC40 != dword_140E2DC44 && v3 >= *((_QWORD *)v16 + 2) )
  {
    for ( j = 0; ; j = v18 + 1 )
    {
      while ( 1 )
      {
        if ( v14 < j )
        {
          goto LABEL_34;
        }
        v18 = (j + v14) >> 1;
        v16 = (char *)qword_140E2DCA0 + 16 * v18;
        if ( v3 >= *(_QWORD *)v16 )
        {
          break;
        }
        if ( !v18 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v3, (ULONG_PTR)qword_140E2DCA0, 0LL);
        }
        v14 = v18 - 1;
      }
      if ( v18 == dword_140E2DC44 || v3 < *((_QWORD *)v16 + 2) )
      {
        break;
      }
    }
    dword_140E2DC40 = (j + v14) >> 1;
    v7 = 48 * v3 - 0x220000000000LL;
  }
  v19 = *((_QWORD *)v16 + 2);
  if ( v3 + 16 > v19 )
  {
    v13 = v19 - v3;
  }
  v20 = v13;
  if ( qword_140E2DCA8 )
  {
    v56 = MiSearchChannelTable(v3);
    v7 = 48 * v3 - 0x220000000000LL;
    v6 = v61;
    v9 = v65;
    v57 = v56[2];
    v58 = v13 + v3;
    v13 = v57 - v3;
    if ( v58 <= v57 )
    {
      v13 = v20;
    }
  }
  if ( v13 != 16 )
  {
    return 0LL;
  }
  v21 = v7 + 32;
  v22 = (unsigned __int8)BYTE2(*(_DWORD *)(v7 + 32)) >> 6;
  while ( v21 - 32 != v9 )
  {
    if ( ((*(_QWORD *)(v21 + 8) >> 43) & 0x3FF) != v6 || v5 && (unsigned __int8)BYTE2(*(_DWORD *)v21) >> 6 != v22 )
    {
      return 0LL;
    }
    v21 += 48LL;
  }
  v24 = v3;
  if ( !v5 )
  {
    v68 = 0LL;
  }
  v25 = 0;
  v26 = 57216 * v15;
  v59 = 0;
  v27 = v7;
  v28 = *(_QWORD *)(v67 + 16) + v26;
  v64 = v28;
  v29 = (_QWORD *)(48 * v3 - 0x21FFFFFFFFD8LL);
  while ( v27 != v9 )
  {
    v30 = *(_DWORD *)(v27 + 32);
    if ( v27 == v5 )
    {
      if ( (v30 & 0x70000) != 0 )
      {
        MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v27 + 16));
        v25 = v59;
        v27 += 48LL;
        ++v24;
      }
      else
      {
        ++v24;
        *(_QWORD *)(v27 + 16) &= 0xFFFFFFFFFFFFFC1FuLL;
        v27 += 48LL;
      }
      v29 += 6;
    }
    else
    {
      if ( v24 > qword_140E2DD60
        || ((*v29 >> 54) & 1) == 0
        || ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FF) != v6
        || (BYTE2(v30) & 7u) > 1 )
      {
        goto LABEL_104;
      }
      if ( v27 != v4 && _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
      {
        v2 = 2;
        v66 = 2;
LABEL_104:
        if ( v63 < v27 )
        {
          v47 = 48 * v3 - 0x220000000000LL;
          do
          {
            if ( v47 != v5 )
            {
              MiReturnFreeZeroPage(v47, 512);
            }
            if ( v47 != v4 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(v47 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            }
            v47 += 48LL;
          }
          while ( v47 < v27 );
          v2 = v66;
        }
        if ( v59 )
        {
          v48 = *(_QWORD *)(v64 + 15192);
          do
          {
            v49 = (v48 - 1) ^ (v48 ^ (v48 - 1)) & 0xFFFFFFFFFFFF0000uLL;
            if ( (_WORD)v48 == 1 )
            {
              v49 ^= (v49 ^ (v49 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
            }
            v50 = v48;
            v48 = _InterlockedCompareExchange64((volatile signed __int64 *)(v64 + 15192), v49, v48);
          }
          while ( v50 != v48 );
        }
        return v2;
      }
      if ( (HIWORD(*(_DWORD *)(v27 + 32)) & 7u) > 1
        || ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FF) != v6
        || (*(_DWORD *)(v27 + 32) & 0x40000000) != 0
        || v5 && (unsigned __int8)BYTE2(*(_DWORD *)(v27 + 32)) >> 6 != v22
        || (*(_QWORD *)(v27 + 40) & 0x10000000000LL) != 0 )
      {
        goto LABEL_123;
      }
      if ( !v25 )
      {
        v31 = *(_QWORD *)(v28 + 15192);
        do
        {
          v32 = v31;
          v31 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v28 + 15192),
                  (v31 + 1) ^ ((v31 + 1) ^ v31) & 0xFFFFFFFFFFFF0000uLL,
                  v31);
        }
        while ( v32 != v31 );
        v59 = 1;
      }
      if ( !(unsigned int)MiUnlinkFreeOrZeroedPage(v24, 0LL, 256) )
      {
LABEL_123:
        if ( v27 != v4 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        goto LABEL_104;
      }
      v28 = v64;
      v6 = v61;
      v9 = v65;
      if ( !v5 )
      {
        v51 = (unsigned __int64)(unsigned __int8)BYTE2(*(_DWORD *)(v27 + 32)) >> 6;
        ++*((_DWORD *)&v68 + v51);
      }
      v25 = v59;
      v27 += 48LL;
      ++v24;
      v29 += 6;
    }
  }
  if ( !v5 )
  {
    v22 = 0;
    v53 = DWORD1(v68);
    v54 = v68;
    v55 = DWORD2(v68);
    if ( !(_DWORD)v68 )
    {
      v54 = 0;
    }
    LOBYTE(v22) = (_DWORD)v68 == 0;
    if ( v54 < DWORD1(v68) )
    {
      v22 = 1;
    }
    else
    {
      v53 = v54;
    }
    if ( v53 >= DWORD2(v68) )
    {
      v55 = v53;
    }
    else
    {
      v22 = 2;
    }
    if ( v55 < HIDWORD(v68) )
    {
      v22 = 3;
    }
  }
  if ( v62 != 1 )
  {
    while ( 1 )
    {
      v27 -= 48LL;
      if ( MiPfnZeroingNeeded(v27, v22) )
      {
        break;
      }
      if ( v27 == v52 )
      {
        goto LABEL_77;
      }
    }
    v62 = 1;
  }
  if ( !CLFS_LSN_NULL_EXT )
  {
    MiMakeDemandZeroPte(4);
  }
LABEL_77:
  v33 = 0;
  v60 = 0;
  v34 = v9 - 48;
  for ( k = 0; k < 0x10; ++k )
  {
    if ( !v5 && (unsigned __int8)BYTE2(*(_DWORD *)(v34 + 32)) >> 6 != v22 )
    {
      MiChangePageAttribute(v34, v22);
      v33 = v60;
    }
    v36 = *(_QWORD *)(v34 + 16);
    if ( qword_140E2DD00 )
    {
      if ( (v36 & 0x10) != 0 )
      {
        v36 &= ~0x10uLL;
      }
      else
      {
        v36 &= ~qword_140E2DD00;
      }
    }
    if ( HIDWORD(v36) == 4294967293 )
    {
      v33 |= 1u;
    }
    else
    {
      v33 |= 2u;
    }
    *(_QWORD *)(v34 + 16) = 0LL;
    v34 -= 48LL;
    v60 = v33;
  }
  if ( MiColdPageSizeSupported(2u, v64) )
  {
    if ( v62 == 1 )
    {
      v41 = (v38 & 1) == 0;
    }
    else
    {
      v41 = 0;
      if ( (v38 & v37) != 0 )
      {
        MiChangePageHeatImmediate(v3, v39, 0);
        v41 = 0;
        v39 = 2;
      }
    }
  }
  else
  {
    v41 = (HvlEnlightenments & 0x200000) == 0
       || v40 && ((unsigned __int8)*(_DWORD *)(v40 + 15184) & v37) != 0
       || (v38 & 1) == 0;
  }
  MiInitializeAllResidentPageBasePfns((unsigned __int16 *)v67, v3, 16LL, v39, v22, v41, 1);
  MiCreateInitialLargeLeafPfns(v3, 16LL, 2, v22, *(_WORD *)v67, 1);
  v42 = 1;
  v43 = v63 + 48;
  do
  {
    if ( v43 != v4 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v43 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    ++v42;
    v43 += 48LL;
  }
  while ( v42 < 0x10 );
  LOBYTE(v2) = v62 != 0;
  MiInsertPageInFreeOrZeroedList(v3, v2 + 1);
  if ( v63 != v4 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v63 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v44 = *(_QWORD *)(v64 + 15192);
  do
  {
    v45 = (v44 - 1) ^ (v44 ^ (v44 - 1)) & 0xFFFFFFFFFFFF0000uLL;
    if ( (_WORD)v44 == 1 )
    {
      v45 ^= (v45 ^ (v45 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
    }
    v46 = v44;
    v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(v64 + 15192), v45, v44);
  }
  while ( v46 != v44 );
  return 1LL;
}
