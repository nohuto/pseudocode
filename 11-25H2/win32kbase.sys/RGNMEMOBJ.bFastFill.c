/*
 * XREFs of ?bFastFill@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@JPEAU_POINTFIX@@@Z
 * Callers:
 *     ?bFastFillWrapper@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@@Z
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 */

__int64 __fastcall RGNMEMOBJ::bFastFill(RGNMEMOBJ *this, struct _POINTFIX *a2, __int64 a3, struct _POINTFIX *a4)
{
  struct _POINTFIX *v4; // r14
  struct EPATHOBJ *v5; // r9
  int v7; // r13d
  struct _POINTFIX *v8; // r11
  FIX y; // ebx
  struct _POINTFIX *v10; // rdi
  int v11; // r10d
  FIX v12; // eax
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rax
  SIZE_T v16; // rcx
  struct REGION *Region; // rax
  _QWORD *v18; // rax
  struct REGION_CORE *v19; // rdx
  struct REGION_CORE *v20; // rdx
  unsigned __int64 v21; // rdx
  struct SCAN *pScan; // r9
  int v23; // r12d
  struct SCAN *v24; // rdi
  __int64 v25; // rax
  __int8 *i; // r8
  int *v27; // r13
  struct _POINTFIX *v28; // rcx
  FIX v29; // r10d
  int v30; // r14d
  unsigned int v31; // r10d
  int v32; // r13d
  unsigned int v33; // ecx
  int v34; // r15d
  int v35; // r11d
  bool v36; // zf
  int v37; // r14d
  int v38; // r14d
  int v39; // edx
  int v40; // r8d
  int v41; // r13d
  bool v42; // sf
  int v43; // edx
  int v44; // eax
  int v45; // ecx
  int v46; // r15d
  int v47; // r13d
  __int128 v48; // xmm8
  __m128i v49; // xmm6
  int v50; // r8d
  __int128 v51; // xmm9
  __m128i v52; // xmm7
  int v53; // r10d
  int v54; // r14d
  int v55; // eax
  int v56; // ecx
  __m128i v57; // xmm5
  __m128i v58; // xmm4
  __int64 v59; // r11
  __int32 v60; // eax
  int v61; // r10d
  __int32 v62; // r8d
  struct _POINTFIX *v63; // rax
  __int64 v64; // rbx
  unsigned int v65; // eax
  unsigned int v67; // ecx
  int v68; // edx
  FIX v69; // ecx
  FIX *v70; // rax
  __m128i v71; // xmm1
  __int128 v72; // xmm0
  __m128i v73; // xmm2
  FIX v74; // ecx
  FIX *p_y; // rax
  int v76; // eax
  int v77; // [rsp+28h] [rbp-99h]
  int v78; // [rsp+28h] [rbp-99h]
  int v79; // [rsp+2Ch] [rbp-95h]
  char *v80; // [rsp+30h] [rbp-91h]
  int v81; // [rsp+30h] [rbp-91h]
  __int64 v82; // [rsp+38h] [rbp-89h]
  __m128i v83; // [rsp+48h] [rbp-79h]
  __m128i v84; // [rsp+58h] [rbp-69h]
  __int64 v85; // [rsp+68h] [rbp-59h]
  __m128i v86; // [rsp+70h] [rbp-51h] BYREF
  __m128i v87; // [rsp+80h] [rbp-41h]
  __int64 v88; // [rsp+90h] [rbp-31h]
  struct _POINTFIX *v89; // [rsp+98h] [rbp-29h]
  int v91; // [rsp+138h] [rbp+77h]

  v91 = a3;
  v4 = a4;
  v5 = (struct EPATHOBJ *)a2;
  v7 = a3;
  v8 = v4;
  y = v4->y;
  v10 = v4;
  v11 = a3 - 1;
  v89 = &v4[(int)a3 - 1];
  if ( v4[1].y <= y )
  {
    while ( 1 )
    {
      ++v10;
      if ( !--v11 )
      {
        break;
      }
      if ( v10[1].y > v10->y )
      {
        a2 = v10;
        while ( --v11 )
        {
          v74 = a2[2].y;
          ++a2;
          p_y = &a2->y;
          if ( v74 < a2->y )
          {
            while ( 1 )
            {
              if ( v74 < y )
              {
                return 0LL;
              }
              if ( !--v11 )
              {
                break;
              }
              v74 = p_y[4];
              p_y += 2;
              if ( v74 > *p_y )
              {
                return 0LL;
              }
            }
            goto LABEL_7;
          }
        }
        break;
      }
    }
  }
  else
  {
    while ( --v11 )
    {
      v12 = v8[1].y;
      ++v8;
      if ( v8[1].y < v12 )
      {
        while ( --v11 )
        {
          v69 = v8[2].y;
          ++v8;
          v70 = &v8->y;
          if ( v69 > v8->y )
          {
            v10 = v8;
            do
            {
              if ( v69 > y )
              {
                break;
              }
              if ( !--v11 )
              {
                goto LABEL_7;
              }
              v69 = v70[4];
              v70 += 2;
            }
            while ( v69 >= *v70 );
            return 0LL;
          }
        }
        if ( v8[1].y < y )
        {
          v10 = v8 + 1;
        }
        break;
      }
    }
  }
LABEL_7:
  v13 = (v10->y + 15) >> 4;
  v14 = *(int *)(*((_QWORD *)v5 + 1) + 60LL) - (__int64)*(int *)(*((_QWORD *)v5 + 1) + 52LL);
  v85 = 8LL;
  v88 = 4294967288LL;
  v87.m128i_i64[1] = (__int64)v10;
  v84.m128i_i64[1] = (__int64)v10;
  v15 = 24 * ((v14 + 15) >> 4) + 32;
  if ( v15 > 0x7FFFFFFF )
  {
    return 0LL;
  }
  v16 = 112LL;
  if ( (unsigned __int64)v15 > 0x70 )
  {
    v16 = (unsigned int)v15;
  }
  Region = RGNMEMOBJ::AllocateRegion(v16, (__int64)a2, a3, (__int64)v5);
  *(_QWORD *)this = Region;
  if ( !Region )
  {
    return 0LL;
  }
  REGION_CORE::set_sizeScan((struct REGION *)((char *)Region + 24), 0LL);
  *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 48LL) = 0;
  v18 = (_QWORD *)(*(_QWORD *)this + 80LL);
  v18[1] = v18;
  *v18 = v18;
  REGION_CORE::get_pScan((REGION_CORE *)(*(_QWORD *)this + 24LL), v19);
  REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(*(_QWORD *)this + 24LL));
  pScan = REGION_CORE::get_pScan((REGION_CORE *)(*(_QWORD *)this + 24LL), v20);
  v23 = 1;
  *(_DWORD *)pScan = 0;
  v24 = (struct SCAN *)((char *)pScan + 16);
  *((_DWORD *)pScan + 3) = 0;
  *((_DWORD *)pScan + 1) = 0x80000000;
  *((_DWORD *)pScan + 2) = v13;
