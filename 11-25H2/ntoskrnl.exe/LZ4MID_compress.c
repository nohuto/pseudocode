/*
 * XREFs of LZ4MID_compress
 * Callers:
 *     LZ4HC_compress_generic
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     memset_0
 *     select_searchDict_function
 */

__int64 __fastcall LZ4MID_compress(__int64 a1, unsigned __int64 a2, __int8 *a3, int *a4, int a5, int a6, int a7)
{
  __int64 v7; // r10
  __int64 v8; // rbp
  __int8 *v9; // rbx
  int v10; // r11d
  const __m128i *v11; // r12
  __int64 v12; // r8
  unsigned int v13; // r15d
  __int64 v14; // r14
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // r9
  const __m128i *v18; // r11
  __int64 v19; // r10
  unsigned __int64 v20; // rax
  unsigned int v21; // esi
  unsigned int v22; // ecx
  unsigned int v23; // edi
  _QWORD *v24; // rdx
  __int64 *v25; // rcx
  unsigned int v29; // r14d
  unsigned __int64 v30; // rcx
  unsigned int v31; // edx
  __int64 *v32; // rcx
  _QWORD *v33; // rdx
  unsigned __int64 v34; // r10
  unsigned __int64 v36; // r9
  __int8 *v37; // r9
  _QWORD *v38; // rdx
  char *v39; // rcx
  __int8 *v43; // r9
  unsigned __int64 v44; // r11
  unsigned int v45; // eax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  unsigned int v50; // ecx
  unsigned __int64 v53; // r9
  char *v54; // rcx
  _QWORD *v55; // rdx
  __int8 *v56; // r9
  _QWORD *v59; // rax
  unsigned int v60; // r8d
  unsigned int v61; // edx
  __int64 i; // rcx
  __int64 v63; // rax
  __m128i *v64; // rdi
  __int8 *v65; // r14
  __int8 *v66; // r13
  __int8 *v67; // r9
  __m128i *v68; // rsi
  __int64 v69; // rbp
  unsigned __int64 v70; // r12
  unsigned __int128 v71; // rax
  __m128i *v72; // rbx
  const __m128i *v73; // rcx
  signed __int64 v74; // rax
  __m128i v75; // xmm0
  signed __int64 v76; // rcx
  __int64 v77; // r8
  unsigned __int64 v78; // rcx
  char v79; // al
  unsigned __int64 v80; // rcx
  unsigned __int64 v81; // rdx
  int v82; // edx
  int v83; // r8d
  size_t v84; // r14
  __int64 v85; // rsi
  unsigned __int64 v86; // r8
  unsigned __int64 v87; // rbp
  unsigned __int128 v88; // rax
  __m128i *v89; // rbx
  signed __int64 v90; // rax
  __m128i v91; // xmm0
  signed __int64 v92; // r11
  char v93; // al
  unsigned __int64 v94; // rcx
  unsigned __int64 v95; // rcx
  unsigned __int64 v96; // rdx
  int v97; // ebp
  _BYTE *v98; // rdi
  size_t v99; // rsi
  unsigned __int128 v100; // rax
  __int64 v102; // [rsp+28h] [rbp-E0h]
  const __m128i *v103; // [rsp+40h] [rbp-C8h]
  __int64 v104; // [rsp+48h] [rbp-C0h]
  unsigned int v105; // [rsp+50h] [rbp-B8h]
  unsigned int v106; // [rsp+54h] [rbp-B4h]
  const __m128i *v107; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v108; // [rsp+60h] [rbp-A8h]
  __int64 v109; // [rsp+68h] [rbp-A0h]
  unsigned int v110; // [rsp+70h] [rbp-98h]
  __int64 v111; // [rsp+78h] [rbp-90h]
  unsigned __int64 v112; // [rsp+88h] [rbp-80h]
  unsigned __int64 v113; // [rsp+90h] [rbp-78h]
  char v114[88]; // [rsp+B0h] [rbp-58h] BYREF
  int v116; // [rsp+118h] [rbp+10h]
  int v117; // [rsp+120h] [rbp+18h]
  unsigned int v119; // [rsp+130h] [rbp+28h]

  v117 = (int)a3;
  v116 = a2;
  v7 = *a4;
  v8 = a1;
  v9 = a3;
  v10 = a5;
  v11 = (const __m128i *)a2;
  v12 = (__int64)&a3[a5];
  v13 = *(_DWORD *)(a1 + 262168);
  v14 = a2 + v7;
  v109 = a2 + v7;
  v104 = *(_QWORD *)(a1 + 262152);
  v105 = v13;
  v15 = a2 + v7 - 12;
  v16 = a2 + v7 - 5;
  v110 = v13 + a2 + v7 - v104 - 8;
  v111 = *(_QWORD *)(a1 + 262160);
  v106 = *(_DWORD *)(a1 + 262172);
  v113 = v15;
  v112 = v16;
  if ( a7 == 1 )
  {
    select_searchDict_function(*(_QWORD *)(a1 + 262184), a2, v12);
  }
  if ( (int)v7 < 0 || v10 < 0 || (int)v7 > 2113929216 )
  {
    return 0LL;
  }
  v17 = v12 - 5;
  v18 = (const __m128i *)a2;
  v103 = (const __m128i *)a2;
  if ( a6 != 2 )
  {
    v17 = v12;
  }
  v108 = v17;
  if ( (int)v7 < 13 || (v103 = (const __m128i *)a2, a2 > v15) )
  {
LABEL_176:
    v84 = v14 - (_QWORD)v18;
    if ( a6 == 2 )
    {
      v17 += 5LL;
    }
    else if ( !a6 )
    {
LABEL_209:
      v97 = v84 + (_DWORD)v18;
      v98 = v9 + 1;
      if ( v84 < 0xF )
      {
        *v9 = 16 * v84;
      }
      else
      {
        v99 = v84 - 15;
        *v9 = -16;
        if ( v84 - 15 >= 0xFF )
        {
          v100 = v99 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v100) = -1;
          memset_0(v9 + 1, SDWORD2(v100), v99 / 0xFF);
          v18 = v103;
          v98 += v99 / 0xFF;
          v99 %= 0xFFuLL;
        }
        *v98++ = v99;
      }
      memmove(v98, v18, v84);
      *a4 = v97 - v116;
      return (unsigned int)(v84 + (_DWORD)v98 - v117);
    }
    if ( (unsigned __int64)&v9[(v84 + 240) / 0xFF + 1 + v84] > v17 )
    {
      if ( a6 == 1 )
      {
        return 0LL;
      }
      v84 = v17 - (_QWORD)v9 - 1 - ((v17 - (unsigned __int64)v9 - 1 + 241) >> 8);
    }
    goto LABEL_209;
  }
  v19 = v104;
  v103 = (const __m128i *)a2;
  while ( 1 )
  {
    v20 = (0xCF1BBCDCBFA56300uLL * v11->m128i_i64[0]) >> 50;
    v21 = v13 + (_DWORD)v11 - v19;
    v22 = *(_DWORD *)(v8 + 4 * v20 + 0x10000);
    v23 = v21 - v22;
    *(_DWORD *)(v8 + 4 * v20 + 0x10000) = v21;
    LOWORD(v119) = v13 + (_WORD)v11 - v19 - v22;
    if ( v21 - v22 > 0xFFFF )
    {
      goto LABEL_34;
    }
    if ( v22 >= v13 )
    {
      v24 = (_QWORD *)(v19 + v22 - (unsigned __int64)v13);
      v25 = (__int64 *)v11;
      if ( (unsigned __int64)v11 >= v16 - 7 )
      {
        while ( (unsigned __int64)v25 < v16 - 7 )
        {
          if ( *v24 != *v25 )
          {
            __asm { tzcnt   r15, r8 }
            LODWORD(_R15) = (_DWORD)v25 + ((unsigned int)_R15 >> 3) - (_DWORD)v11;
            goto LABEL_32;
          }
          ++v25;
LABEL_20:
          ++v24;
        }
        if ( (unsigned __int64)v25 < v16 - 3 && *(_DWORD *)v24 == *(_DWORD *)v25 )
        {
          v25 = (__int64 *)((char *)v25 + 4);
          v24 = (_QWORD *)((char *)v24 + 4);
        }
        if ( (unsigned __int64)v25 < v16 - 1 && *(_WORD *)v24 == *(_WORD *)v25 )
        {
          v25 = (__int64 *)((char *)v25 + 2);
          v24 = (_QWORD *)((char *)v24 + 2);
        }
        if ( (unsigned __int64)v25 < v16 && *(_BYTE *)v24 == *(_BYTE *)v25 )
        {
          LODWORD(v25) = (_DWORD)v25 + 1;
        }
        LODWORD(_R15) = (_DWORD)v25 - (_DWORD)v11;
      }
      else
      {
        if ( *v24 == v11->m128i_i64[0] )
        {
          v25 = &v11->m128i_i64[1];
          goto LABEL_20;
        }
        __asm { tzcnt   r15, rcx }
        LODWORD(_R15) = (unsigned int)_R15 >> 3;
      }
LABEL_32:
      if ( (unsigned int)_R15 >= 4 )
      {
        goto LABEL_139;
      }
      v13 = v105;
LABEL_34:
      v29 = v106;
      goto LABEL_35;
    }
    v29 = v106;
    if ( v22 >= v106 )
    {
      v36 = v13 - v22;
      if ( v36 >= v16 - (unsigned __int64)v11 )
      {
        v36 = v16 - (_QWORD)v11;
      }
      v37 = &v11->m128i_i8[v36];
      v38 = (_QWORD *)(v111 + v22 - v106);
      v39 = (char *)v11;
      if ( v11 >= (const __m128i *)(v37 - 7) )
      {
        while ( v39 < v37 - 7 )
        {
          if ( *v38 != *(_QWORD *)v39 )
          {
            __asm { tzcnt   r15, r8 }
            LODWORD(_R15) = (_DWORD)v39 + ((unsigned int)_R15 >> 3) - (_DWORD)v11;
            goto LABEL_62;
          }
          v39 += 8;
LABEL_50:
          ++v38;
        }
        if ( v39 < v37 - 3 && *(_DWORD *)v38 == *(_DWORD *)v39 )
        {
          v39 += 4;
          v38 = (_QWORD *)((char *)v38 + 4);
        }
        if ( v39 < v37 - 1 && *(_WORD *)v38 == *(_WORD *)v39 )
        {
          v39 += 2;
          v38 = (_QWORD *)((char *)v38 + 2);
        }
        if ( v39 < v37 && *(_BYTE *)v38 == *v39 )
        {
          LODWORD(v39) = (_DWORD)v39 + 1;
        }
        LODWORD(_R15) = (_DWORD)v39 - (_DWORD)v11;
      }
      else
      {
        if ( *v38 == v11->m128i_i64[0] )
        {
          v39 = &v11->m128i_i8[8];
          goto LABEL_50;
        }
        __asm { tzcnt   r15, rcx }
        LODWORD(_R15) = (unsigned int)_R15 >> 3;
      }
LABEL_62:
      v19 = v104;
      if ( (unsigned int)_R15 >= 4 )
      {
        goto LABEL_63;
      }
      v13 = v105;
    }
LABEL_35:
    v30 = (unsigned __int64)(unsigned int)(-1640531535 * v11->m128i_i32[0]) >> 18;
    v31 = *(_DWORD *)(v8 + 4 * v30);
    v23 = v21 - v31;
    *(_DWORD *)(v8 + 4 * v30) = v21;
    v119 = v21 - v31;
    if ( v21 - v31 > 0xFFFF )
    {
      goto LABEL_130;
    }
    if ( v31 >= v13 )
    {
      break;
    }
    if ( v31 >= v29 )
    {
      v53 = v13 - v31;
      v54 = (char *)v11;
      if ( v53 >= v16 - (unsigned __int64)v11 )
      {
        v53 = v16 - (_QWORD)v11;
      }
      v55 = (_QWORD *)(v111 + v31 - v29);
      v56 = &v11->m128i_i8[v53];
      if ( v11 >= (const __m128i *)(v56 - 7) )
      {
        while ( v54 < v56 - 7 )
        {
          if ( *v55 != *(_QWORD *)v54 )
          {
            __asm { tzcnt   r15, r8 }
            LODWORD(_R15) = (_DWORD)v54 + ((unsigned int)_R15 >> 3) - (_DWORD)v11;
            goto LABEL_128;
          }
          v54 += 8;
LABEL_116:
          ++v55;
        }
        if ( v54 < v56 - 3 && *(_DWORD *)v55 == *(_DWORD *)v54 )
        {
          v54 += 4;
          v55 = (_QWORD *)((char *)v55 + 4);
        }
        if ( v54 < v56 - 1 && *(_WORD *)v55 == *(_WORD *)v54 )
        {
          v54 += 2;
          v55 = (_QWORD *)((char *)v55 + 2);
        }
        if ( v54 < v56 && *(_BYTE *)v55 == *v54 )
        {
          LODWORD(v54) = (_DWORD)v54 + 1;
        }
        LODWORD(_R15) = (_DWORD)v54 - (_DWORD)v11;
      }
      else
      {
        if ( v11->m128i_i64[0] == *v55 )
        {
          v54 = &v11->m128i_i8[8];
          goto LABEL_116;
        }
        __asm { tzcnt   r15, rcx }
        LODWORD(_R15) = (unsigned int)_R15 >> 3;
      }
LABEL_128:
      if ( (unsigned int)_R15 >= 4 )
      {
        v19 = v104;
LABEL_63:
        LOWORD(v119) = v23;
        goto LABEL_139;
      }
    }
LABEL_130:
    if ( a7 == 1 && v21 - v29 < 0xFFF7 )
    {
      LODWORD(v102) = v29;
      v59 = (_QWORD *)guard_dispatch_icall_no_overrides((__int64)v114, v11, v21, v16, *(_QWORD *)(v8 + 262184), v102);
      v18 = v103;
      _R15 = HIDWORD(*v59);
      if ( (int)HIDWORD(*v59) >= 4 )
      {
        v23 = *v59;
        LOWORD(v119) = *v59;
LABEL_135:
        v19 = v104;
        goto LABEL_139;
      }
    }
    v13 = v105;
    v19 = v104;
    v11 = (const __m128i *)((char *)v11 + (((char *)v11 - (char *)v18) >> 9) + 1);
LABEL_173:
    if ( (unsigned __int64)v11 > v113 )
    {
      v17 = v108;
LABEL_175:
      v14 = v109;
      goto LABEL_176;
    }
  }
  v32 = (__int64 *)v11;
  v33 = (_QWORD *)(v19 + v31 - v13);
  v34 = v16 - 7;
  if ( (unsigned __int64)v11 >= v16 - 7 )
  {
    while ( (unsigned __int64)v32 < v34 )
    {
      if ( *v33 != *v32 )
      {
        __asm { tzcnt   r15, r8 }
        LODWORD(_R15) = (_DWORD)v32 + ((unsigned int)_R15 >> 3) - (_DWORD)v11;
        goto LABEL_81;
      }
      ++v32;
LABEL_69:
      ++v33;
    }
    if ( (unsigned __int64)v32 < v16 - 3 && *(_DWORD *)v33 == *(_DWORD *)v32 )
    {
      v32 = (__int64 *)((char *)v32 + 4);
      v33 = (_QWORD *)((char *)v33 + 4);
    }
    if ( (unsigned __int64)v32 < v16 - 1 && *(_WORD *)v33 == *(_WORD *)v32 )
    {
      v32 = (__int64 *)((char *)v32 + 2);
      v33 = (_QWORD *)((char *)v33 + 2);
    }
    if ( (unsigned __int64)v32 < v16 && *(_BYTE *)v33 == *(_BYTE *)v32 )
    {
      LODWORD(v32) = (_DWORD)v32 + 1;
    }
    LODWORD(_R15) = (_DWORD)v32 - (_DWORD)v11;
  }
  else
  {
    if ( *v33 == v11->m128i_i64[0] )
    {
      v32 = &v11->m128i_i64[1];
      goto LABEL_69;
    }
    __asm { tzcnt   r15, rcx }
    LODWORD(_R15) = (unsigned int)_R15 >> 3;
  }
