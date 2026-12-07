/*
 * XREFs of LZ4_compress_force_prefix
 * Callers:
 *     RtlLz4CompressDictPrefix
 * Callees:
 *     CsanWrite16NoCheck
 *     LZ4_compressBound
 *     LZ4_NbCommonBytes
 *     LZ4_renormDictT
 *     memmove
 *     memset_0
 */

__int64 __fastcall LZ4_compress_force_prefix(__int64 a1, const __m128i *a2, __int8 *a3, __int64 a4, int a5)
{
  _DWORD *v7; // rbx
  __int64 v8; // rax
  const __m128i *v9; // rsi
  int v10; // r10d
  int v11; // eax
  const __m128i *v12; // r9
  __int64 v13; // r10
  const __m128i *v14; // r14
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  const __m128i *v17; // r12
  __int8 *v18; // rdi
  __int64 v19; // r12
  int v20; // r8d
  int v21; // r10d
  __int64 v22; // rax
  unsigned int *v23; // r11
  __int64 v24; // rbx
  const __m128i *v25; // r13
  unsigned int v26; // edx
  __int64 v27; // rcx
  _DWORD *v28; // r15
  char *v29; // r12
  __int64 v30; // rbx
  __m128i *v31; // rdi
  unsigned int v32; // ebp
  unsigned int v33; // edx
  size_t v34; // r12
  __m128i *v35; // rdx
  __int64 v36; // rax
  signed __int64 v37; // rcx
  __m128i v38; // xmm0
  signed __int64 v39; // r14
  unsigned __int64 v40; // r14
  __m128i *v41; // rdi
  _QWORD *v42; // rbp
  _QWORD *v43; // rcx
  __int64 *v44; // rbx
  unsigned int v45; // ecx
  char v46; // al
  unsigned int v47; // ecx
  __int64 v48; // rax
  __int8 *v49; // rdi
  unsigned __int64 v50; // rcx
  __int64 v51; // rax
  size_t v52; // rsi
  __int8 *v53; // rcx
  size_t v54; // rbp
  unsigned __int128 v55; // rax
  unsigned int v56; // esi
  __int8 *v57; // rbp
  __int8 *v58; // rdi
  unsigned int v59; // r15d
  int v60; // r8d
  int v61; // r10d
  __int64 v62; // rax
  unsigned int *v63; // r11
  __int64 v64; // rbx
  unsigned __int64 v65; // r13
  unsigned int v66; // edx
  unsigned __int64 v67; // rcx
  char *v68; // rbp
  unsigned int v69; // ecx
  unsigned __int64 v70; // r12
  char *v71; // r15
  __m128i *v72; // rdi
  unsigned int v73; // ebx
  unsigned int v74; // edx
  size_t v75; // r15
  __m128i *v76; // rdx
  __int64 v77; // rax
  signed __int64 v78; // rcx
  __m128i v79; // xmm0
  signed __int64 v80; // r14
  __m128i *v81; // rdi
  unsigned __int64 v82; // r12
  _QWORD *v83; // rcx
  _QWORD *v84; // rbp
  __int64 *v85; // rbx
  unsigned int v86; // r8d
  char v87; // al
  unsigned int v88; // r8d
  __int64 v89; // rax
  __int64 v90; // rax
  __int8 *v91; // rdi
  unsigned __int64 v92; // rcx
  __int64 v93; // rax
  size_t v94; // rsi
  __int8 *v95; // r9
  size_t v96; // rbp
  unsigned __int128 v97; // rax
  __int64 v99; // [rsp+20h] [rbp-58h]
  __int8 *v100; // [rsp+20h] [rbp-58h]
  char *v101; // [rsp+28h] [rbp-50h]
  unsigned __int64 v102; // [rsp+28h] [rbp-50h]
  unsigned __int64 v103; // [rsp+30h] [rbp-48h]
  __int8 *v104; // [rsp+38h] [rbp-40h]
  int v107; // [rsp+90h] [rbp+18h]

  v107 = (int)a3;
  v7 = (_DWORD *)a1;
  LZ4_renormDictT(a1);
  v8 = (unsigned int)v7[4102];
  v9 = a2 + 256;
  v10 = v7[4100];
  v7[4102] = v8 + 4096;
  v103 = (unsigned __int64)a2 - v8;
  v7[4100] = v10 + 4096;
  v7[4101] = 2;
  v11 = LZ4_compressBound(4096);
  v14 = a2;
  v7[(0xCF1BBCDCBB000000uLL * v15) >> 52] = v13;
  v16 = (0xCF1BBCDCBB000000uLL * v12->m128i_i64[0]) >> 52;
  if ( a5 < v11 )
  {
    v57 = &a2->m128i_i8[-v13];
    v58 = a3;
    v100 = v57;
    v102 = (unsigned __int64)&a3[a5];
LABEL_64:
    v59 = 0;
    v60 = 1;
    v61 = 64;
    while ( 1 )
    {
      v62 = v60;
      v63 = &v7[v16];
      v64 = *v63;
      v60 = v61 >> 6;
      v65 = (unsigned __int64)v12;
      v66 = (_DWORD)v12 - (_DWORD)v57;
      v12 = (const __m128i *)((char *)v12 + v62);
      ++v61;
      if ( v12 > (const __m128i *)&v9[-1].m128i_u8[5] )
      {
LABEL_122:
        v94 = (char *)v9 - (char *)v14;
        v95 = v58;
        if ( (unsigned __int64)&v58[v94 + 1 + (v94 + 240) / 0xFF] <= v102 )
        {
          if ( v94 < 0xF )
          {
            *v58 = 16 * v94;
          }
          else
          {
            *v58 = -16;
            v96 = v94 - 15;
            ++v58;
            if ( v94 - 15 >= 0xFF )
            {
              v97 = v96 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v97) = -1;
              memset_0(v58, SDWORD2(v97), v96 / 0xFF);
              v58 += v96 / 0xFF;
              LOBYTE(v96) = v96 / 0xFF + v96;
            }
            v95 = v58;
            *v58 = v96;
          }
          memmove(v95 + 1, v14, v94);
          v59 = v94 + (_DWORD)v58 + 1 - v107;
        }
        goto LABEL_129;
      }
      v67 = 0xCF1BBCDCBB000000uLL * v12->m128i_i64[0];
      v68 = &v57[v64];
      *v63 = v66;
      v16 = v67 >> 52;
      if ( (int)v64 + 0xFFFF >= v66 && *(_DWORD *)v68 == *(_DWORD *)v65 )
      {
        break;
      }
      v7 = (_DWORD *)a1;
      v57 = v100;
    }
    if ( (unsigned __int64)v68 > v103 )
    {
      do
      {
        if ( *(_BYTE *)(v65 - 1) != *(v68 - 1) )
        {
          break;
        }
        --v65;
        --v68;
      }
      while ( v65 > (unsigned __int64)v14 && (unsigned __int64)v68 > v103 );
    }
    v104 = v58;
    v69 = v65 - (_DWORD)v14;
    v70 = (unsigned int)(v65 - (_DWORD)v14);
    v71 = v58;
    v72 = (__m128i *)(v58 + 1);
    if ( (unsigned __int64)&v72->m128i_u64[1] + v69 / 0xFF + v69 <= v102 )
    {
      if ( v69 < 0xF )
      {
        *v71 = 16 * v69;
      }
      else
      {
        v73 = v69 - 15;
        *v71 = -16;
        if ( v69 - 15 >= 0xFF )
        {
          v74 = v73 / 0xFF;
          v75 = v73 / 0xFF;
          LOBYTE(v74) = -1;
          memset_0(v72, v74, v75);
          v72 = (__m128i *)((char *)v72 + v75);
          do
          {
            LOBYTE(v73) = v73 + 1;
            --v75;
          }
          while ( v75 );
          v71 = v104;
        }
        v72->m128i_i8[0] = v73;
        v72 = (__m128i *)((char *)v72 + 1);
      }
      v76 = (__m128i *)((char *)v72 + v70);
      if ( (unsigned __int64)((char *)v72 - (char *)v14 + 31) > 0x3E && v70 >= 0x20 )
      {
        v77 = (unsigned int)(v65 - (_DWORD)v14);
        v78 = (char *)v14 - (char *)v72;
        do
        {
          v77 -= 32LL;
          v79 = _mm_loadu_si128(v14);
          v14 += 2;
          v72[1] = _mm_loadu_si128((__m128i *)((char *)v72 + v78 + 16));
          *v72 = v79;
          v72 += 2;
        }
        while ( v77 >= 32 );
      }
      if ( v72 < v76 )
      {
        v80 = (char *)v14 - (char *)v72;
        do
        {
          v72->m128i_i64[0] = *(__int64 *)((char *)v72->m128i_i64 + v80);
          v72 = (__m128i *)((char *)v72 + 8);
        }
        while ( v72 < v76 );
      }
      v81 = v76;
      v82 = (unsigned __int64)v9[-1].m128i_u64 + 4;
      while ( 1 )
      {
        CsanWrite16NoCheck(v81, v65 - (_WORD)v68);
        v83 = v68 + 4;
        v58 = &v81->m128i_i8[2];
        v84 = (_QWORD *)(v65 + 4);
        v85 = (__int64 *)(v65 + 4);
        if ( v65 + 4 >= v82 )
        {
          while ( (unsigned __int64)v85 < v82 )
          {
            if ( *v83 != *v85 )
            {
              v86 = (_DWORD)v85 - (_DWORD)v84 + LZ4_NbCommonBytes(*v83 ^ *v85);
              goto LABEL_108;
            }
            ++v85;
LABEL_96:
            ++v83;
          }
          if ( v85 < &v9[-1].m128i_i64[1] && *(_DWORD *)v83 == *(_DWORD *)v85 )
          {
            v85 = (__int64 *)((char *)v85 + 4);
            v83 = (_QWORD *)((char *)v83 + 4);
          }
          if ( v85 < (__int64 *)((char *)&v9[-1].m128i_i64[1] + 2) && *(_WORD *)v83 == *(_WORD *)v85 )
          {
            v85 = (__int64 *)((char *)v85 + 2);
            v83 = (_QWORD *)((char *)v83 + 2);
          }
          if ( v85 < (__int64 *)((char *)&v9[-1].m128i_i64[1] + 3) && *(_BYTE *)v83 == *(_BYTE *)v85 )
          {
            LODWORD(v85) = (_DWORD)v85 + 1;
          }
          v86 = (_DWORD)v85 - (_DWORD)v84;
        }
        else
        {
          if ( *v83 == *v84 )
          {
            v85 = (__int64 *)(v65 + 12);
            goto LABEL_96;
          }
          v86 = LZ4_NbCommonBytes(*v83 ^ *v84);
        }
LABEL_108:
        v65 += v86 + 4LL;
        if ( (unsigned __int64)&v58[(v86 + 240) / 0xFF + 6] > v102 )
        {
          break;
        }
        v87 = *v71;
        if ( v86 < 0xF )
        {
          *v71 = v86 + v87;
        }
        else
        {
          v88 = v86 - 15;
          *v71 = v87 + 15;
          *(_DWORD *)v58 = -1;
          if ( v88 >= 0x3FC )
          {
            v89 = v88 / 0x3FC;
            do
            {
              v58 += 4;
              v88 -= 1020;
              *(_DWORD *)v58 = -1;
              --v89;
            }
            while ( v89 );
          }
          v90 = v88 / 0xFF;
          v91 = &v58[v90];
          *v91 = v88 + v90;
          v58 = v91 + 1;
        }
        v14 = (const __m128i *)v65;
        if ( v65 >= (unsigned __int64)v9[-1].m128i_u64 + 5 )
        {
          v59 = 0;
          goto LABEL_122;
        }
        v7 = (_DWORD *)a1;
        *(_DWORD *)(a1 + 4 * ((0xCF1BBCDCBB000000uLL * *(_QWORD *)(v65 - 2)) >> 52)) = v65 - (_DWORD)v100 - 2;
        v92 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)v65) >> 52;
        v93 = *(unsigned int *)(a1 + 4 * v92);
        *(_DWORD *)(a1 + 4 * v92) = v65 - (_DWORD)v100;
        v68 = &v100[v93];
        if ( (int)v93 + 0xFFFF < (unsigned int)(v65 - (_DWORD)v100) || *(_DWORD *)v68 != *(_DWORD *)v65 )
        {
          v57 = v100;
          v12 = (const __m128i *)(v65 + 1);
          v16 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(v65 + 1)) >> 52;
          goto LABEL_64;
        }
        v71 = v58;
        v81 = (__m128i *)(v58 + 1);
        *v71 = 0;
      }
    }
    v59 = 0;