LABEL_12:
  v25 = 1LL;
  for ( i = &v86.m128i_i8[4]; ; i -= 40 )
  {
    v80 = i;
    v82 = v25;
    if ( v25 < 0 )
    {
      v21 = HIDWORD(v85);
      v46 = v86.m128i_i32[1];
      v47 = v83.m128i_i32[1];
      if ( SHIDWORD(v88) < SHIDWORD(v85) )
      {
        v21 = HIDWORD(v88);
      }
      HIDWORD(v88) -= v21;
      HIDWORD(v85) -= v21;
      v81 = v86.m128i_i32[3];
      if ( v86.m128i_i32[3] | v83.m128i_i32[3] || v86.m128i_i32[1] | v83.m128i_i32[1] )
      {
        v48 = (unsigned __int64)v88;
        v49 = v87;
        v50 = v86.m128i_i32[2];
        v51 = (unsigned __int64)v85;
        v52 = v84;
        v53 = v83.m128i_i32[2];
        v54 = v83.m128i_i32[3];
        v79 = v87.m128i_i32[0];
        v55 = v86.m128i_i32[0];
        v78 = v84.m128i_i32[0];
        v56 = v83.m128i_i32[0];
        do
        {
          v57 = v83;
          v58 = v86;
          while ( 1 )
          {
            if ( v56 - v55 > 0 )
            {
              if ( *(_DWORD *)pScan != 2 || *((_DWORD *)pScan + 3) != v55 || *((_DWORD *)pScan + 4) != v56 )
              {
                *(_DWORD *)v24 = 2;
                *((_DWORD *)v24 + 5) = 2;
                v59 = 24LL;
                *((_DWORD *)v24 + 3) = v55;
                *((_DWORD *)v24 + 4) = v56;
LABEL_45:
                *((_DWORD *)v24 + 1) = v13;
                pScan = v24;
                *((_DWORD *)v24 + 2) = ++v13;
                v24 = (struct SCAN *)((char *)v24 + v59);
                ++v23;
                goto LABEL_46;
              }
              goto LABEL_69;
            }
            if ( v56 == v55 )
            {
              break;
            }
            v71 = v58;
            v72 = v48;
            v58 = v57;
            v83 = v71;
            v73 = v49;
            v55 = _mm_cvtsi128_si32(v57);
            v49 = v52;
            v78 = _mm_cvtsi128_si32(v73);
            v48 = v51;
            v79 = _mm_cvtsi128_si32(v52);
            v51 = v72;
            v52 = v73;
            v81 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 12));
            v46 = _mm_cvtsi128_si32(_mm_srli_si128(v57, 4));
            v86 = v57;
            v57 = v71;
            v54 = _mm_cvtsi128_si32(_mm_srli_si128(v71, 12));
            v50 = _mm_cvtsi128_si32(_mm_srli_si128(v58, 8));
            v47 = _mm_cvtsi128_si32(_mm_srli_si128(v71, 4));
            v53 = _mm_cvtsi128_si32(_mm_srli_si128(v71, 8));
            v56 = _mm_cvtsi128_si32(v71);
          }
          if ( *(_DWORD *)pScan )
          {
            *(_DWORD *)v24 = 0;
            *((_DWORD *)v24 + 3) = 0;
            v59 = 16LL;
            goto LABEL_45;
          }
LABEL_69:
          *((_DWORD *)pScan + 2) = ++v13;
LABEL_46:
          v56 += v47;
          v42 = v54 + v53 < 0;
          v53 += v54;
          v83.m128i_i32[0] = v56;
          v83.m128i_i32[2] = v53;
          if ( !v42 )
          {
            v53 -= v78;
            ++v56;
            v83.m128i_i32[2] = v53;
            v83.m128i_i32[0] = v56;
          }
          v55 += v46;
          v42 = v81 + v50 < 0;
          v50 += v81;
          v86.m128i_i32[2] = v50;
          v86.m128i_i32[0] = v55;
          if ( !v42 )
          {
            v50 -= v79;
            ++v55;
            v86.m128i_i32[2] = v50;
            v86.m128i_i32[0] = v55;
          }
          v21 = (unsigned int)(v21 - 1);
        }
        while ( (_DWORD)v21 );
        v4 = a4;
        v87 = v49;
        v84 = v52;
        v88 = v48;
        v85 = v51;
        goto LABEL_52;
      }
      v60 = v83.m128i_i32[0];
      v61 = *(_DWORD *)pScan;
      if ( v86.m128i_i32[0] == v83.m128i_i32[0] )
      {
        v76 = v13 + v21;
        if ( !v61 )
        {
          *((_DWORD *)pScan + 2) = v76;
          v13 += v21;
          goto LABEL_52;
        }
        *(_DWORD *)v24 = 0;
        pScan = v24;
        *((_DWORD *)v24 + 1) = v13;
        v13 += v21;
        *((_DWORD *)v24 + 3) = 0;
        *((_DWORD *)v24 + 2) = v76;
        v24 = (struct SCAN *)((char *)v24 + 16);
      }
      else
      {
        v62 = v86.m128i_i32[0];
        if ( v86.m128i_i32[0] <= v83.m128i_i32[0] )
        {
          v62 = v83.m128i_i32[0];
          v60 = v86.m128i_i32[0];
        }
        if ( v61 == 2 && *((_DWORD *)pScan + 3) == v60 && *((_DWORD *)pScan + 4) == v62 )
        {
          v13 += v21;
          *((_DWORD *)pScan + 2) = v13;
          goto LABEL_52;
        }
        *(_DWORD *)v24 = 2;
        pScan = v24;
        *((_DWORD *)v24 + 1) = v13;
        v13 += v21;
        *((_DWORD *)v24 + 2) = v13;
        *((_DWORD *)v24 + 3) = v60;
        *((_DWORD *)v24 + 4) = v62;
        *((_DWORD *)v24 + 5) = 2;
        v24 = (struct SCAN *)((char *)v24 + 24);
      }
      ++v23;
