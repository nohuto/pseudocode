/*
 * XREFs of LZ4MID_compress
 * Callers:
 *     LZ4HC_compress_generic_dictCtx
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     memset$thunk$772440563353939046
 *     select_searchDict_function
 */

__int64 __fastcall LZ4MID_compress(__int64 a1, unsigned __int64 a2, __int8 *a3, int *a4, int a5, int a6, int a7)
{
  int v7; // r10d
  __int64 v8; // rbp
  __int8 *v9; // rbx
  unsigned __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // r8
  unsigned int v13; // edi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r13
  int *v16; // r11
  const __m128i *v17; // r12
  unsigned __int64 v18; // r9
  const __m128i *v19; // r10
  unsigned __int64 v20; // rax
  int v21; // esi
  unsigned int v22; // ecx
  unsigned __int64 v23; // r11
  _QWORD *v24; // rdx
  __int64 *v25; // rcx
  unsigned int v29; // r14d
  unsigned __int64 v30; // rcx
  unsigned int v31; // edx
  unsigned __int64 v32; // r10
  _QWORD *v33; // rdx
  __int64 *v34; // rcx
  unsigned __int64 v36; // r8
  __int8 *v37; // r8
  _QWORD *v38; // rdx
  char *v39; // rcx
  __int8 *v43; // r9
  unsigned int v44; // eax
  unsigned int v45; // edi
  int v46; // r14d
  _QWORD *v47; // rcx
  _QWORD *v48; // rdx
  unsigned int v51; // ecx
  unsigned __int64 v54; // r8
  char *v55; // rcx
  _QWORD *v56; // rdx
  __int8 *v57; // r8
  unsigned __int64 *v60; // rax
  int v61; // r8d
  int v62; // edx
  __int64 i; // rcx
  __int64 v64; // rax
  __m128i *v65; // rdi
  __int8 *v66; // r14
  __int8 *v67; // r13
  __int8 *v68; // r9
  __m128i *v69; // rsi
  __int64 v70; // rbp
  unsigned __int64 v71; // r12
  unsigned __int128 v72; // rax
  __m128i *v73; // rbx
  const __m128i *v74; // rcx
  signed __int64 v75; // rax
  __m128i v76; // xmm0
  signed __int64 v77; // rcx
  __int64 v78; // r8
  unsigned __int64 v79; // rcx
  char v80; // al
  unsigned __int64 v81; // rcx
  unsigned __int64 v82; // rdx
  int v83; // edx
  int v84; // r8d
  size_t v85; // r14
  __int64 v86; // rsi
  unsigned __int64 v87; // r8
  unsigned __int64 v88; // rbp
  unsigned __int128 v89; // rax
  __m128i *v90; // rbx
  signed __int64 v91; // rax
  __m128i v92; // xmm0
  signed __int64 v93; // r10
  char v94; // al
  unsigned __int64 v95; // rcx
  unsigned __int64 v96; // rcx
  unsigned __int64 v97; // rdx
  int v98; // ebp
  _BYTE *v99; // rdi
  size_t v100; // rsi
  unsigned __int128 v101; // rax
  const __m128i *v103; // [rsp+40h] [rbp-D8h]
  __int64 v104; // [rsp+48h] [rbp-D0h]
  unsigned __int64 v105; // [rsp+50h] [rbp-C8h]
  unsigned int v106; // [rsp+58h] [rbp-C0h]
  const __m128i *v107; // [rsp+60h] [rbp-B8h]
  unsigned __int64 v108; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v109; // [rsp+70h] [rbp-A8h]
  unsigned int v110; // [rsp+78h] [rbp-A0h]
  __int64 v111; // [rsp+80h] [rbp-98h]
  __int64 (__fastcall *v112)(int, int, int, int, __int64, int); // [rsp+88h] [rbp-90h]
  unsigned __int64 v113; // [rsp+90h] [rbp-88h]
  unsigned __int64 v114; // [rsp+98h] [rbp-80h]
  char v115[96]; // [rsp+B8h] [rbp-60h] BYREF
  int v117; // [rsp+128h] [rbp+10h]
  int v118; // [rsp+130h] [rbp+18h]
  unsigned int v120; // [rsp+140h] [rbp+28h]

  v118 = (int)a3;
  v117 = a2;
  v7 = a5;
  v8 = a1;
  v9 = a3;
  v10 = a2 + *a4;
  v109 = v10;
  v12 = (__int64)&a3[a5];
  v13 = *(_DWORD *)(a1 + 262168);
  v104 = *(_QWORD *)(a1 + 262152);
  v11 = v104;
  v106 = v13;
  v14 = v10 - 12;
  v110 = v13 + v10 - v104 - 8;
  v15 = v10 - 5;
  v16 = a4;
  v111 = *(_QWORD *)(v8 + 262160);
  v17 = (const __m128i *)a2;
  v120 = *(_DWORD *)(v8 + 262172);
  v114 = v10 - 12;
  v113 = v10 - 5;
  if ( a7 == 1 )
  {
    v112 = select_searchDict_function(*(_QWORD *)(v8 + 262184), a2, v12);
    v14 = v10 - 12;
  }
  else
  {
    v112 = 0LL;
  }
  if ( *a4 < 0 || v7 < 0 || *a4 > 2113929216 )
  {
    return 0LL;
  }
  v18 = v12 - 5;
  v19 = (const __m128i *)a2;
  v103 = (const __m128i *)a2;
  if ( a6 != 2 )
  {
    v18 = v12;
  }
  v108 = v18;
  if ( *v16 < 13 || (v103 = (const __m128i *)a2, a2 > v14) )
  {
LABEL_178:
    v85 = v10 - (_QWORD)v19;
    if ( a6 == 2 )
    {
      v18 += 5LL;
    }
    else if ( !a6 )
    {
LABEL_210:
      v98 = v85 + (_DWORD)v19;
      v99 = v9 + 1;
      if ( v85 < 0xF )
      {
        *v9 = 16 * v85;
      }
      else
      {
        v100 = v85 - 15;
        *v9 = -16;
        if ( v85 - 15 >= 0xFF )
        {
          v101 = v100 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v101) = -1;
          memset_thunk_772440563353939046(v9 + 1, SDWORD2(v101), v100 / 0xFF);
          v19 = v103;
          v99 += v100 / 0xFF;
          v100 %= 0xFFuLL;
        }
        *v99++ = v100;
      }
      memmove(v99, v19, v85);
      *a4 = v98 - v117;
      return (unsigned int)(v85 + (_DWORD)v99 - v118);
    }
    if ( (unsigned __int64)&v9[(v85 + 240) / 0xFF + 1 + v85] > v18 )
    {
      if ( a6 == 1 )
      {
        return 0LL;
      }
      v85 = v18 - (_QWORD)v9 - 1 - ((v18 - (unsigned __int64)v9 - 1 + 241) >> 8);
    }
    goto LABEL_210;
  }
  v103 = (const __m128i *)a2;
  while ( 1 )
  {
    v20 = (0xCF1BBCDCBFA56300uLL * v17->m128i_i64[0]) >> 50;
    v21 = v13 + (_DWORD)v17 - v11;
    v22 = *(_DWORD *)(v8 + 4 * v20 + 0x10000);
    LODWORD(v23) = v21 - v22;
    *(_DWORD *)(v8 + 4 * v20 + 0x10000) = v21;
    LOWORD(v105) = v13 + (_WORD)v17 - v11 - v22;
    if ( v21 - v22 > 0xFFFF )
    {
      goto LABEL_35;
    }
    if ( v22 >= v13 )
    {
      v24 = (_QWORD *)(v11 + v22 - (unsigned __int64)v13);
      v25 = (__int64 *)v17;
      if ( (unsigned __int64)v17 >= v15 - 7 )
      {
        while ( (unsigned __int64)v25 < v15 - 7 )
        {
          if ( *v24 != *v25 )
          {
            __asm { tzcnt   r15, rax }
            LODWORD(_R15) = (_DWORD)v25 + ((unsigned int)_R15 >> 3) - (_DWORD)v17;
            goto LABEL_33;
          }
          ++v25;
LABEL_21:
          ++v24;
        }
        if ( (unsigned __int64)v25 < v15 - 3 && *(_DWORD *)v24 == *(_DWORD *)v25 )
        {
          v25 = (__int64 *)((char *)v25 + 4);
          v24 = (_QWORD *)((char *)v24 + 4);
        }
        if ( (unsigned __int64)v25 < v15 - 1 && *(_WORD *)v24 == *(_WORD *)v25 )
        {
          v25 = (__int64 *)((char *)v25 + 2);
          v24 = (_QWORD *)((char *)v24 + 2);
        }
        if ( (unsigned __int64)v25 < v15 && *(_BYTE *)v24 == *(_BYTE *)v25 )
        {
          LODWORD(v25) = (_DWORD)v25 + 1;
        }
        LODWORD(_R15) = (_DWORD)v25 - (_DWORD)v17;
      }
      else
      {
        if ( *v24 == v17->m128i_i64[0] )
        {
          v25 = &v17->m128i_i64[1];
          goto LABEL_21;
        }
        __asm { tzcnt   r15, rax }
        LODWORD(_R15) = (unsigned int)_R15 >> 3;
      }
LABEL_33:
      if ( (unsigned int)_R15 >= 4 )
      {
        goto LABEL_140;
      }
      v11 = v104;
LABEL_35:
      v29 = v120;
      goto LABEL_36;
    }
    v29 = v120;
    if ( v22 >= v120 )
    {
      v36 = v13 - v22;
      if ( v36 >= v15 - (unsigned __int64)v17 )
      {
        v36 = v15 - (_QWORD)v17;
      }
      v37 = &v17->m128i_i8[v36];
      v38 = (_QWORD *)(v111 + v22 - v120);
      v39 = (char *)v17;
      if ( v17 >= (const __m128i *)(v37 - 7) )
      {
        while ( v39 < v37 - 7 )
        {
          if ( *v38 != *(_QWORD *)v39 )
          {
            __asm { tzcnt   r15, rax }
            LODWORD(_R15) = (_DWORD)v39 + ((unsigned int)_R15 >> 3) - (_DWORD)v17;
            goto LABEL_63;
          }
          v39 += 8;
LABEL_51:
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
        LODWORD(_R15) = (_DWORD)v39 - (_DWORD)v17;
      }
      else
      {
        if ( *v38 == v17->m128i_i64[0] )
        {
          v39 = &v17->m128i_i8[8];
          goto LABEL_51;
        }
        __asm { tzcnt   r15, rax }
        LODWORD(_R15) = (unsigned int)_R15 >> 3;
      }
LABEL_63:
      if ( (unsigned int)_R15 >= 4 )
      {
LABEL_64:
        LOWORD(v105) = v23;
LABEL_140:
        v46 = v104;
        goto LABEL_141;
      }
      v11 = v104;
    }
LABEL_36:
    v30 = (unsigned __int64)(unsigned int)(-1640531535 * v17->m128i_i32[0]) >> 18;
    v31 = *(_DWORD *)(v8 + 4 * v30);
    LODWORD(v23) = v21 - v31;
    *(_DWORD *)(v8 + 4 * v30) = v21;
    LODWORD(v105) = v21 - v31;
    if ( v21 - v31 > 0xFFFF )
    {
      goto LABEL_133;
    }
    if ( v31 >= v13 )
    {
      break;
    }
    if ( v31 >= v29 )
    {
      v54 = v13 - v31;
      v55 = (char *)v17;
      if ( v54 >= v15 - (unsigned __int64)v17 )
      {
        v54 = v15 - (_QWORD)v17;
      }
      v56 = (_QWORD *)(v111 + v31 - v29);
      v57 = &v17->m128i_i8[v54];
      if ( v17 >= (const __m128i *)(v57 - 7) )
      {
        while ( v55 < v57 - 7 )
        {
          if ( *v56 != *(_QWORD *)v55 )
          {
            __asm { tzcnt   r15, rax }
            LODWORD(_R15) = (_DWORD)v55 + ((unsigned int)_R15 >> 3) - (_DWORD)v17;
            goto LABEL_130;
          }
          v55 += 8;
LABEL_118:
          ++v56;
        }
        if ( v55 < v57 - 3 && *(_DWORD *)v56 == *(_DWORD *)v55 )
        {
          v55 += 4;
          v56 = (_QWORD *)((char *)v56 + 4);
        }
        if ( v55 < v57 - 1 && *(_WORD *)v56 == *(_WORD *)v55 )
        {
          v55 += 2;
          v56 = (_QWORD *)((char *)v56 + 2);
        }
        if ( v55 < v57 && *(_BYTE *)v56 == *v55 )
        {
          LODWORD(v55) = (_DWORD)v55 + 1;
        }
        LODWORD(_R15) = (_DWORD)v55 - (_DWORD)v17;
      }
      else
      {
        if ( v17->m128i_i64[0] == *v56 )
        {
          v55 = &v17->m128i_i8[8];
          goto LABEL_118;
        }
        __asm { tzcnt   r15, rax }
        LODWORD(_R15) = (unsigned int)_R15 >> 3;
      }
LABEL_130:
      if ( (unsigned int)_R15 >= 4 )
      {
        goto LABEL_64;
      }
    }
LABEL_133:
    if ( a7 == 1 && v21 - v29 < 0xFFF7 )
    {
      v60 = (unsigned __int64 *)v112((int)v115, (int)v17, v21, v15, *(_QWORD *)(v8 + 262184), v29);
      v19 = v103;
      v23 = *v60;
      v105 = *v60;
      _R15 = HIDWORD(*v60);
      if ( (int)HIDWORD(*v60) >= 4 )
      {
        goto LABEL_140;
      }
    }
    v11 = v104;
    v17 = (const __m128i *)((char *)v17 + (((char *)v17 - (char *)v19) >> 9) + 1);
LABEL_175:
    if ( (unsigned __int64)v17 > v114 )
    {
      v18 = v108;
LABEL_177:
      v10 = v109;
      goto LABEL_178;
    }
  }
  v32 = v15 - 7;
  v33 = (_QWORD *)(v11 + v31 - v13);
  v34 = (__int64 *)v17;
  if ( (unsigned __int64)v17 >= v15 - 7 )
  {
    while ( (unsigned __int64)v34 < v32 )
    {
      if ( *v33 != *v34 )
      {
        __asm { tzcnt   r15, rax }
        LODWORD(_R15) = (_DWORD)v34 + ((unsigned int)_R15 >> 3) - (_DWORD)v17;
        goto LABEL_82;
      }
      ++v34;
LABEL_70:
      ++v33;
    }
    if ( (unsigned __int64)v34 < v15 - 3 && *(_DWORD *)v33 == *(_DWORD *)v34 )
    {
      v34 = (__int64 *)((char *)v34 + 4);
      v33 = (_QWORD *)((char *)v33 + 4);
    }
    if ( (unsigned __int64)v34 < v15 - 1 && *(_WORD *)v33 == *(_WORD *)v34 )
    {
      v34 = (__int64 *)((char *)v34 + 2);
      v33 = (_QWORD *)((char *)v33 + 2);
    }
    if ( (unsigned __int64)v34 < v15 && *(_BYTE *)v33 == *(_BYTE *)v34 )
    {
      LODWORD(v34) = (_DWORD)v34 + 1;
    }
    LODWORD(_R15) = (_DWORD)v34 - (_DWORD)v17;
  }
  else
  {
    if ( *v33 == v17->m128i_i64[0] )
    {
      v34 = &v17->m128i_i64[1];
      goto LABEL_70;
    }
    __asm { tzcnt   r15, rax }
    LODWORD(_R15) = (unsigned int)_R15 >> 3;
  }
LABEL_82:
  if ( (unsigned int)_R15 < 4 )
  {
    v19 = v103;
    goto LABEL_133;
  }
  v43 = &v17->m128i_i8[1];
  v23 = (0xCF1BBCDCBFA56300uLL * *(__int64 *)((char *)v17->m128i_i64 + 1)) >> 50;
  v44 = *(_DWORD *)(v8 + 4 * v23 + 0x10000);
  v45 = v21 - v44 + 1;
  if ( v45 > 0xFFFF || v44 < v106 )
  {
    LODWORD(v23) = v105;
    v19 = v103;
    goto LABEL_140;
  }
  v46 = v104;
  if ( (unsigned __int64)v17 >= v114 )
  {
    v19 = v103;
  }
  else
  {
    v47 = (__int64 *)((char *)v17->m128i_i64 + 1);
    v48 = (_QWORD *)(v104 + v44 - v106);
    if ( (unsigned __int64)v43 >= v32 )
    {
      while ( (unsigned __int64)v47 < v32 )
      {
        if ( *v48 != *v47 )
        {
          __asm { tzcnt   rax, rax }
          v51 = ((unsigned int)_RAX >> 3) - (_DWORD)v43 + (_DWORD)v47;
          goto LABEL_105;
        }
        ++v47;
LABEL_93:
        ++v48;
      }
      if ( (unsigned __int64)v47 < v15 - 3 && *(_DWORD *)v48 == *(_DWORD *)v47 )
      {
        v47 = (_QWORD *)((char *)v47 + 4);
        v48 = (_QWORD *)((char *)v48 + 4);
      }
      if ( (unsigned __int64)v47 < v15 - 1 && *(_WORD *)v48 == *(_WORD *)v47 )
      {
        v47 = (_QWORD *)((char *)v47 + 2);
        v48 = (_QWORD *)((char *)v48 + 2);
      }
      if ( (unsigned __int64)v47 < v15 && *(_BYTE *)v48 == *(_BYTE *)v47 )
      {
        LODWORD(v47) = (_DWORD)v47 + 1;
      }
      v51 = (_DWORD)v47 - (_DWORD)v43;
    }
    else
    {
      if ( *v48 == *(__int64 *)((char *)v17->m128i_i64 + 1) )
      {
        v47 = (__int64 *)((char *)&v17->m128i_i64[1] + 1);
        goto LABEL_93;
      }
      __asm { tzcnt   rcx, r8 }
      v51 = (unsigned int)_RCX >> 3;
    }
LABEL_105:
    v19 = v103;
    if ( v51 > (unsigned int)_R15 )
    {
      *(_DWORD *)(v8 + 4 * v23 + 0x10000) = v21 + 1;
      v17 = (const __m128i *)((char *)v17 + 1);
      LODWORD(v23) = v45;
      LODWORD(_R15) = v51;
      LOWORD(v105) = v45;
      goto LABEL_141;
    }
  }
  LODWORD(v23) = v105;
LABEL_141:
  while ( (int)v17 - v46 > (unsigned int)v23 && v17 > v19 && v17[-1].m128i_i8[15] == v17->m128i_i8[~(_DWORD)v23] )
  {
    v17 = (const __m128i *)((char *)v17 - 1);
    LODWORD(_R15) = _R15 + 1;
  }
  v61 = v21 + 1;
  v107 = v17;
  v62 = v21 + 1;
  for ( i = 0LL; i < 2; ++i )
  {
    v64 = *(__int64 *)((char *)v17->m128i_i64 + i + 1);
    *(_DWORD *)(v8 + 4 * ((0xCF1BBCDCBFA56300uLL * v64) >> 50) + 0x10000) = v62++;
  }
  v65 = (__m128i *)(v9 + 1);
  v66 = v9;
  v67 = v9;
  v68 = v9;
  v69 = (__m128i *)(v9 + 1);
  *(_DWORD *)(v8 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)v17->m128i_i32 + 1)) >> 18)) = v61;
  v70 = (char *)v17 - (char *)v19;
  if ( !a6 || (unsigned __int64)&v65->m128i_u64[1] + v70 + v70 / 0xFFuLL <= v108 )
  {
    if ( (unsigned __int64)v70 < 0xF )
    {
      *v9 = 16 * v70;
    }
    else
    {
      v71 = v70 - 15;
      *v9 = -16;
      if ( (unsigned __int64)(v70 - 15) >= 0xFF )
      {
        v72 = v71 * (unsigned __int128)0x8080808080808081uLL;
        BYTE8(v72) = -1;
        memset_thunk_772440563353939046(v9 + 1, SDWORD2(v72), v71 / 0xFF);
        v19 = v103;
        v69 = (__m128i *)((char *)v69 + v71 / 0xFF);
        LOWORD(v23) = v105;
        v68 = v9;
        v71 %= 0xFFuLL;
      }
      v69->m128i_i8[0] = v71;
      v69 = (__m128i *)((char *)v69 + 1);
      v17 = v107;
    }
    v73 = (__m128i *)((char *)v69 + v70);
    v74 = v19;
    if ( (unsigned __int64)((char *)v69 - (char *)v19 + 31) > 0x3E && v70 >= 32 )
    {
      v75 = (char *)v19 - (char *)v69;
      do
      {
        v70 -= 32LL;
        v76 = _mm_loadu_si128(v74);
        v74 += 2;
        v69[1] = _mm_loadu_si128((__m128i *)((char *)v69 + v75 + 16));
        *v69 = v76;
        v69 += 2;
      }
      while ( v70 >= 32 );
    }
    if ( v69 < v73 )
    {
      v77 = (char *)v74 - (char *)v69;
      do
      {
        v69->m128i_i64[0] = *(__int64 *)((char *)v69->m128i_i64 + v77);
        v69 = (__m128i *)((char *)v69 + 8);
      }
      while ( v69 < v73 );
    }
    v78 = (int)_R15;
    v73->m128i_i16[0] = v23;
    v9 = &v73->m128i_i8[2];
    v79 = (int)_R15 - 4LL;
    if ( !a6 || (unsigned __int64)&v9[v79 / 0xFF + 6] <= v108 )
    {
      v80 = *v68;
      if ( v79 < 0xF )
      {
        *v67 = v80 + v79;
      }
      else
      {
        v81 = (int)_R15 - 19LL;
        *v67 = v80 + 15;
        if ( v81 >= 0x1FE )
        {
          v82 = v81 / 0x1FE;
          v81 %= 0x1FEuLL;
          do
          {
            *(_WORD *)v9 = -1;
            v9 += 2;
            --v82;
          }
          while ( v82 );
        }
        if ( v81 >= 0xFF )
        {
          LOBYTE(v81) = v81 + 1;
          *v9++ = -1;
        }
        *v9++ = v81;
      }
      v11 = v104;
      v17 = (const __m128i *)((char *)v17 + v78);
      v13 = v106;
      v8 = a1;
      v83 = v106 + (_DWORD)v17 - v104;
      v19 = v17;
      v103 = v17;
      v84 = v83 - 2;
      if ( v83 - 2 < v110 )
      {
        v103 = v17;
        if ( (__int64)v17->m128i_i64 - v104 > 5 )
        {
          *(_DWORD *)(a1
                    + 4 * ((0xCF1BBCDCBFA56300uLL * *(__int64 *)((char *)&v17[-1].m128i_i64[1] + 3)) >> 50)
                    + 0x10000) = v83 - 5;
        }
        *(_DWORD *)(a1 + 4 * ((0xCF1BBCDCBFA56300uLL * *(__int64 *)((char *)&v17[-1].m128i_i64[1] + 5)) >> 50) + 0x10000) = v83 - 3;
        *(_DWORD *)(a1 + 4 * ((0xCF1BBCDCBFA56300uLL * *(__int64 *)((char *)&v17[-1].m128i_i64[1] + 6)) >> 50) + 0x10000) = v84;
        *(_DWORD *)(a1
                  + 4
                  * ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)&v17[-1].m128i_i32[3] + 2)) >> 18)) = v84;
        *(_DWORD *)(a1
                  + 4
                  * ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)&v17[-1].m128i_i32[3] + 3)) >> 18)) = v83 - 1;
      }
      v15 = v113;
      goto LABEL_175;
    }
  }
  v9 = v66;
  if ( a6 == 2 )
  {
    v18 = v108;
    v86 = (char *)v17 - (char *)v19;
    v87 = ((char *)v17 - (char *)v19 + 240) / 0xFFuLL + (char *)v17 - (char *)v19 + 1;
    if ( (unsigned __int64)&v66[v87] <= v108 - 3 )
    {
      if ( (unsigned int)_R15 > 255 * (v108 - 3 - v87 - (unsigned __int64)v66) + 18 )
      {
        LODWORD(_R15) = 255 * (v108 - 3 - v87 - (_DWORD)v66) + 18;
      }
      if ( (__int64)(v108 + (unsigned int)_R15 - v87 - (_QWORD)v66 + 2) >= 12 )
      {
        if ( (unsigned __int64)v86 < 0xF )
        {
          *v66 = 16 * v86;
        }
        else
        {
          v88 = v86 - 15;
          *v66 = -16;
          if ( (unsigned __int64)(v86 - 15) >= 0xFF )
          {
            v89 = v88 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v89) = -1;
            memset_thunk_772440563353939046(v65, SDWORD2(v89), v88 / 0xFF);
            v19 = v103;
            v65 = (__m128i *)((char *)v65 + v88 / 0xFF);
            LOWORD(v23) = v105;
            v18 = v108;
            v88 %= 0xFFuLL;
          }
          v65->m128i_i8[0] = v88;
          v65 = (__m128i *)((char *)v65 + 1);
        }
        v90 = (__m128i *)((char *)v65 + v86);
        if ( (unsigned __int64)((char *)v65 - (char *)v19 + 31) > 0x3E && v86 >= 32 )
        {
          v91 = (char *)v19 - (char *)v65;
          do
          {
            v86 -= 32LL;
            v92 = _mm_loadu_si128(v19);
            v19 += 2;
            v65[1] = _mm_loadu_si128((__m128i *)((char *)v65 + v91 + 16));
            *v65 = v92;
            v65 += 2;
          }
          while ( v86 >= 32 );
        }
        if ( v65 < v90 )
        {
          v93 = (char *)v19 - (char *)v65;
          do
          {
            v65->m128i_i64[0] = *(__int64 *)((char *)v65->m128i_i64 + v93);
            v65 = (__m128i *)((char *)v65 + 8);
          }
          while ( v65 < v90 );
        }
        v90->m128i_i16[0] = v23;
        v9 = &v90->m128i_i8[2];
        v94 = *v66;
        v95 = (int)_R15 - 4LL;
        if ( v95 < 0xF )
        {
          *v66 = v94 + v95;
        }
        else
        {
          v96 = (int)_R15 - 19LL;
          *v66 = v94 + 15;
          if ( v96 >= 0x1FE )
          {
            v97 = v96 / 0x1FE;
            v96 %= 0x1FEuLL;
            do
            {
              *(_WORD *)v9 = -1;
              v9 += 2;
              --v97;
            }
            while ( v97 );
          }
          if ( v96 >= 0xFF )
          {
            LOBYTE(v96) = v96 + 1;
            *v9++ = -1;
          }
          *v9++ = v96;
        }
        v19 = (const __m128i *)((char *)v17 + (int)_R15);
        v103 = v19;
      }
    }
    goto LABEL_177;
  }
  return 0LL;
}
