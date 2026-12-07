/*
 * XREFs of ?bFastFill@@YAHJPEAU_POINTFIX@@PEAU_RECTL@@P6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 * Callers:
 *     ?bEngFastFillEnum@@YAHAEAVEPATHOBJ@@PEAU_RECTL@@KP6AX1KPEAX@ZP6AXJPEAU_ROW@@K2@Z2@Z
 * Callees:
 *     ?vPaintPathEnumRow@@YAXJPEAU_ROW@@KPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall bFastFill(
        int a1,
        struct _POINTFIX *a2,
        __m128i *a3,
        void (*a4)(struct _RECTL *, unsigned int, void *),
        void (*a5)(int, struct _ROW *, unsigned int, void *),
        _QWORD *a6)
{
  struct _POINTFIX *v6; // r13
  void (*v7)(int, struct _ROW *, unsigned int, void *); // rdi
  _QWORD *v8; // r11
  struct _POINTFIX *v9; // rbx
  int v10; // r10d
  FIX y; // r8d
  struct _POINTFIX *v12; // rcx
  int v13; // r12d
  int *v14; // r15
  unsigned int v15; // esi
  unsigned int v16; // r14d
  int v17; // ebx
  int i; // eax
  __int64 v19; // r8
  int *v20; // rdx
  struct _POINTFIX *v21; // rcx
  FIX v22; // r9d
  unsigned __int32 v23; // r9d
  int v24; // r11d
  unsigned int v25; // ecx
  int v26; // edi
  int v27; // r10d
  int v28; // ecx
  int v29; // edx
  int v30; // ecx
  int v31; // r11d
  int v32; // edx
  int v33; // eax
  int v34; // edi
  __int32 v35; // edx
  int v36; // ecx
  int v37; // r9d
  __int32 v38; // eax
  __int32 v39; // r8d
  bool v40; // sf
  __int32 v41; // edx
  __int32 v42; // r8d
  int v43; // edx
  int v44; // r8d
  int v45; // r15d
  int v46; // r15d
  int v47; // eax
  unsigned int v48; // ecx
  struct _POINTFIX *v50; // rax
  int v51; // edx
  __int64 v52; // r9
  __int32 v53; // edx
  int v54; // r8d
  FIX v55; // ecx
  FIX *p_y; // rax
  __int64 v57; // r8
  __int8 *v58; // rdx
  struct _POINTFIX *v59; // rcx
  unsigned __int64 v60; // rax
  __int32 v61; // edi
  __int64 v62; // r10
  unsigned __int64 v63; // r11
  unsigned __int64 v64; // rdx
  int v65; // ecx
  int v66; // eax
  unsigned int v67; // [rsp+30h] [rbp-2A8h]
  __m128i v68; // [rsp+58h] [rbp-280h]
  __m128i v69; // [rsp+70h] [rbp-268h]
  __m128i v70; // [rsp+80h] [rbp-258h]
  __int64 v71; // [rsp+90h] [rbp-248h]
  __m128i v72; // [rsp+98h] [rbp-240h]
  __m128i v73; // [rsp+A8h] [rbp-230h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-220h]
  int *v75; // [rsp+C0h] [rbp-218h]
  __int32 v76; // [rsp+C8h] [rbp-210h]
  struct _POINTFIX *v77; // [rsp+D0h] [rbp-208h]
  int v78; // [rsp+D8h] [rbp-200h]
  int v79; // [rsp+DCh] [rbp-1FCh]
  struct _POINTFIX *v80; // [rsp+E0h] [rbp-1F8h]
  __m128i *v81; // [rsp+E8h] [rbp-1F0h]
  unsigned int v82; // [rsp+F0h] [rbp-1E8h]
  void (*v83)(struct _RECTL *, unsigned int, void *); // [rsp+F8h] [rbp-1E0h]
  struct _POINTFIX *v84; // [rsp+108h] [rbp-1D0h]
  __int64 v85; // [rsp+110h] [rbp-1C8h]
  __m128i v86; // [rsp+118h] [rbp-1C0h]
  __m128i v87; // [rsp+128h] [rbp-1B0h]
  __int64 v88; // [rsp+138h] [rbp-1A0h]
  __int128 v89; // [rsp+140h] [rbp-198h] BYREF
  _BYTE v90[320]; // [rsp+150h] [rbp-188h] BYREF
  int v91; // [rsp+2E0h] [rbp+8h]

  v91 = a1;
  v6 = a2;
  v77 = a2;
  v84 = a2;
  v81 = a3;
  v83 = a4;
  v7 = a5;
  v8 = a6;
  v9 = a2;
  v80 = &a2[a1 - 1];
  v10 = a1 - 1;
  y = a2->y;
  if ( a2[1].y <= y )
  {
    do
    {
      ++v9;
      if ( !--v10 )
      {
        goto LABEL_13;
      }
    }
    while ( v9[1].y <= v9->y );
    v12 = v9;
    do
    {
      if ( !--v10 )
      {
        goto LABEL_13;
      }
      ++v12;
    }
    while ( v12[1].y >= v12->y );
    do
    {
      if ( v12[1].y < y )
      {
        break;
      }
      if ( !--v10 )
      {
        goto LABEL_13;
      }
      ++v12;
    }
    while ( v12[1].y <= v12->y );
    return 0LL;
  }
  while ( --v10 )
  {
    ++a2;
    if ( a2[1].y < a2->y )
    {
      while ( --v10 )
      {
        ++a2;
        v55 = a2[1].y;
        p_y = &a2->y;
        if ( v55 > a2->y )
        {
          v9 = a2;
          do
          {
            if ( v55 > y )
            {
              break;
            }
            if ( !--v10 )
            {
              goto LABEL_13;
            }
            p_y += 2;
            v55 = p_y[2];
          }
          while ( v55 >= *p_y );
          return 0LL;
        }
      }
      if ( a2[1].y < y )
      {
        v9 = a2 + 1;
      }
      break;
    }
  }
LABEL_13:
  v74 = 4294967288LL;
  v71 = 8LL;
  v73.m128i_i64[1] = (__int64)v9;
  v70.m128i_i64[1] = (__int64)v9;
  v13 = 0;
  v67 = 0;
  v14 = (int *)v90;
  v75 = (int *)v90;
  v15 = 0;
  v16 = 0;
  v17 = (v9->y + 15) >> 4;
  if ( v81 )
  {
    v68 = *v81;
    v60 = HIDWORD(v81->m128i_i64[0]);
    if ( (int)HIDWORD(v81->m128i_i64[0]) <= v17 )
    {
      LODWORD(v60) = v17;
    }
    v17 = v60;
    if ( (int)v60 >= _mm_srli_si128(*v81, 8).m128i_i32[1] )
    {
      return 1LL;
    }
    v67 = v81->m128i_i64[1];
    v13 = (int)*v81;
  }
  else
  {
    v68.m128i_i32[1] = 0x80000000;
    v68.m128i_i32[3] = 0x7FFFFFFF;
  }
  if ( v81 )
  {
    v57 = 1LL;
    v58 = &v73.m128i_i8[8];
    while ( v57 >= 0 )
    {
      while ( 1 )
      {
        if ( !v91 )
        {
          return 1LL;
        }
        v59 = (struct _POINTFIX *)(*(_QWORD *)v58 + *((int *)v58 + 2));
        if ( v59 < v6 )
        {
          v59 = v80;
        }
        else if ( v59 > v80 )
        {
          v59 = v6;
        }
        if ( v59->y >> 4 >= v68.m128i_i32[1] )
        {
          break;
        }
        --v91;
        *(_QWORD *)v58 = v59;
      }
      --v57;
      v58 -= 40;
    }
  }
LABEL_16:
  v82 = v16;
  for ( i = 1; ; i = v79 - 1 )
  {
    v79 = i;
    if ( i < 0 )
    {
      v34 = HIDWORD(v71);
      if ( SHIDWORD(v74) < SHIDWORD(v71) )
      {
        v34 = HIDWORD(v74);
      }
      HIDWORD(v74) -= v34;
      HIDWORD(v71) -= v34;
      if ( v17 + v34 > v68.m128i_i32[3] )
      {
        v34 = v68.m128i_i32[3] - v17;
      }
      if ( v72.m128i_i32[3] | v69.m128i_i32[3] || v72.m128i_i32[1] | v69.m128i_i32[1] || v34 <= 2 )
      {
        v16 = v17;
        if ( v15 )
        {
          v16 = v82;
        }
        while ( 1 )
        {
          v35 = v69.m128i_i32[0];
          if ( v69.m128i_i32[0] - v72.m128i_i32[0] <= 0 )
          {
            if ( v69.m128i_i32[0] != v72.m128i_i32[0] )
            {
              v86 = v72;
              v87 = v73;
              v88 = v74;
              v74 = v71;
              v71 = v88;
              v73.m128i_i64[1] = _mm_srli_si128(v70, 8).m128i_u64[0];
              v73.m128i_i64[0] = __PAIR64__(v70.m128i_u32[1], _mm_cvtsi128_si32(v70));
              v72.m128i_i64[1] = __PAIR64__(
                                   _mm_cvtsi128_si32(_mm_srli_si128(v69, 12)),
                                   _mm_cvtsi128_si32(_mm_srli_si128(v69, 8)));
              v72.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v69, 4)), _mm_cvtsi128_si32(v69));
              v70.m128i_i64[1] = _mm_srli_si128(v87, 8).m128i_u64[0];
              v70.m128i_i64[0] = __PAIR64__(v87.m128i_u32[1], _mm_cvtsi128_si32(v87));
              v69.m128i_i64[1] = __PAIR64__(
                                   _mm_cvtsi128_si32(_mm_srli_si128(v86, 12)),
                                   _mm_cvtsi128_si32(_mm_srli_si128(v86, 8)));
              v69.m128i_i64[0] = __PAIR64__(_mm_cvtsi128_si32(_mm_srli_si128(v86, 4)), _mm_cvtsi128_si32(v86));
              continue;
            }
            if ( v15 )
            {
              ((void (__fastcall *)(_QWORD, _BYTE *, _QWORD, _QWORD *))a5)(v16, v90, v15, v8);
LABEL_77:
              v14 = (int *)v90;
              v75 = (int *)v90;
              v15 = 0;
            }
            v16 = v17 + 1;
            goto LABEL_57;
          }
          if ( v81 )
          {
            v36 = v13;
            if ( v72.m128i_i32[0] >= v13 )
            {
              v36 = v72.m128i_i32[0];
            }
            *v14 = v36;
            v37 = v67;
            v38 = v67;
            if ( v35 <= (int)v67 )
            {
              v38 = v35;
            }
            v14[1] = v38;
            if ( v36 >= v38 )
            {
              if ( v15 )
              {
                ((void (__fastcall *)(_QWORD, _BYTE *, _QWORD, _QWORD *))a5)(v16, v90, v15, v8);
                v37 = v67;
                v8 = a6;
                v14 = (int *)v90;
                v75 = (int *)v90;
                v15 = 0;
              }
              v16 = v17 + 1;
              if ( v72.m128i_i32[0] < v13 && *(int *)v73.m128i_i64[1] >> 4 < v13 && *(int *)v70.m128i_i64[1] >> 4 < v13
                || v72.m128i_i32[0] >= v37
                && *(int *)v73.m128i_i64[1] >> 4 >= v37
                && *(int *)v70.m128i_i64[1] >> 4 >= v37 )
              {
                goto LABEL_99;
              }
              goto LABEL_57;
            }
          }
          else
          {
            *v14 = v72.m128i_i32[0];
            v14[1] = v35;
          }
          ++v15;
          v14 += 2;
          v75 = v14;
          if ( v15 == 40 )
          {
            ((void (__fastcall *)(_QWORD, _BYTE *, __int64, _QWORD *))a5)(v16, v90, 40LL, v8);
            goto LABEL_77;
          }
LABEL_57:
          v39 = v69.m128i_i32[1] + v69.m128i_i32[0];
          v69.m128i_i32[0] += v69.m128i_i32[1];
          v40 = v69.m128i_i32[3] + v69.m128i_i32[2] < 0;
          v41 = v69.m128i_i32[3] + v69.m128i_i32[2];
          v69.m128i_i32[2] += v69.m128i_i32[3];
          if ( !v40 )
          {
            v69.m128i_i32[2] = v41 - v70.m128i_i32[0];
            v69.m128i_i32[0] = v39 + 1;
          }
          v42 = v72.m128i_i32[1] + v72.m128i_i32[0];
          v72.m128i_i32[0] += v72.m128i_i32[1];
          v40 = v72.m128i_i32[3] + v72.m128i_i32[2] < 0;
          v43 = v72.m128i_i32[3] + v72.m128i_i32[2];
          v72.m128i_i32[2] += v72.m128i_i32[3];
          if ( !v40 )
          {
            v72.m128i_i32[2] = v43 - v73.m128i_i32[0];
            v72.m128i_i32[0] = v42 + 1;
          }
          --v34;
          ++v17;
          v8 = a6;
          if ( !v34 )
          {
            goto LABEL_62;
          }
        }
      }
      if ( v15 )
      {
        ((void (__fastcall *)(_QWORD, _BYTE *, _QWORD, _QWORD *))a5)(v16, v90, v15, v8);
        v52 = v67;
        v8 = a6;
        v14 = (int *)v90;
        v75 = (int *)v90;
        v15 = 0;
      }
      else
      {
        v52 = v67;
      }
      v53 = v69.m128i_i32[0];
      if ( v72.m128i_i32[0] != v69.m128i_i32[0] )
      {
        v54 = v72.m128i_i32[0];
        if ( v72.m128i_i32[0] <= v69.m128i_i32[0] )
        {
          v54 = v69.m128i_i32[0];
          v53 = v72.m128i_i32[0];
        }
        v89 = 0LL;
        DWORD1(v89) = v17;
        HIDWORD(v89) = v17 + v34;
        if ( v81 )
        {
          v65 = v13;
          if ( v53 >= v13 )
          {
            v65 = v53;
          }
          LODWORD(v89) = v65;
          v66 = v52;
          if ( v54 <= (int)v52 )
          {
            v66 = v54;
          }
          DWORD2(v89) = v66;
          if ( v65 < v66 )
          {
            ((void (__fastcall *)(__int128 *, __int64, _QWORD *))v83)(&v89, 1LL, v8);
            v8 = a6;
          }
        }
        else
        {
          LODWORD(v89) = v53;
          DWORD2(v89) = v54;
          ((void (__fastcall *)(__int128 *, __int64, _QWORD *, __int64))v83)(&v89, 1LL, v8, v52);
          v8 = a6;
        }
      }
LABEL_99:
      v17 += v34;
LABEL_62:
      v7 = a5;
      goto LABEL_16;
    }
    v19 = 5LL * i;
    v85 = v19;
    if ( !*((_DWORD *)&v71 + 10 * i + 1) )
    {
      break;
    }
LABEL_33:
    ;
  }
  while ( --v91 >= 0 && v17 < v68.m128i_i32[3] )
  {
    v20 = (int *)v70.m128i_i64[v19 + 1];
    v21 = (struct _POINTFIX *)((char *)v20 + *((int *)&v71 + 2 * v19));
    v70.m128i_i64[v19 + 1] = (__int64)v21;
    if ( v21 < v6 )
    {
      v50 = v80;
      v70.m128i_i64[v19 + 1] = (__int64)v80;
      v21 = v50;
    }
    else if ( v21 > v80 )
    {
      v70.m128i_i64[v19 + 1] = (__int64)v6;
      v21 = v84;
    }
    v22 = v21->y;
    *((_DWORD *)&v71 + 2 * v19 + 1) = ((v22 + 15) >> 4) - v17;
    if ( ((v22 + 15) >> 4) - v17 > 0 )
    {
      v78 = v20[1];
      v23 = v22 - v78;
      v24 = *v20;
      v25 = v21->x - *v20;
      if ( (v25 & 0x80000000) != 0 )
      {
        v48 = -v25;
        if ( (int)v48 >= (int)v23 )
        {
          v26 = -(int)(v48 / v23);
          v69.m128i_i32[2 * v19 + 1] = v26;
          v51 = v48 % v23;
          v27 = v48 % v23;
          v69.m128i_i32[2 * v19 + 3] = v48 % v23;
          if ( (int)(v48 % v23) > 0 )
          {
            v69.m128i_i32[2 * v19 + 1] = --v26;
            v27 = v23 - v51;
            v69.m128i_i32[2 * v19 + 3] = v23 - v51;
          }
        }
        else
        {
          v69.m128i_i32[2 * v19 + 1] = -1;
          v27 = v23 - v48;
          v69.m128i_i32[2 * v19 + 3] = v23 - v48;
          v26 = -1;
        }
      }
      else if ( (int)v25 >= (int)v23 )
      {
        v26 = v25 / v23;
        v69.m128i_i32[2 * v19 + 1] = v25 / v23;
        v27 = v25 % v23;
        v69.m128i_i32[2 * v19 + 3] = v25 % v23;
      }
      else
      {
        v69.m128i_i32[2 * v19 + 1] = 0;
        v69.m128i_i32[2 * v19 + 3] = v25;
        v26 = 0;
        v27 = v25;
      }
      v70.m128i_i32[2 * v19] = v23;
      v28 = v78 & 0xF;
      v29 = -1;
      if ( (v78 & 0xF) != 0 )
      {
        v29 = -1;
        if ( 16 - v28 > 0 )
        {
          v29 = -1;
          v44 = 16 - v28;
          v45 = v24;
          do
          {
            v46 = v26 + v45;
            v47 = v27 + v29;
            v29 = v27 + v29 - v23;
            if ( v47 < 0 )
            {
              v29 = v47;
            }
            v24 = v46 + 1;
            if ( v47 < 0 )
            {
              v24 = v46;
            }
            --v44;
            v45 = v24;
          }
          while ( v44 > 0 );
          v19 = v85;
          v14 = v75;
        }
      }
      v30 = v24 & 0xF;
      if ( (v24 & 0xF) != 0 )
      {
        v24 += 15;
        v29 -= v23 * (16 - v30);
      }
      v31 = v24 >> 4;
      v69.m128i_i32[2 * v19] = v31;
      v32 = v29 >> 4;
      v69.m128i_i32[2 * v19 + 2] = v32;
      v33 = (v78 + 15) >> 4;
      if ( v33 < v68.m128i_i32[1] )
      {
        v61 = v68.m128i_i32[1] - v33;
        if ( *(int *)(v70.m128i_i64[v19 + 1] + 4) >> 4 >= v68.m128i_i32[1]
          || v69.m128i_i32[2 * v19 + 1]
          || v69.m128i_i32[2 * v19 + 3] )
        {
          v76 = v31 + v69.m128i_i32[2 * v19 + 1] * v61;
          v69.m128i_i32[2 * v19] = v76;
          v62 = v32 + v61 * (__int64)v69.m128i_i32[2 * v19 + 3];
          if ( v62 < 0 )
          {
            v69.m128i_i32[2 * v19 + 2] = v62;
          }
          else
          {
            if ( (v62 & 0xFFFFFFFF80000000uLL) != 0 )
            {
              v63 = v62 / (unsigned __int64)v23;
              v64 = v62 % (unsigned __int64)v23;
            }
            else
            {
              LODWORD(v64) = (int)v62 % (int)v23;
              LODWORD(v63) = (int)v62 / (int)v23;
            }
            v69.m128i_i32[2 * v19] = v63 + v76 + 1;
            v69.m128i_i32[2 * v19 + 2] = v64 - v23;
          }
        }
      }
      v8 = a6;
      v7 = a5;
      goto LABEL_33;
    }
  }
  if ( v15 )
  {
    if ( (char *)v7 == (char *)vPaintPathEnumRow )
    {
      vPaintPathEnumRow(v16, (struct _ROW *)v90, v15, v8);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _BYTE *, _QWORD, _QWORD *))v7)(v16, v90, v15, v8);
    }
  }
  return 1LL;
}