LABEL_81:
  if ( (unsigned int)_R15 < 4 )
  {
    goto LABEL_130;
  }
  v43 = &v11->m128i_i8[1];
  v44 = (0xCF1BBCDCBFA56300uLL * *(__int64 *)((char *)v11->m128i_i64 + 1)) >> 50;
  v45 = *(_DWORD *)(v8 + 4 * v44 + 0x10000);
  v23 = v21 - v45 + 1;
  if ( v23 > 0xFFFF )
  {
    v18 = v103;
    v23 = v119;
    goto LABEL_135;
  }
  if ( v45 < v105 || (unsigned __int64)v11 >= v113 )
  {
    v19 = v104;
LABEL_137:
    v23 = v119;
    goto LABEL_138;
  }
  v46 = (__int64 *)((char *)v11->m128i_i64 + 1);
  v47 = (_QWORD *)(v104 + v45 - v105);
  if ( (unsigned __int64)v43 >= v34 )
  {
    while ( (unsigned __int64)v46 < v34 )
    {
      if ( *v47 != *v46 )
      {
        __asm { tzcnt   rax, r8 }
        v50 = ((unsigned int)_RAX >> 3) - (_DWORD)v43 + (_DWORD)v46;
        goto LABEL_104;
      }
      ++v46;
LABEL_92:
      ++v47;
    }
    if ( (unsigned __int64)v46 < v16 - 3 && *(_DWORD *)v47 == *(_DWORD *)v46 )
    {
      v46 = (_QWORD *)((char *)v46 + 4);
      v47 = (_QWORD *)((char *)v47 + 4);
    }
    if ( (unsigned __int64)v46 < v16 - 1 && *(_WORD *)v47 == *(_WORD *)v46 )
    {
      v46 = (_QWORD *)((char *)v46 + 2);
      v47 = (_QWORD *)((char *)v47 + 2);
    }
    if ( (unsigned __int64)v46 < v16 && *(_BYTE *)v47 == *(_BYTE *)v46 )
    {
      LODWORD(v46) = (_DWORD)v46 + 1;
    }
    v50 = (_DWORD)v46 - (_DWORD)v43;
  }
  else
  {
    if ( *v47 == *(__int64 *)((char *)v11->m128i_i64 + 1) )
    {
      v46 = (__int64 *)((char *)&v11->m128i_i64[1] + 1);
      goto LABEL_92;
    }
    __asm { tzcnt   rcx, r8 }
    v50 = (unsigned int)_RCX >> 3;
  }