LABEL_52:
      v7 = v91;
      goto LABEL_12;
    }
    if ( !*((_DWORD *)i + 8) )
    {
      break;
    }
LABEL_35:
    --v25;
  }
  while ( 1 )
  {
    v91 = v7 - 1;
    if ( v7 - 1 < 0 )
    {
      break;
    }
    v27 = *(int **)(i + 20);
    v28 = (struct _POINTFIX *)((char *)v27 + *((int *)i + 7));
    *(_QWORD *)(i + 20) = v28;
    if ( v28 < v4 )
    {
      v63 = v89;
      *(_QWORD *)(i + 20) = v89;
      v28 = v63;
    }
    else if ( v28 > v89 )
    {
      *(_QWORD *)(i + 20) = v4;
      v28 = v4;
    }
    v29 = v28->y;
    *((_DWORD *)i + 8) = ((v29 + 15) >> 4) - v13;
    if ( ((v29 + 15) >> 4) - v13 > 0 )
    {
      v30 = v27[1];
      v31 = v29 - v30;
      v32 = *v27;
      v33 = v28->x - v32;
      if ( (v33 & 0x80000000) != 0 )
      {
        v67 = -v33;
        if ( (int)v67 < (int)v31 )
        {
          *(_DWORD *)i = -1;
          v35 = v31 - v67;
          *((_DWORD *)i + 2) = v31 - v67;
          v34 = -1;
        }
        else
        {
          v68 = v67 % v31;
          v34 = -(int)(v67 / v31);
          *(_DWORD *)i = v34;
          v35 = v67 % v31;
          *((_DWORD *)i + 2) = v67 % v31;
          if ( (int)(v67 % v31) > 0 )
          {
            *(_DWORD *)i = --v34;
            v35 = v31 - v68;
            *((_DWORD *)i + 2) = v31 - v68;
          }
        }
      }
      else if ( (int)v33 >= (int)v31 )
      {
        v34 = v33 / v31;
        *(_DWORD *)i = v33 / v31;
        v35 = v33 % v31;
        *((_DWORD *)i + 2) = v33 % v31;
      }
      else
      {
        *(_DWORD *)i = 0;
        v34 = 0;
        v35 = v33;
        *((_DWORD *)i + 2) = v33;
      }
      v37 = v30 & 0xF;
      v36 = v37 == 0;
      *((_DWORD *)i + 3) = v31;
      v77 = v37;
      v38 = v32;
      v39 = -1;
      if ( !v36 && 16 - v77 > 0 )
      {
        v40 = 16 - v77;
        do
        {
          v41 = v34 + v32;
          v42 = v35 + v39 < 0;
          v43 = v35 + v39;
          v44 = v43;
          v38 = v41 + 1;
          if ( v42 )
          {
            v38 = v41;
          }
          v39 = v43 - v31;
          v32 = v38;
          if ( v44 < 0 )
          {
            v39 = v44;
          }
          --v40;
        }
        while ( v40 > 0 );
        i = v80;
      }
      v45 = v38 & 0xF;
      if ( (v38 & 0xF) != 0 )
      {
        v38 += 15;
        v39 -= v31 * (16 - v45);
      }
      v25 = v82;
      v7 = v91;
      v21 = (unsigned int)(v39 >> 4);
      *((_DWORD *)i - 1) = v38 >> 4;
      v4 = a4;
      *((_DWORD *)i + 1) = v21;
      goto LABEL_35;
    }
    v7 = v91;
  }
  if ( *(_DWORD *)pScan )
  {
    ++v23;
    *(_DWORD *)v24 = 0;
    *((_QWORD *)v24 + 1) = 0x7FFFFFFFLL;
    *((_DWORD *)v24 + 1) = v13;
    LODWORD(v24) = (_DWORD)v24 + 16;
  }
  else
  {
    *((_DWORD *)pScan + 2) = 0x7FFFFFFF;
  }
  *(_DWORD *)(*(_QWORD *)this + 48LL) = v23;
  v64 = *(_QWORD *)this;
  v65 = (unsigned int)REGION_CORE::get_pScan((REGION_CORE *)(*(_QWORD *)this + 24LL), (struct REGION_CORE *)v21);
  REGION_CORE::set_sizeScan((REGION_CORE *)(v64 + 24), (struct REGION_CORE *)((unsigned int)v24 - v65));
  return 1LL;
}