LABEL_129:
    v56 = v59;
  }
  else
  {
    v17 = a2;
    v18 = a3;
    v19 = (__int64)v17->m128i_i64 - v13;
    v99 = v19;
LABEL_3:
    v20 = 1;
    v21 = 64;
    while ( 1 )
    {
      v22 = v20;
      v23 = &v7[v16];
      v24 = *v23;
      v25 = v12;
      v20 = v21 >> 6;
      v26 = (_DWORD)v12 - v19;
      v12 = (const __m128i *)((char *)v12 + v22);
      ++v21;
      if ( v12 > (const __m128i *)&v9[-1].m128i_u8[5] )
      {
        break;
      }
      v27 = v12->m128i_i64[0];
      v28 = (_DWORD *)(v19 + v24);
      *v23 = v26;
      v16 = (0xCF1BBCDCBB000000uLL * v27) >> 52;
      if ( (int)v24 + 0xFFFF >= v26 && *v28 == v25->m128i_i32[0] )
      {
        if ( (unsigned __int64)v28 > v103 )
        {
          do
          {
            if ( v25[-1].m128i_i8[15] != *((_BYTE *)v28 - 1) )
            {
              break;
            }
            v25 = (const __m128i *)((char *)v25 - 1);
            v28 = (_DWORD *)((char *)v28 - 1);
          }
          while ( v25 > v14 && (unsigned __int64)v28 > v103 );
        }
        v101 = v18;
        v29 = v18;
        v30 = (unsigned int)((_DWORD)v25 - (_DWORD)v14);
        v31 = (__m128i *)(v18 + 1);
        if ( (unsigned int)v30 < 0xF )
        {
          *v29 = 16 * ((_BYTE)v25 - (_BYTE)v14);
        }
        else
        {
          v32 = v30 - 15;
          *v29 = -16;
          if ( (unsigned int)(v30 - 15) >= 0xFF )
          {
            v33 = v32 / 0xFF;
            v34 = v32 / 0xFF;
            LOBYTE(v33) = -1;
            memset_0(v31, v33, v34);
            v31 = (__m128i *)((char *)v31 + v34);
            do
            {
              LOBYTE(v32) = v32 + 1;
              --v34;
            }
            while ( v34 );
            v29 = v101;
          }
          v31->m128i_i8[0] = v32;
          v31 = (__m128i *)((char *)v31 + 1);
        }
        v35 = (__m128i *)((char *)v31 + v30);
        if ( (unsigned __int64)((char *)v31 - (char *)v14 + 31) > 0x3E && (unsigned int)v30 >= 0x20uLL )
        {
          v36 = (unsigned int)((_DWORD)v25 - (_DWORD)v14);
          v37 = (char *)v14 - (char *)v31;
          do
          {
            v36 -= 32LL;
            v38 = _mm_loadu_si128(v14);
            v14 += 2;
            v31[1] = _mm_loadu_si128((__m128i *)((char *)v31 + v37 + 16));
            *v31 = v38;
            v31 += 2;
          }
          while ( v36 >= 32 );
        }
        if ( v31 < v35 )
        {
          v39 = (char *)v14 - (char *)v31;
          do
          {
            v31->m128i_i64[0] = *(__int64 *)((char *)v31->m128i_i64 + v39);
            v31 = (__m128i *)((char *)v31 + 8);
          }
          while ( v31 < v35 );
        }
        v40 = (unsigned __int64)v9[-1].m128i_u64 + 4;
        v41 = v35;
        while ( 1 )
        {
          CsanWrite16NoCheck(v41, (_WORD)v25 - (_WORD)v28);
          v42 = (__int64 *)((char *)v25->m128i_i64 + 4);
          v18 = &v41->m128i_i8[2];
          v43 = v28 + 1;
          v44 = (__int64 *)((char *)v25->m128i_i64 + 4);
          if ( (unsigned __int64)v25->m128i_u64 + 4 >= v40 )
          {
            while ( (unsigned __int64)v44 < v40 )
            {
              if ( *v43 != *v44 )
              {
                v45 = (_DWORD)v44 - (_DWORD)v42 + LZ4_NbCommonBytes(*v43 ^ *v44);
                goto LABEL_46;
              }
              ++v44;
LABEL_34:
              ++v43;
            }
            if ( v44 < &v9[-1].m128i_i64[1] && *(_DWORD *)v43 == *(_DWORD *)v44 )
            {
              v44 = (__int64 *)((char *)v44 + 4);
              v43 = (_QWORD *)((char *)v43 + 4);
            }
            if ( v44 < (__int64 *)((char *)&v9[-1].m128i_i64[1] + 2) && *(_WORD *)v43 == *(_WORD *)v44 )
            {
              v44 = (__int64 *)((char *)v44 + 2);
              v43 = (_QWORD *)((char *)v43 + 2);
            }
            if ( v44 < (__int64 *)((char *)&v9[-1].m128i_i64[1] + 3) && *(_BYTE *)v43 == *(_BYTE *)v44 )
            {
              LODWORD(v44) = (_DWORD)v44 + 1;
            }
            v45 = (_DWORD)v44 - (_DWORD)v42;
          }
          else
          {
            if ( *v43 == *v42 )
            {
              v44 = (__int64 *)((char *)&v25->m128i_i64[1] + 4);
              goto LABEL_34;
            }
            v45 = LZ4_NbCommonBytes(*v43 ^ *v42);
          }
LABEL_46:
          v25 = (const __m128i *)((char *)v25 + v45 + 4);
          v46 = *v29;
          if ( v45 < 0xF )
          {
            *v29 = v46 + v45;
          }
          else
          {
            v47 = v45 - 15;
            *v29 = v46 + 15;
            *(_DWORD *)v18 = -1;
            if ( v47 >= 0x3FC )
            {
              v48 = v47 / 0x3FC;
              do
              {
                v18 += 4;
                v47 -= 1020;
                *(_DWORD *)v18 = -1;
                --v48;
              }
              while ( v48 );
            }
            v49 = &v18[v47 / 0xFF];
            *v49 = v47 / 0xFF + v47;
            v18 = v49 + 1;
          }
          v14 = v25;
          if ( v25 >= (const __m128i *)&v9[-1].m128i_u8[5] )
          {
            goto LABEL_57;
          }
          v7 = (_DWORD *)a1;
          v19 = v99;
          *(_DWORD *)(a1 + 4 * ((0xCF1BBCDCBB000000uLL * *(__int64 *)((char *)&v25[-1].m128i_i64[1] + 6)) >> 52)) = (_DWORD)v25 - v99 - 2;
          v50 = (0xCF1BBCDCBB000000uLL * v25->m128i_i64[0]) >> 52;
          v51 = *(unsigned int *)(a1 + 4 * v50);
          *(_DWORD *)(a1 + 4 * v50) = (_DWORD)v25 - v99;
          v28 = (_DWORD *)(v99 + v51);
          if ( (int)v51 + 0xFFFF < (unsigned int)((_DWORD)v25 - v99) || *v28 != v25->m128i_i32[0] )
          {
            v12 = (const __m128i *)&v25->m128i_i8[1];
            v16 = (0xCF1BBCDCBB000000uLL * *(__int64 *)((char *)v25->m128i_i64 + 1)) >> 52;
            goto LABEL_3;
          }
          v40 = (unsigned __int64)v9[-1].m128i_u64 + 4;
          v29 = v18;
          v41 = (__m128i *)(v18 + 1);
          *v29 = 0;
        }
      }
      v7 = (_DWORD *)a1;
    }
LABEL_57:
    v52 = (char *)v9 - (char *)v14;
    v53 = v18;
    if ( v52 < 0xF )
    {
      *v18 = 16 * v52;
    }
    else
    {
      *v18 = -16;
      v54 = v52 - 15;
      ++v18;
      if ( v52 - 15 >= 0xFF )
      {
        v55 = v54 * (unsigned __int128)0x8080808080808081uLL;
        BYTE8(v55) = -1;
        memset_0(v18, SDWORD2(v55), v54 / 0xFF);
        v18 += v54 / 0xFF;
        v54 %= 0xFFuLL;
      }
      v53 = v18;
      *v18 = v54;
    }
    memmove(v53 + 1, v14, v52);
    v56 = (_DWORD)v18 + 1 + v52 - v107;
  }
  *(_QWORD *)(a1 + 0x4000) = a2;
  *(_DWORD *)(a1 + 16408) = 4096;
  return v56;
}
