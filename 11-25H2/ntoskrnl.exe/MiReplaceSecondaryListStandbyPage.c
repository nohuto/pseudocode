/*
 * XREFs of MiReplaceSecondaryListStandbyPage
 * Callers:
 *     MiReplaceTransitionPage
 * Callees:
 *     KeBugCheckEx
 *     MiGetPfnSlabType
 *     MiInsertSecondaryListStandbyPage
 *     MiIsDecayPfn
 *     MiPageToChannel
 *     MiUnlinkSecondaryListStandbyPage
 */

unsigned __int64 __fastcall MiReplaceSecondaryListStandbyPage(__int64 a1, __int64 a2, int a3, int a4, _BYTE *a5)
{
  __int64 v5; // r13
  unsigned __int64 v8; // r10
  int v9; // eax
  ULONG_PTR v10; // r14
  char *v11; // rdi
  int i; // ecx
  int v13; // edx
  int v14; // edi
  char v15; // dl
  int v16; // eax
  ULONG_PTR v17; // rsi
  char *v18; // rbx
  int j; // ecx
  int v20; // r8d
  int v21; // ebx
  char v22; // cl
  ULONG_PTR v23; // r14
  __int64 v24; // r9
  unsigned __int64 v25; // rdi
  int v26; // ecx
  char *v27; // rax
  int k; // edx
  int v29; // r8d
  unsigned __int64 v30; // r11
  unsigned int v31; // ebx
  unsigned __int8 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  _DWORD *v35; // r11
  _DWORD *v36; // rbx
  unsigned __int64 v37; // r9
  int v38; // eax
  signed __int64 v39; // rdx
  signed __int64 v40; // rax
  signed __int64 v41; // rdx
  unsigned __int64 v42; // r9
  signed __int64 v43; // rdx
  signed __int64 v44; // r8
  signed __int64 v45; // rdx
  unsigned __int64 v46; // r9
  signed __int64 v47; // r8
  __int64 v48; // r8
  int v49; // eax
  unsigned __int64 v50; // rsi
  signed __int64 v51; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v53; // rdx
  signed __int64 v54; // rcx
  signed __int64 v55; // rcx
  char v56; // al
  char v57; // r8d^2
  unsigned __int8 v58; // cl
  _QWORD *v59; // rax
  __int64 v60; // [rsp+30h] [rbp-B8h]
  __int64 v61; // [rsp+40h] [rbp-A8h]
  unsigned int v62; // [rsp+48h] [rbp-A0h]
  char v63; // [rsp+F0h] [rbp+8h]
  int v64; // [rsp+F0h] [rbp+8h]

  v5 = a4;
  v8 = 0xFFFFDE0000000000uLL;
  v9 = dword_140E2DD44;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
  if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
    || (v11 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v10 < *(_QWORD *)v11)
    || dword_140E2DD40 != dword_140E2DD44 && v10 >= *((_QWORD *)v11 + 2) )
  {
    for ( i = 0; ; i = v13 + 1 )
    {
      while ( 1 )
      {
        if ( v9 < i )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v10, 0LL, 0LL);
        }
        v13 = (i + v9) >> 1;
        v11 = (char *)qword_140E2DDA0 + 16 * v13;
        if ( v10 >= *(_QWORD *)v11 )
        {
          break;
        }
        if ( !v13 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v10, (ULONG_PTR)qword_140E2DDA0, 0LL);
        }
        v9 = v13 - 1;
      }
      if ( v13 == dword_140E2DD44 || v10 < *((_QWORD *)v11 + 2) )
      {
        break;
      }
    }
    dword_140E2DD40 = (i + v9) >> 1;
  }
  v14 = *((_DWORD *)v11 + 2);
  if ( qword_140E2DDA8 )
  {
    v15 = MiPageToChannel(v10);
    v8 = 0xFFFFDE0000000000uLL;
  }
  else
  {
    v15 = 0;
  }
  v63 = v15;
  v16 = dword_140E2DD44;
  v17 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
    || (v18 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v17 < *(_QWORD *)v18)
    || dword_140E2DD40 != dword_140E2DD44 && v17 >= *((_QWORD *)v18 + 2) )
  {
    for ( j = 0; ; j = v20 + 1 )
    {
      while ( 1 )
      {
        if ( v16 < j )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v17, 0LL, 0LL);
        }
        v20 = (j + v16) >> 1;
        v18 = (char *)qword_140E2DDA0 + 16 * v20;
        if ( v17 >= *(_QWORD *)v18 )
        {
          break;
        }
        if ( !v20 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v17, (ULONG_PTR)v18, 0LL);
        }
        v16 = v20 - 1;
      }
      if ( v20 == dword_140E2DD44 || v17 < *((_QWORD *)v18 + 2) )
      {
        break;
      }
    }
    dword_140E2DD40 = (j + v16) >> 1;
  }
  v21 = *((_DWORD *)v18 + 2);
  if ( qword_140E2DDA8 )
  {
    v56 = MiPageToChannel(v17);
    v15 = v63;
    v22 = v56;
    v8 = 0xFFFFDE0000000000uLL;
  }
  else
  {
    v22 = 0;
  }
  if ( v14 != v21
    || v15 != v22
    || a3 != (_DWORD)v5
    || byte_140E3CD66
    && (v23 = v10 >> 9, *(_BYTE *)(qword_140E3D3C0 + 2 * v23))
    && *(_BYTE *)(qword_140E3D3C0 + 2 * v23) == 9
    && (*(_BYTE *)(qword_140E3D3C0 + 2 * v23 + 1) & 0x7F) != (*(_BYTE *)(qword_140E3D3C0 + 2 * (v17 >> 9) + 1) & 0x7F) )
  {
    MiUnlinkSecondaryListStandbyPage(a1, a3);
    v59 = a5;
    if ( !*a5 )
    {
      v59 = 0LL;
    }
    return MiInsertSecondaryListStandbyPage(a2, v5, v59);
  }
  v24 = 16 * ((a2 + 0x220000000000LL) >> 4);
  v25 = v24 - 0x220000000000LL;
  v60 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v24 - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
  v26 = dword_140E2DD44;
  if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
    || (v27 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v17 < *(_QWORD *)v27)
    || dword_140E2DD40 != dword_140E2DD44 && v17 >= *((_QWORD *)v27 + 2) )
  {
    for ( k = 0; ; k = v29 + 1 )
    {
      while ( 1 )
      {
        if ( v26 < k )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v17, 0LL, 0LL);
        }
        v29 = (k + v26) >> 1;
        v27 = (char *)qword_140E2DDA0 + 16 * v29;
        if ( v17 >= *(_QWORD *)v27 )
        {
          break;
        }
        if ( !v29 )
        {
          KeBugCheckEx(0x1Au, 0x5180uLL, v17, (ULONG_PTR)qword_140E2DDA0, 0LL);
        }
        v26 = v29 - 1;
      }
      if ( v29 == dword_140E2DD44 || v17 < *((_QWORD *)v27 + 2) )
      {
        break;
      }
    }
    dword_140E2DD40 = (k + v26) >> 1;
  }
  v62 = *((_DWORD *)v27 + 2);
  v64 = *(_DWORD *)(v25 + 32);
  if ( (v64 & 0x8000000) != 0 )
  {
    if ( v25 >= 0xFFFFDE0000000000uLL )
    {
      v30 = 0xAAAAAAAAAAAAAAABuLL;
      if ( v25 < 48 * qword_140E2DE60 - 0x21FFFFFFFFD0LL && !MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * (v24 >> 4)) )
      {
        if ( (v57 & 7) != 6 && (unsigned int)MiGetPfnSlabType(v25) == 9 )
        {
          v31 = 5;
          goto LABEL_40;
        }
        goto LABEL_39;
      }
    }
    else
    {
      v30 = 0xAAAAAAAAAAAAAAABuLL;
    }
    v31 = 5;
    goto LABEL_40;
  }
  v30 = 0xAAAAAAAAAAAAAAABuLL;