LABEL_104:
  v19 = v104;
  if ( v50 <= (unsigned int)_R15 )
  {
    goto LABEL_137;
  }
  *(_DWORD *)(v8 + 4 * v44 + 0x10000) = v21 + 1;
  v11 = (const __m128i *)((char *)v11 + 1);
  LODWORD(_R15) = v50;
  LOWORD(v119) = v23;
LABEL_138:
  v18 = v103;
LABEL_139:
  while ( (int)v11 - (int)v19 > v23 && v11 > v18 && v11[-1].m128i_i8[15] == v11->m128i_i8[~v23] )
  {
    v11 = (const __m128i *)((char *)v11 - 1);
    LODWORD(_R15) = _R15 + 1;
  }
  v60 = v21 + 1;
  v107 = v11;
  v61 = v21 + 1;
  for ( i = 0LL; i < 2; ++i )
  {
    v63 = *(__int64 *)((char *)v11->m128i_i64 + i + 1);
    *(_DWORD *)(v8 + 4 * ((0xCF1BBCDCBFA56300uLL * v63) >> 50) + 0x10000) = v61++;
  }
  v64 = (__m128i *)(v9 + 1);
  v65 = v9;
  v66 = v9;
  v67 = v9;
  v68 = (__m128i *)(v9 + 1);
  *(_DWORD *)(v8 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)v11->m128i_i32 + 1)) >> 18)) = v60;
  v69 = (char *)v11 - (char *)v18;
  if ( !a6 || (unsigned __int64)&v64->m128i_u64[1] + v69 + v69 / 0xFFuLL <= v108 )
  {
    if ( (unsigned __int64)v69 < 0xF )
    {
      *v9 = 16 * v69;
    }
    else
    {
      v70 = v69 - 15;
      *v9 = -16;
      if ( (unsigned __int64)(v69 - 15) >= 0xFF )
      {
        v71 = v70 * (unsigned __int128)0x8080808080808081uLL;
        BYTE8(v71) = -1;
        memset_0(v9 + 1, SDWORD2(v71), v70 / 0xFF);
        v18 = v103;
        v68 = (__m128i *)((char *)v68 + v70 / 0xFF);
        v19 = v104;
        v67 = v9;
        v70 %= 0xFFuLL;
      }
      v68->m128i_i8[0] = v70;
      v68 = (__m128i *)((char *)v68 + 1);
      v11 = v107;
    }
    v72 = (__m128i *)((char *)v68 + v69);
    v73 = v18;
    if ( (unsigned __int64)((char *)v68 - (char *)v18 + 31) > 0x3E && v69 >= 32 )
    {
      v74 = (char *)v18 - (char *)v68;
      do
      {
        v69 -= 32LL;
        v75 = _mm_loadu_si128(v73);
        v73 += 2;
        v68[1] = _mm_loadu_si128((__m128i *)((char *)v68 + v74 + 16));
        *v68 = v75;
        v68 += 2;
      }
      while ( v69 >= 32 );
    }
    if ( v68 < v72 )
    {
      v76 = (char *)v73 - (char *)v68;
      do
      {
        v68->m128i_i64[0] = *(__int64 *)((char *)v68->m128i_i64 + v76);
        v68 = (__m128i *)((char *)v68 + 8);
      }
      while ( v68 < v72 );
    }
    v77 = (int)_R15;
    v72->m128i_i16[0] = v119;
    v9 = &v72->m128i_i8[2];
    v78 = (int)_R15 - 4LL;
    if ( !a6 || (unsigned __int64)&v9[v78 / 0xFF + 6] <= v108 )
    {
      v79 = *v67;
      if ( v78 < 0xF )
      {
        *v66 = v79 + v78;
      }
      else
      {
        v80 = (int)_R15 - 19LL;
        *v66 = v79 + 15;
        if ( v80 >= 0x1FE )
        {
          v81 = v80 / 0x1FE;
          v80 %= 0x1FEuLL;
          do
          {
            *(_WORD *)v9 = -1;
            v9 += 2;
            --v81;
          }
          while ( v81 );
        }
        if ( v80 >= 0xFF )
        {
          LOBYTE(v80) = v80 + 1;
          *v9++ = -1;
        }
        *v9++ = v80;
      }
      v13 = v105;
      v11 = (const __m128i *)((char *)v11 + v77);
      v8 = a1;
      v82 = v105 + (_DWORD)v11 - v19;
      v103 = v11;
      v18 = v11;
      v83 = v82 - 2;
      if ( v82 - 2 < v110 )
      {
        v103 = v11;
        if ( (__int64)v11->m128i_i64 - v19 > 5 )
        {
          *(_DWORD *)(a1
                    + 4 * ((0xCF1BBCDCBFA56300uLL * *(__int64 *)((char *)&v11[-1].m128i_i64[1] + 3)) >> 50)
                    + 0x10000) = v82 - 5;
        }
        *(_DWORD *)(a1 + 4 * ((0xCF1BBCDCBFA56300uLL * *(__int64 *)((char *)&v11[-1].m128i_i64[1] + 5)) >> 50) + 0x10000) = v82 - 3;
        *(_DWORD *)(a1 + 4 * ((0xCF1BBCDCBFA56300uLL * *(__int64 *)((char *)&v11[-1].m128i_i64[1] + 6)) >> 50) + 0x10000) = v83;
        *(_DWORD *)(a1
                  + 4
                  * ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)&v11[-1].m128i_i32[3] + 2)) >> 18)) = v83;
        *(_DWORD *)(a1
                  + 4
                  * ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)&v11[-1].m128i_i32[3] + 3)) >> 18)) = v82 - 1;
      }
      v16 = v112;
      goto LABEL_173;
    }
  }
  v9 = v65;
  if ( a6 == 2 )
  {
    v17 = v108;
    v85 = (char *)v11 - (char *)v18;
    v86 = ((char *)v11 - (char *)v18 + 240) / 0xFFuLL + (char *)v11 - (char *)v18 + 1;
    if ( (unsigned __int64)&v65[v86] <= v108 - 3 )
    {
      if ( (unsigned int)_R15 > 255 * (v108 - 3 - v86 - (unsigned __int64)v65) + 18 )
      {
        LODWORD(_R15) = 255 * (v108 - 3 - v86 - (_DWORD)v65) + 18;
      }
      if ( (__int64)(v108 + (unsigned int)_R15 - v86 - (_QWORD)v65 + 2) >= 12 )
      {
        if ( (unsigned __int64)v85 < 0xF )
        {
          *v65 = 16 * v85;
        }
        else
        {
          v87 = v85 - 15;
          *v65 = -16;
          if ( (unsigned __int64)(v85 - 15) >= 0xFF )
          {
            v88 = v87 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v88) = -1;
            memset_0(v64, SDWORD2(v88), v87 / 0xFF);
            v18 = v103;
            v64 = (__m128i *)((char *)v64 + v87 / 0xFF);
            v17 = v108;
            v87 %= 0xFFuLL;
          }
          v64->m128i_i8[0] = v87;
          v64 = (__m128i *)((char *)v64 + 1);
        }
        v89 = (__m128i *)((char *)v64 + v85);
        if ( (unsigned __int64)((char *)v64 - (char *)v18 + 31) > 0x3E && v85 >= 32 )
        {
          v90 = (char *)v18 - (char *)v64;
          do
          {
            v85 -= 32LL;
            v91 = _mm_loadu_si128(v18);
            v18 += 2;
            v64[1] = _mm_loadu_si128((__m128i *)((char *)v64 + v90 + 16));
            *v64 = v91;
            v64 += 2;
          }
          while ( v85 >= 32 );
        }
        if ( v64 < v89 )
        {
          v92 = (char *)v18 - (char *)v64;
          do
          {
            v64->m128i_i64[0] = *(__int64 *)((char *)v64->m128i_i64 + v92);
            v64 = (__m128i *)((char *)v64 + 8);
          }
          while ( v64 < v89 );
        }
        v89->m128i_i16[0] = v119;
        v9 = &v89->m128i_i8[2];
        v93 = *v65;
        v94 = (int)_R15 - 4LL;
        if ( v94 < 0xF )
        {
          *v65 = v93 + v94;
        }
        else
        {
          v95 = (int)_R15 - 19LL;
          *v65 = v93 + 15;
          if ( v95 >= 0x1FE )
          {
            v96 = v95 / 0x1FE;
            v95 %= 0x1FEuLL;
            do
            {
              *(_WORD *)v9 = -1;
              v9 += 2;
              --v96;
            }
            while ( v96 );
          }
          if ( v95 >= 0xFF )
          {
            LOBYTE(v95) = v95 + 1;
            *v9++ = -1;
          }
          *v9++ = v95;
        }
        v18 = (const __m128i *)((char *)v11 + (int)_R15);
        v103 = v18;
      }
    }
    goto LABEL_175;
  }
  return 0LL;
}