LABEL_39:
  v31 = HIBYTE(v64) & 7;
LABEL_40:
  if ( qword_140E2DDA8 )
  {
    v32 = MiPageToChannel(v30 * (v24 >> 4));
    v8 = 0xFFFFDE0000000000uLL;
  }
  else
  {
    v32 = 0;
  }
  v33 = *(_QWORD *)(v60 + 16) + 57216LL * v62;
  if ( (int)v5 < 9 )
  {
    if ( (_DWORD)v5 == 8 )
    {
      v58 = *(_BYTE *)(qword_140E3D3C0 + 2 * ((0xAAAAAAAAAAAAAAABuLL * ((__int64)(v25 - v8) >> 4)) >> 9) + 1) & 0x7F;
    }
    else
    {
      v58 = 0;
    }
    v61 = *(_QWORD *)(232 * v5 + v33 + 15768) + 88 * (v31 + 8LL * v58);
  }
  else
  {
    v61 = v33 + 88 * (v31 + 8LL * v32 + 59);
  }
  v34 = *(_QWORD *)(a1 + 40);
  v35 = (_DWORD *)(a2 + 36);
  v36 = (_DWORD *)(a1 + 36);
  v37 = (8LL * (*(_DWORD *)(a1 + 36) & 0xFFE00000)) | ((v34 & 0xF80000000000000uLL | (*(_QWORD *)a1 >> 20)) >> 20);
  v38 = *(_DWORD *)(a2 + 36);
  *(_QWORD *)a2 = (v37 << 40) | *(_QWORD *)a2 & 0xFFFFFFFFFFLL;
  *(_DWORD *)(a2 + 36) = v38 & 0x1FFFFF | ((unsigned int)(v37 >> 24) << 21);
  v39 = *(_QWORD *)(a2 + 40);
  v40 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(a2 + 40),
          v34 ^ (v34 ^ v39) & 0xF07FFFFFFFFFFFFFuLL,
          v39);
  if ( v39 != v40 )
  {
    do
    {
      v41 = v40;
      v40 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 40),
              (v37 << 20) ^ (v40 ^ (v37 << 20)) & 0xF07FFFFFFFFFFFFFuLL,
              v40);
    }
    while ( v41 != v40 );
    v36 = (_DWORD *)(a1 + 36);
    v35 = (_DWORD *)(a2 + 36);
  }
  if ( v37 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v61 + 24) = v17;
  }
  else
  {
    v42 = v8 + 48 * v37;
    v43 = *(_QWORD *)(v42 + 24);
    v44 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v42 + 24),
            (0xAAAAAB0000000000uLL * ((a2 + 0x220000000000LL) >> 4)) ^ (v43 ^ (0xAAAAAB0000000000uLL
                                                                             * ((a2 + 0x220000000000LL) >> 4))) & 0xF80000FFFFFFFFFFuLL,
            v43);
    if ( v43 != v44 )
    {
      do
      {
        v55 = v44;
        v44 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v42 + 24),
                (0xAAAAAB0000000000uLL * ((a2 + 0x220000000000LL) >> 4)) ^ ((0xAAAAAB0000000000uLL
                                                                           * ((a2 + 0x220000000000LL) >> 4)) ^ v44) & 0xF80000FFFFFFFFFFuLL,
                v44);
      }
      while ( v55 != v44 );
      v36 = (_DWORD *)(a1 + 36);
      v35 = (_DWORD *)(a2 + 36);
    }
    *(_DWORD *)(v42 + 36) ^= (*(_DWORD *)(v42 + 36) ^ (v17 >> 19)) & 0x1FFFFF;
  }
  v45 = *(_QWORD *)(a2 + 24);
  v46 = (*(_QWORD *)(a1 + 24) >> 40) & 0x7FFFFLL | ((unsigned __int64)(*v36 & 0x1FFFFF) << 19);
  v47 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(a2 + 24),
          (*(_QWORD *)(a1 + 24) >> 40 << 40) ^ ((*(_QWORD *)(a1 + 24) >> 40 << 40) ^ v45) & 0xF80000FFFFFFFFFFuLL,
          v45);
  if ( v45 != v47 )
  {
    do
    {
      v54 = v47;
      v47 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 24),
              (v46 << 40) ^ ((v46 << 40) ^ v47) & 0xF80000FFFFFFFFFFuLL,
              v47);
    }
    while ( v54 != v47 );
    v35 = (_DWORD *)(a2 + 36);
  }
  *v35 = *(_DWORD *)(a2 + 36) & 0xFFE00000 | (v46 >> 19);
  if ( v46 == 0x3FFFFFFFFFLL )
  {
    result = v61;
    *(_QWORD *)(v61 + 16) = v17;
  }
  else
  {
    v48 = 48 * v46 - 0x220000000000LL;
    v49 = *(_DWORD *)(v48 + 36);
    *(_QWORD *)v48 = (0xAAAAAB0000000000uLL * ((a2 + 0x220000000000LL) >> 4)) | *(_QWORD *)v48 & 0xFFFFFFFFFFLL;
    v50 = 0xAAAAAAAAAAB00000uLL * ((a2 + 0x220000000000LL) >> 4);
    *(_DWORD *)(v48 + 36) = v49 & 0x1FFFFF | ((unsigned int)((0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4)) >> 24) << 21);
    v51 = *(_QWORD *)(v48 + 40);
    result = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(v48 + 40),
               v50 ^ (v50 ^ v51) & 0xF07FFFFFFFFFFFFFuLL,
               v51);
    if ( v51 != result )
    {
      do
      {
        v53 = result;
        result = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)(v48 + 40),
                   v50 ^ (v50 ^ result) & 0xF07FFFFFFFFFFFFFuLL,
                   result);
      }
      while ( v53 != result );
    }
  }
  return result;
}
