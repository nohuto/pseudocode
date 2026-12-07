/*
 * XREFs of LZ4_compress_fast_extState
 * Callers:
 *     RtlCompressBufferLz4
 * Callees:
 *     LZ4_compressBound
 *     LZ4_initStream
 *     LZ4_NbCommonBytes
 *     LZ4_writeLE16
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall LZ4_compress_fast_extState(void *a1, unsigned __int64 a2, __int8 *a3, int a4, int a5)
{
  __int64 v5; // rbx
  __int8 *v6; // rdi
  unsigned int *v8; // r12
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r13
  __int16 v12; // r11
  const __m128i *v13; // r14
  const __m128i *v14; // rdx
  int v15; // r8d
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // rax
  __int16 v19; // r10
  __int64 v20; // r11
  const __m128i *v21; // r12
  __int64 v22; // rbx
  unsigned int v23; // ecx
  _DWORD *v24; // rbx
  char *v25; // r13
  __int64 v26; // r15
  __m128i *v27; // rdi
  unsigned int v28; // r12d
  unsigned int v29; // edx
  size_t v30; // r13
  __m128i *v31; // rdx
  __int64 v32; // rax
  signed __int64 v33; // rcx
  __m128i v34; // xmm0
  signed __int64 v35; // r14
  __m128i *v36; // rdi
  unsigned __int64 v37; // r15
  _QWORD *v38; // r14
  _QWORD *v39; // rcx
  _QWORD *v40; // rbx
  unsigned int v41; // ecx
  char v42; // al
  unsigned int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rax
  __int8 *v46; // rdi
  unsigned __int64 v47; // rcx
  __int64 v48; // rbx
  size_t v49; // r13
  __int8 *v50; // rcx
  size_t v51; // r15
  _BYTE *v52; // rdi
  unsigned __int128 v53; // rax
  int v54; // edi
  __int64 v55; // rcx
  __int64 v56; // r15
  const __m128i *v57; // rdx
  int v58; // r11d
  const __m128i *v59; // r14
  unsigned __int64 v60; // rcx
  int v61; // r9d
  int v62; // r10d
  __int64 v63; // rax
  unsigned int v64; // r8d
  int v65; // r9d
  __int64 v66; // r11
  unsigned int v67; // ebx
  const __m128i *v68; // r12
  _DWORD *v69; // r13
  __int8 *v70; // rcx
  __int64 v71; // rbx
  __m128i *v72; // rdi
  unsigned int v73; // r12d
  unsigned int v74; // edx
  __int64 v75; // rax
  __m128i *v76; // rdx
  __int64 v77; // rax
  signed __int64 v78; // rcx
  __m128i v79; // xmm0
  signed __int64 v80; // r14
  __m128i *v81; // rdi
  unsigned __int64 v82; // rax
  _QWORD *v83; // r14
  _QWORD *v84; // rcx
  _QWORD *v85; // rbx
  unsigned int v86; // ecx
  char v87; // al
  unsigned int v88; // ecx
  __int64 v89; // rax
  __int64 v90; // rax
  __int8 *v91; // rdi
  unsigned __int64 v92; // rcx
  __int64 v93; // rax
  __int8 *v94; // rax
  size_t v95; // r15
  __int8 *v96; // rcx
  size_t v97; // rsi
  _BYTE *v98; // rdi
  unsigned __int128 v99; // rax
  int v100; // edi
  __int64 v101; // rdx
  __int64 v102; // r15
  int v103; // r13d
  __int16 v104; // r11
  const __m128i *v105; // r14
  const __m128i *v106; // rdx
  int v107; // r8d
  int v108; // r10d
  __int64 v109; // rcx
  __int64 v110; // rax
  __int16 v111; // r9
  __int64 v112; // r11
  const __m128i *v113; // r12
  __int64 v114; // rbx
  unsigned int v115; // ecx
  _DWORD *v116; // rbx
  unsigned int v117; // ecx
  unsigned __int64 v118; // r8
  char *v119; // r13
  __m128i *v120; // rdi
  unsigned int v121; // r12d
  unsigned int v122; // edx
  size_t v123; // r13
  __m128i *v124; // rdx
  __int64 v125; // rax
  signed __int64 v126; // rcx
  __m128i v127; // xmm0
  signed __int64 v128; // r14
  __m128i *v129; // rdi
  unsigned __int64 v130; // rax
  _QWORD *v131; // r14
  _QWORD *v132; // rcx
  _QWORD *v133; // rbx
  unsigned int v134; // r8d
  char v135; // al
  unsigned int v136; // r8d
  __int64 v137; // rax
  __int64 v138; // rax
  __int8 *v139; // rdi
  unsigned __int64 v140; // rcx
  __int64 v141; // rbx
  size_t v142; // r15
  __int8 *v143; // r9
  size_t v144; // rsi
  _BYTE *v145; // rdi
  unsigned __int128 v146; // rax
  int v147; // edi
  __int64 v148; // rcx
  _QWORD *v149; // rdx
  __int64 v150; // r13
  __int64 v151; // r15
  const __m128i *v152; // r14
  unsigned __int64 v153; // rcx
  int v154; // r9d
  int v155; // r10d
  __int64 v156; // rax
  __int64 v157; // r11
  unsigned int v158; // r8d
  __int64 v159; // rbx
  unsigned __int64 v160; // r12
  _DWORD *v161; // r15
  unsigned int v162; // ecx
  unsigned __int64 v163; // r8
  __int8 *v164; // r9
  __m128i *v165; // rdi
  unsigned int v166; // ebx
  unsigned int v167; // edx
  size_t v168; // r12
  __m128i *v169; // rdx
  __int64 v170; // rax
  signed __int64 v171; // rcx
  __m128i v172; // xmm0
  signed __int64 v173; // r14
  __m128i *v174; // rdi
  unsigned __int64 v175; // rax
  _QWORD *v176; // r14
  _QWORD *v177; // rcx
  _QWORD *v178; // rbx
  unsigned int v179; // r8d
  char v180; // al
  unsigned int v181; // r8d
  __int64 v182; // rax
  __int8 *v183; // rdi
  unsigned __int64 v184; // rcx
  __int64 v185; // rax
  __int8 *v186; // rax
  __int64 v187; // rcx
  size_t v188; // r13
  __int8 *v189; // r9
  size_t v190; // rsi
  _BYTE *v191; // rdi
  unsigned __int128 v192; // rax
  int v193; // edi
  unsigned int *inited; // [rsp+20h] [rbp-78h]
  __int64 v196; // [rsp+28h] [rbp-70h]
  __int64 v197; // [rsp+28h] [rbp-70h]
  unsigned __int64 v198; // [rsp+28h] [rbp-70h]
  unsigned __int64 v199; // [rsp+30h] [rbp-68h]
  __int64 v200; // [rsp+30h] [rbp-68h]
  __int64 v201; // [rsp+30h] [rbp-68h]
  const __m128i *v202; // [rsp+38h] [rbp-60h]
  char *v203; // [rsp+38h] [rbp-60h]
  __int8 *v204; // [rsp+38h] [rbp-60h]
  unsigned __int64 v205; // [rsp+40h] [rbp-58h]
  const __m128i *v206; // [rsp+40h] [rbp-58h]
  const __m128i *v207; // [rsp+40h] [rbp-58h]
  _QWORD *v208; // [rsp+40h] [rbp-58h]
  __int8 *v209; // [rsp+48h] [rbp-50h]
  __int8 *v210; // [rsp+48h] [rbp-50h]
  char *v211; // [rsp+48h] [rbp-50h]
  __int64 v212; // [rsp+50h] [rbp-48h]
  unsigned __int64 v213; // [rsp+50h] [rbp-48h]
  unsigned __int64 v214; // [rsp+50h] [rbp-48h]

  v5 = a4;
  v6 = a3;
  inited = (unsigned int *)LZ4_initStream(a1);
  v8 = inited;
  if ( a5 >= (int)LZ4_compressBound(v5) )
  {
    if ( (int)v5 < 65547 )
    {
      v9 = 0;
      if ( (unsigned int)v5 <= 0x7E000000 )
      {
        if ( !(_DWORD)v5 )
        {
LABEL_5:
          *v6 = 0;
          return 1;
        }
        v10 = inited[4100];
        v11 = v5 + a2;
        inited[4102] += v5;
        v205 = v5 + a2 - 11;
        v12 = a2 - v10;
        v212 = v5 + a2;
        v196 = a2 - v10;
        inited[4100] = v10 + v5;
        v199 = v5 + a2 - 5;
        v13 = (const __m128i *)a2;
        inited[4101] = 3;
        if ( (int)v5 >= 13 )
        {
          *((_WORD *)inited + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)a2) >> 19)) = v10;
          v14 = (const __m128i *)(a2 + 1);
LABEL_8:
          v15 = 1;
          v16 = 64;
          v17 = (unsigned int)(-1640531535 * v14->m128i_i32[0]) >> 19;
          while ( 1 )
          {
            v18 = v15;
            v202 = v14;
            v19 = (_WORD)v14 - v12;
            v15 = v16 >> 6;
            v20 = (unsigned int)v17;
            v21 = v14;
            ++v16;
            v14 = (const __m128i *)((char *)v14 + v18);
            if ( (unsigned __int64)v14 > v205 )
            {
              break;
            }
            v22 = *((unsigned __int16 *)inited + v17);
            v23 = -1640531535 * v14->m128i_i32[0];
            v24 = (_DWORD *)(v196 + v22);
            *((_WORD *)inited + v20) = v19;
            v12 = v196;
            v17 = v23 >> 19;
            if ( *v24 == v21->m128i_i32[0] )
            {
              if ( (unsigned __int64)v24 > a2 && v21[-1].m128i_i8[15] == *((_BYTE *)v24 - 1) )
              {
                do
                {
                  v21 = (const __m128i *)((char *)v21 - 1);
                  v24 = (_DWORD *)((char *)v24 - 1);
                }
                while ( v21 > v13 && (unsigned __int64)v24 > a2 && v21[-1].m128i_i8[15] == *((_BYTE *)v24 - 1) );
                v202 = v21;
              }
              v209 = v6;
              v25 = v6;
              v26 = (unsigned int)((_DWORD)v21 - (_DWORD)v13);
              v27 = (__m128i *)(v6 + 1);
              if ( (unsigned int)v26 < 0xF )
              {
                *v25 = 16 * ((_BYTE)v21 - (_BYTE)v13);
              }
              else
              {
                v28 = v26 - 15;
                *v25 = -16;
                if ( (unsigned int)(v26 - 15) >= 0xFF )
                {
                  v29 = v28 / 0xFF;
                  v30 = v28 / 0xFF;
                  LOBYTE(v29) = -1;
                  memset_thunk_772440563353939046(v27, v29, v30);
                  v27 = (__m128i *)((char *)v27 + v30);
                  do
                  {
                    LOBYTE(v28) = v28 + 1;
                    --v30;
                  }
                  while ( v30 );
                  v25 = v209;
                }
                v27->m128i_i8[0] = v28;
                v27 = (__m128i *)((char *)v27 + 1);
                v21 = v202;
              }
              v31 = (__m128i *)((char *)v27 + v26);
              if ( (unsigned __int64)((char *)v27 - (char *)v13 + 31) > 0x3E && (unsigned int)v26 >= 0x20uLL )
              {
                v32 = v26;
                v33 = (char *)v13 - (char *)v27;
                do
                {
                  v32 -= 32LL;
                  v34 = _mm_loadu_si128(v13);
                  v13 += 2;
                  v27[1] = _mm_loadu_si128((__m128i *)((char *)v27 + v33 + 16));
                  *v27 = v34;
                  v27 += 2;
                }
                while ( v32 >= 32 );
              }
              if ( v27 < v31 )
              {
                v35 = (char *)v13 - (char *)v27;
                do
                {
                  v27->m128i_i64[0] = *(__int64 *)((char *)v27->m128i_i64 + v35);
                  v27 = (__m128i *)((char *)v27 + 8);
                }
                while ( v27 < v31 );
              }
              v36 = v31;
              v37 = v199 - 7;
              while ( 1 )
              {
                LZ4_writeLE16(v36, (_WORD)v21 - (_WORD)v24);
                v38 = (__int64 *)((char *)v21->m128i_i64 + 4);
                v6 = &v36->m128i_i8[2];
                v39 = v24 + 1;
                v40 = (__int64 *)((char *)v21->m128i_i64 + 4);
                if ( (unsigned __int64)v21->m128i_u64 + 4 >= v37 )
                {
                  while ( (unsigned __int64)v40 < v37 )
                  {
                    if ( *v39 != *v40 )
                    {
                      v41 = (_DWORD)v40 - (_DWORD)v38 + LZ4_NbCommonBytes(*v39 ^ *v40);
                      goto LABEL_50;
                    }
                    ++v40;
LABEL_38:
                    ++v39;
                  }
                  if ( (unsigned __int64)v40 < v199 - 3 && *(_DWORD *)v39 == *(_DWORD *)v40 )
                  {
                    v40 = (_QWORD *)((char *)v40 + 4);
                    v39 = (_QWORD *)((char *)v39 + 4);
                  }
                  if ( (unsigned __int64)v40 < v199 - 1 && *(_WORD *)v39 == *(_WORD *)v40 )
                  {
                    v40 = (_QWORD *)((char *)v40 + 2);
                    v39 = (_QWORD *)((char *)v39 + 2);
                  }
                  if ( (unsigned __int64)v40 < v199 && *(_BYTE *)v39 == *(_BYTE *)v40 )
                  {
                    LODWORD(v40) = (_DWORD)v40 + 1;
                  }
                  v41 = (_DWORD)v40 - (_DWORD)v38;
                }
                else
                {
                  if ( *v39 == *v38 )
                  {
                    v40 = (__int64 *)((char *)&v21->m128i_i64[1] + 4);
                    goto LABEL_38;
                  }
                  v41 = LZ4_NbCommonBytes(*v39 ^ *v38);
                }
LABEL_50:
                v21 = (const __m128i *)((char *)v21 + v41 + 4);
                v42 = *v25;
                if ( v41 < 0xF )
                {
                  *v25 = v41 + v42;
                }
                else
                {
                  v43 = v41 - 15;
                  *v25 = v42 + 15;
                  *(_DWORD *)v6 = -1;
                  if ( v43 >= 0x3FC )
                  {
                    v44 = v43 / 0x3FC;
                    do
                    {
                      v6 += 4;
                      v43 -= 1020;
                      *(_DWORD *)v6 = -1;
                      --v44;
                    }
                    while ( v44 );
                  }
                  v45 = v43 / 0xFF;
                  v46 = &v6[v45];
                  *v46 = v43 + v45;
                  v6 = v46 + 1;
                }
                v13 = v21;
                if ( (unsigned __int64)v21 >= v205 )
                {
                  goto LABEL_60;
                }
                v12 = v196;
                *((_WORD *)inited
                + ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)&v21[-1].m128i_i32[3] + 2)) >> 19)) = (_WORD)v21 - v196 - 2;
                v47 = (unsigned __int64)(unsigned int)(-1640531535 * v21->m128i_i32[0]) >> 19;
                v48 = *((unsigned __int16 *)inited + v47);
                *((_WORD *)inited + v47) = (_WORD)v21 - v196;
                v24 = (_DWORD *)(v196 + v48);
                if ( *v24 != v21->m128i_i32[0] )
                {
                  v14 = (const __m128i *)&v21->m128i_i8[1];
                  goto LABEL_8;
                }
                v25 = v6;
                v36 = (__m128i *)(v6 + 1);
                *v25 = 0;
              }
            }
          }
LABEL_60:
          v11 = v212;
        }
        v49 = v11 - (_QWORD)v13;
        v50 = v6;
        if ( v49 < 0xF )
        {
          *v6 = 16 * v49;
          v54 = (_DWORD)v6 + 1;
        }
        else
        {
          *v6 = -16;
          v51 = v49 - 15;
          v52 = v6 + 1;
          if ( v49 - 15 >= 0xFF )
          {
            v53 = v51 * (unsigned __int128)0x8080808080808081uLL;
            BYTE8(v53) = -1;
            memset_thunk_772440563353939046(v52, SDWORD2(v53), v51 / 0xFF);
            v52 += v51 / 0xFF;
            v51 %= 0xFFuLL;
          }
          v50 = v52;
          *v52 = v51;
          v54 = (_DWORD)v52 + 1;
        }
        memmove(v50 + 1, v13, v49);
        return (unsigned int)(v54 + v49 - (_DWORD)a3);
      }
      return v9;
    }
    if ( (unsigned int)v5 <= 0x7E000000 )
    {
      v55 = inited[4100];
      v56 = v5 + a2;
      inited[4102] += v5;
      v57 = (const __m128i *)(a2 + 1);
      inited[4101] = 2;
      v58 = a2 - v55;
      v59 = (const __m128i *)a2;
      v200 = a2 - v55;
      inited[4100] = v55 + v5;
      inited[(0xCF1BBCDCBB000000uLL * *(_QWORD *)a2) >> 52] = v55;
      v60 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(a2 + 1)) >> 52;
LABEL_69:
      v61 = 1;
      v62 = 64;
      while ( 1 )
      {
        v63 = v61;
        v206 = v57;
        v64 = (_DWORD)v57 - v58;
        v65 = v62;
        v66 = (unsigned int)v60;
        ++v62;
        v61 = v65 >> 6;
        v67 = v8[(unsigned int)v60];
        v68 = v57;
        v57 = (const __m128i *)((char *)v57 + v63);
        if ( (unsigned __int64)v57 > v56 - 11 )
        {
          break;
        }
        v69 = (_DWORD *)(v200 + v67);
        v60 = (0xCF1BBCDCBB000000uLL * v57->m128i_i64[0]) >> 52;
        inited[v66] = v64;
        if ( v67 + 0xFFFF >= v64 && *v69 == v68->m128i_i32[0] )
        {
          if ( (unsigned __int64)v69 > a2 && v68[-1].m128i_i8[15] == *((_BYTE *)v69 - 1) )
          {
            do
            {
              v68 = (const __m128i *)((char *)v68 - 1);
              v69 = (_DWORD *)((char *)v69 - 1);
            }
            while ( (unsigned __int64)v69 > a2 && v68 > v59 && v68[-1].m128i_i8[15] == *((_BYTE *)v69 - 1) );
            v206 = v68;
          }
          v70 = v6;
          v71 = (unsigned int)((_DWORD)v68 - (_DWORD)v59);
          v203 = v6;
          v72 = (__m128i *)(v6 + 1);
          if ( (unsigned int)v71 < 0xF )
          {
            *v70 = 16 * ((_BYTE)v68 - (_BYTE)v59);
          }
          else
          {
            v73 = v71 - 15;
            *v70 = -16;
            if ( (unsigned int)(v71 - 15) >= 0xFF )
            {
              v74 = v73 / 0xFF;
              LOBYTE(v74) = -1;
              memset_thunk_772440563353939046(v72, v74, v73 / 0xFF);
              v75 = v73 / 0xFF;
              v72 = (__m128i *)((char *)v72 + v75);
              do
              {
                LOBYTE(v73) = v73 + 1;
                --v75;
              }
              while ( v75 );
            }
            v72->m128i_i8[0] = v73;
            v72 = (__m128i *)((char *)v72 + 1);
            v68 = v206;
          }
          v76 = (__m128i *)((char *)v72 + v71);
          if ( (unsigned __int64)((char *)v72 - (char *)v59 + 31) > 0x3E && (unsigned int)v71 >= 0x20uLL )
          {
            v77 = v71;
            v78 = (char *)v59 - (char *)v72;
            do
            {
              v77 -= 32LL;
              v79 = _mm_loadu_si128(v59);
              v59 += 2;
              v72[1] = _mm_loadu_si128((__m128i *)((char *)v72 + v78 + 16));
              *v72 = v79;
              v72 += 2;
            }
            while ( v77 >= 32 );
          }
          if ( v72 < v76 )
          {
            v80 = (char *)v59 - (char *)v72;
            do
            {
              v72->m128i_i64[0] = *(__int64 *)((char *)v72->m128i_i64 + v80);
              v72 = (__m128i *)((char *)v72 + 8);
            }
            while ( v72 < v76 );
          }
          v81 = v76;
          while ( 1 )
          {
            LZ4_writeLE16(v81, (_WORD)v68 - (_WORD)v69);
            v82 = v56 - 12;
            v83 = (__int64 *)((char *)v68->m128i_i64 + 4);
            v6 = &v81->m128i_i8[2];
            v84 = v69 + 1;
            v85 = (__int64 *)((char *)v68->m128i_i64 + 4);
            if ( (unsigned __int64)v68->m128i_u64 + 4 >= v56 - 12 )
            {
              while ( (unsigned __int64)v85 < v82 )
              {
                if ( *v84 != *v85 )
                {
                  v86 = (_DWORD)v85 - (_DWORD)v83 + LZ4_NbCommonBytes(*v84 ^ *v85);
                  goto LABEL_112;
                }
                ++v85;
LABEL_100:
                v82 = v56 - 12;
                ++v84;
              }
              if ( (unsigned __int64)v85 < v56 - 8 && *(_DWORD *)v84 == *(_DWORD *)v85 )
              {
                v85 = (_QWORD *)((char *)v85 + 4);
                v84 = (_QWORD *)((char *)v84 + 4);
              }
              if ( (unsigned __int64)v85 < v56 - 6 && *(_WORD *)v84 == *(_WORD *)v85 )
              {
                v85 = (_QWORD *)((char *)v85 + 2);
                v84 = (_QWORD *)((char *)v84 + 2);
              }
              if ( (unsigned __int64)v85 < v56 - 5 && *(_BYTE *)v84 == *(_BYTE *)v85 )
              {
                LODWORD(v85) = (_DWORD)v85 + 1;
              }
              v86 = (_DWORD)v85 - (_DWORD)v83;
            }
            else
            {
              if ( *v84 == *v83 )
              {
                v85 = (__int64 *)((char *)&v68->m128i_i64[1] + 4);
                goto LABEL_100;
              }
              v86 = LZ4_NbCommonBytes(*v84 ^ *v83);
            }
LABEL_112:
            v68 = (const __m128i *)((char *)v68 + v86 + 4);
            v87 = *v203;
            if ( v86 < 0xF )
            {
              *v203 = v86 + v87;
            }
            else
            {
              v88 = v86 - 15;
              *v203 = v87 + 15;
              *(_DWORD *)v6 = -1;
              if ( v88 >= 0x3FC )
              {
                v89 = v88 / 0x3FC;
                do
                {
                  v6 += 4;
                  v88 -= 1020;
                  *(_DWORD *)v6 = -1;
                  --v89;
                }
                while ( v89 );
              }
              v90 = v88 / 0xFF;
              v91 = &v6[v90];
              *v91 = v88 + v90;
              v6 = v91 + 1;
            }
            v59 = v68;
            if ( (unsigned __int64)v68 >= v56 - 11 )
            {
              goto LABEL_123;
            }
            v58 = v200;
            inited[(0xCF1BBCDCBB000000uLL * *(__int64 *)((char *)&v68[-1].m128i_i64[1] + 6)) >> 52] = (_DWORD)v68 - v200 - 2;
            v92 = (0xCF1BBCDCBB000000uLL * v68->m128i_i64[0]) >> 52;
            v93 = inited[v92];
            inited[v92] = (_DWORD)v68 - v200;
            v69 = (_DWORD *)(v200 + v93);
            if ( (int)v93 + 0xFFFF < (unsigned int)((_DWORD)v68 - v200) || *v69 != v68->m128i_i32[0] )
            {
              v57 = (const __m128i *)&v68->m128i_i8[1];
              v8 = inited;
              v60 = (0xCF1BBCDCBB000000uLL * v57->m128i_i64[0]) >> 52;
              goto LABEL_69;
            }
            v94 = v6;
            v81 = (__m128i *)(v6 + 1);
            v203 = v94;
            *v94 = 0;
          }
        }
        v58 = v200;
        v8 = inited;
      }
LABEL_123:
      v95 = v56 - (_QWORD)v59;
      v96 = v6;
      if ( v95 < 0xF )
      {
        *v6 = 16 * v95;
        v100 = (_DWORD)v6 + 1;
      }
      else
      {
        *v6 = -16;
        v97 = v95 - 15;
        v98 = v6 + 1;
        if ( v95 - 15 >= 0xFF )
        {
          v99 = v97 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v99) = -1;
          memset_thunk_772440563353939046(v98, SDWORD2(v99), v97 / 0xFF);
          v98 += v97 / 0xFF;
          v97 %= 0xFFuLL;
        }
        v96 = v98;
        *v98 = v97;
        v100 = (_DWORD)v98 + 1;
      }
      memmove(v96 + 1, v59, v95);
      return (unsigned int)(v100 + v95 - (_DWORD)a3);
    }
    return 0;
  }
  if ( (int)v5 >= 65547 )
  {
    if ( (unsigned int)v5 <= 0x7E000000 )
    {
      v148 = inited[4100];
      v149 = (_QWORD *)(a2 + 1);
      inited[4102] += v5;
      v150 = v5 + a2;
      inited[4101] = 2;
      v151 = a2 - v148;
      v198 = (unsigned __int64)&a3[a5];
      v152 = (const __m128i *)a2;
      v201 = a2 - v148;
      inited[4100] = v148 + v5;
      inited[(0xCF1BBCDCBB000000uLL * *(_QWORD *)a2) >> 52] = v148;
      v153 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)(a2 + 1)) >> 52;
      v9 = 0;
LABEL_201:
      v154 = 1;
      v155 = 64;
      while ( 1 )
      {
        v156 = v154;
        v157 = (unsigned int)v153;
        v208 = v149;
        v158 = (_DWORD)v149 - v151;
        v154 = v155++ >> 6;
        v159 = v8[(unsigned int)v153];
        v160 = (unsigned __int64)v149;
        v149 = (_QWORD *)((char *)v149 + v156);
        if ( (unsigned __int64)v149 > v150 - 11 )
        {
LABEL_258:
          v188 = v150 - (_QWORD)v152;
          v189 = v6;
          if ( (unsigned __int64)&v6[(v188 + 240) / 0xFF + 1 + v188] <= v198 )
          {
            if ( v188 < 0xF )
            {
              *v6 = 16 * v188;
              v193 = (_DWORD)v6 + 1;
            }
            else
            {
              *v6 = -16;
              v190 = v188 - 15;
              v191 = v6 + 1;
              if ( v188 - 15 >= 0xFF )
              {
                v192 = v190 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v192) = -1;
                memset_thunk_772440563353939046(v191, SDWORD2(v192), v190 / 0xFF);
                v191 += v190 / 0xFF;
                LOBYTE(v190) = v190 / 0xFF + v190;
              }
              v189 = v191;
              *v191 = v190;
              v193 = (_DWORD)v191 + 1;
            }
            memmove(v189 + 1, v152, v188);
            return (unsigned int)(v193 - (_DWORD)a3 + v188);
          }
          return v9;
        }
        v161 = (_DWORD *)(v159 + v151);
        v153 = (0xCF1BBCDCBB000000uLL * *v149) >> 52;
        inited[v157] = v158;
        if ( (int)v159 + 0xFFFF >= v158 && *v161 == *(_DWORD *)v160 )
        {
          break;
        }
        v151 = v201;
        v8 = inited;
      }
      if ( (unsigned __int64)v161 > a2 && *(_BYTE *)(v160 - 1) == *((_BYTE *)v161 - 1) )
      {
        do
        {
          --v160;
          v161 = (_DWORD *)((char *)v161 - 1);
        }
        while ( (unsigned __int64)v161 > a2
             && v160 > (unsigned __int64)v152
             && *(_BYTE *)(v160 - 1) == *((_BYTE *)v161 - 1) );
        v208 = (_QWORD *)v160;
      }
      v211 = v6;
      v162 = v160 - (_DWORD)v152;
      v163 = (unsigned int)(v160 - (_DWORD)v152);
      v164 = v6;
      v214 = v163;
      v165 = (__m128i *)(v6 + 1);
      if ( (unsigned __int64)&v165->m128i_u64[1] + v162 / 0xFF + v162 <= v198 )
      {
        if ( v162 < 0xF )
        {
          *v164 = 16 * v162;
        }
        else
        {
          v166 = v162 - 15;
          *v164 = -16;
          if ( v162 - 15 >= 0xFF )
          {
            v167 = v166 / 0xFF;
            v168 = v166 / 0xFF;
            LOBYTE(v167) = -1;
            memset_thunk_772440563353939046(v165, v167, v168);
            v165 = (__m128i *)((char *)v165 + v168);
            do
            {
              LOBYTE(v166) = v166 + 1;
              --v168;
            }
            while ( v168 );
            v163 = v214;
            v160 = (unsigned __int64)v208;
          }
          v165->m128i_i8[0] = v166;
          v165 = (__m128i *)((char *)v165 + 1);
        }
        v169 = (__m128i *)((char *)v165 + v163);
        if ( (unsigned __int64)((char *)v165 - (char *)v152 + 31) > 0x3E && v163 >= 0x20 )
        {
          v170 = v163;
          v171 = (char *)v152 - (char *)v165;
          do
          {
            v170 -= 32LL;
            v172 = _mm_loadu_si128(v152);
            v152 += 2;
            v165[1] = _mm_loadu_si128((__m128i *)((char *)v165 + v171 + 16));
            *v165 = v172;
            v165 += 2;
          }
          while ( v170 >= 32 );
        }
        if ( v165 < v169 )
        {
          v173 = (char *)v152 - (char *)v165;
          do
          {
            v165->m128i_i64[0] = *(__int64 *)((char *)v165->m128i_i64 + v173);
            v165 = (__m128i *)((char *)v165 + 8);
          }
          while ( v165 < v169 );
        }
        v174 = v169;
        while ( 1 )
        {
          LZ4_writeLE16(v174, v160 - (_WORD)v161);
          v175 = v150 - 12;
          v176 = (_QWORD *)(v160 + 4);
          v6 = &v174->m128i_i8[2];
          v177 = v161 + 1;
          v178 = (_QWORD *)(v160 + 4);
          if ( v160 + 4 >= v150 - 12 )
          {
            while ( (unsigned __int64)v178 < v175 )
            {
              if ( *v177 != *v178 )
              {
                v179 = (_DWORD)v178 - (_DWORD)v176 + LZ4_NbCommonBytes(*v177 ^ *v178);
                goto LABEL_246;
              }
              ++v178;
LABEL_234:
              v175 = v150 - 12;
              ++v177;
            }
            if ( (unsigned __int64)v178 < v150 - 8 && *(_DWORD *)v177 == *(_DWORD *)v178 )
            {
              v178 = (_QWORD *)((char *)v178 + 4);
              v177 = (_QWORD *)((char *)v177 + 4);
            }
            if ( (unsigned __int64)v178 < v150 - 6 && *(_WORD *)v177 == *(_WORD *)v178 )
            {
              v178 = (_QWORD *)((char *)v178 + 2);
              v177 = (_QWORD *)((char *)v177 + 2);
            }
            if ( (unsigned __int64)v178 < v150 - 5 && *(_BYTE *)v177 == *(_BYTE *)v178 )
            {
              LODWORD(v178) = (_DWORD)v178 + 1;
            }
            v179 = (_DWORD)v178 - (_DWORD)v176;
          }
          else
          {
            if ( *v177 == *v176 )
            {
              v178 = (_QWORD *)(v160 + 12);
              goto LABEL_234;
            }
            v179 = LZ4_NbCommonBytes(*v177 ^ *v176);
          }
LABEL_246:
          v160 += v179 + 4LL;
          if ( (unsigned __int64)&v6[(v179 + 240) / 0xFF + 6] > v198 )
          {
            break;
          }
          v180 = *v211;
          if ( v179 < 0xF )
          {
            *v211 = v179 + v180;
          }
          else
          {
            v181 = v179 - 15;
            *v211 = v180 + 15;
            *(_DWORD *)v6 = -1;
            if ( v181 >= 0x3FC )
            {
              v182 = v181 / 0x3FC;
              do
              {
                v6 += 4;
                v181 -= 1020;
                *(_DWORD *)v6 = -1;
                --v182;
              }
              while ( v182 );
            }
            v183 = &v6[v181 / 0xFF];
            *v183 = v181 / 0xFF + v181;
            v6 = v183 + 1;
          }
          v152 = (const __m128i *)v160;
          if ( v160 >= v150 - 11 )
          {
            goto LABEL_258;
          }
          inited[(0xCF1BBCDCBB000000uLL * *(_QWORD *)(v160 - 2)) >> 52] = v160 - v201 - 2;
          v184 = (0xCF1BBCDCBB000000uLL * *(_QWORD *)v160) >> 52;
          v185 = inited[v184];
          inited[v184] = v160 - v201;
          v161 = (_DWORD *)(v201 + v185);
          if ( (int)v185 + 0xFFFF < (unsigned int)(v160 - v201) || *v161 != *(_DWORD *)v160 )
          {
            v151 = v201;
            v149 = (_QWORD *)(v160 + 1);
            v187 = *(_QWORD *)(v160 + 1);
            v8 = inited;
            v153 = (0xCF1BBCDCBB000000uLL * v187) >> 52;
            goto LABEL_201;
          }
          v186 = v6;
          v174 = (__m128i *)(v6 + 1);
          v211 = v186;
          *v186 = 0;
        }
      }
      return v9;
    }
    return 0;
  }
  v9 = 0;
  if ( (unsigned int)v5 > 0x7E000000 )
  {
    return v9;
  }
  if ( !(_DWORD)v5 )
  {
    if ( a5 <= 0 )
    {
      return v9;
    }
    goto LABEL_5;
  }
  v101 = inited[4100];
  v102 = v5 + a2;
  v103 = (int)a3;
  inited[4102] += v5;
  v104 = a2 - v101;
  v197 = a2 - v101;
  v105 = (const __m128i *)a2;
  inited[4101] = 3;
  v204 = &a3[a5];
  inited[4100] = v101 + v5;
  if ( (int)v5 < 13 )
  {
LABEL_191:
    v142 = v102 - (_QWORD)v105;
    v143 = v6;
    if ( &v6[v142 + 1 + (v142 + 240) / 0xFF] <= v204 )
    {
      if ( v142 < 0xF )
      {
        *v6 = 16 * v142;
        v147 = (_DWORD)v6 + 1;
      }
      else
      {
        *v6 = -16;
        v144 = v142 - 15;
        v145 = v6 + 1;
        if ( v142 - 15 >= 0xFF )
        {
          v146 = v144 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v146) = -1;
          memset_thunk_772440563353939046(v145, SDWORD2(v146), v144 / 0xFF);
          v145 += v144 / 0xFF;
          LOBYTE(v144) = v144 / 0xFF + v144;
        }
        v143 = v145;
        *v145 = v144;
        v147 = (_DWORD)v145 + 1;
      }
      memmove(v143 + 1, v105, v142);
      return (unsigned int)(v142 + v147 - v103);
    }
  }
  else
  {
    *((_WORD *)inited + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)a2) >> 19)) = v101;
    v106 = (const __m128i *)(a2 + 1);
LABEL_136:
    v107 = 1;
    v108 = 64;
    v109 = (unsigned int)(-1640531535 * v106->m128i_i32[0]) >> 19;
    do
    {
      v110 = v107;
      v207 = v106;
      v111 = (_WORD)v106 - v104;
      v107 = v108 >> 6;
      v112 = (unsigned int)v109;
      v113 = v106;
      ++v108;
      v106 = (const __m128i *)((char *)v106 + v110);
      if ( (unsigned __int64)v106 > v102 - 11 )
      {
LABEL_190:
        v103 = (int)a3;
        goto LABEL_191;
      }
      v114 = *((unsigned __int16 *)inited + v109);
      v115 = -1640531535 * v106->m128i_i32[0];
      v116 = (_DWORD *)(v197 + v114);
      *((_WORD *)inited + v112) = v111;
      v104 = v197;
      v109 = v115 >> 19;
    }
    while ( *v116 != v113->m128i_i32[0] );
    if ( (unsigned __int64)v116 > a2 && v113[-1].m128i_i8[15] == *((_BYTE *)v116 - 1) )
    {
      do
      {
        v113 = (const __m128i *)((char *)v113 - 1);
        v116 = (_DWORD *)((char *)v116 - 1);
      }
      while ( v113 > v105 && (unsigned __int64)v116 > a2 && v113[-1].m128i_i8[15] == *((_BYTE *)v116 - 1) );
      v207 = v113;
    }
    v210 = v6;
    v117 = (_DWORD)v113 - (_DWORD)v105;
    v118 = (unsigned int)((_DWORD)v113 - (_DWORD)v105);
    v119 = v6;
    v213 = v118;
    v120 = (__m128i *)(v6 + 1);
    if ( (char *)&v120->m128i_u64[1] + v117 + v117 / 0xFF <= v204 )
    {
      if ( v117 < 0xF )
      {
        *v119 = 16 * v117;
      }
      else
      {
        v121 = v117 - 15;
        *v119 = -16;
        if ( v117 - 15 >= 0xFF )
        {
          v122 = v121 / 0xFF;
          v123 = v121 / 0xFF;
          LOBYTE(v122) = -1;
          memset_thunk_772440563353939046(v120, v122, v123);
          v120 = (__m128i *)((char *)v120 + v123);
          do
          {
            LOBYTE(v121) = v121 + 1;
            --v123;
          }
          while ( v123 );
          v118 = v213;
          v119 = v210;
        }
        v120->m128i_i8[0] = v121;
        v120 = (__m128i *)((char *)v120 + 1);
        v113 = v207;
      }
      v124 = (__m128i *)((char *)v120 + v118);
      if ( (unsigned __int64)((char *)v120 - (char *)v105 + 31) > 0x3E && v118 >= 0x20 )
      {
        v125 = v118;
        v126 = (char *)v105 - (char *)v120;
        do
        {
          v125 -= 32LL;
          v127 = _mm_loadu_si128(v105);
          v105 += 2;
          v120[1] = _mm_loadu_si128((__m128i *)((char *)v120 + v126 + 16));
          *v120 = v127;
          v120 += 2;
        }
        while ( v125 >= 32 );
      }
      if ( v120 < v124 )
      {
        v128 = (char *)v105 - (char *)v120;
        do
        {
          v120->m128i_i64[0] = *(__int64 *)((char *)v120->m128i_i64 + v128);
          v120 = (__m128i *)((char *)v120 + 8);
        }
        while ( v120 < v124 );
      }
      v129 = v124;
      while ( 1 )
      {
        LZ4_writeLE16(v129, (_WORD)v113 - (_WORD)v116);
        v130 = v102 - 12;
        v131 = (__int64 *)((char *)v113->m128i_i64 + 4);
        v6 = &v129->m128i_i8[2];
        v132 = v116 + 1;
        v133 = (__int64 *)((char *)v113->m128i_i64 + 4);
        if ( (unsigned __int64)v113->m128i_u64 + 4 >= v102 - 12 )
        {
          while ( (unsigned __int64)v133 < v130 )
          {
            if ( *v132 != *v133 )
            {
              v134 = (_DWORD)v133 - (_DWORD)v131 + LZ4_NbCommonBytes(*v132 ^ *v133);
              goto LABEL_179;
            }
            ++v133;
LABEL_167:
            v130 = v102 - 12;
            ++v132;
          }
          if ( (unsigned __int64)v133 < v102 - 8 && *(_DWORD *)v132 == *(_DWORD *)v133 )
          {
            v133 = (_QWORD *)((char *)v133 + 4);
            v132 = (_QWORD *)((char *)v132 + 4);
          }
          if ( (unsigned __int64)v133 < v102 - 6 && *(_WORD *)v132 == *(_WORD *)v133 )
          {
            v133 = (_QWORD *)((char *)v133 + 2);
            v132 = (_QWORD *)((char *)v132 + 2);
          }
          if ( (unsigned __int64)v133 < v102 - 5 && *(_BYTE *)v132 == *(_BYTE *)v133 )
          {
            LODWORD(v133) = (_DWORD)v133 + 1;
          }
          v134 = (_DWORD)v133 - (_DWORD)v131;
        }
        else
        {
          if ( *v132 == *v131 )
          {
            v133 = (__int64 *)((char *)&v113->m128i_i64[1] + 4);
            goto LABEL_167;
          }
          v134 = LZ4_NbCommonBytes(*v132 ^ *v131);
        }
LABEL_179:
        v113 = (const __m128i *)((char *)v113 + v134 + 4);
        if ( &v6[(v134 + 240) / 0xFF + 6] > v204 )
        {
          break;
        }
        v135 = *v119;
        if ( v134 < 0xF )
        {
          *v119 = v134 + v135;
        }
        else
        {
          v136 = v134 - 15;
          *v119 = v135 + 15;
          *(_DWORD *)v6 = -1;
          if ( v136 >= 0x3FC )
          {
            v137 = v136 / 0x3FC;
            do
            {
              v6 += 4;
              v136 -= 1020;
              *(_DWORD *)v6 = -1;
              --v137;
            }
            while ( v137 );
          }
          v138 = v136 / 0xFF;
          v139 = &v6[v138];
          *v139 = v136 + v138;
          v6 = v139 + 1;
        }
        v105 = v113;
        if ( (unsigned __int64)v113 >= v102 - 11 )
        {
          goto LABEL_190;
        }
        v104 = v197;
        *((_WORD *)inited
        + ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)&v113[-1].m128i_i32[3] + 2)) >> 19)) = (_WORD)v113 - v197 - 2;
        v140 = (unsigned __int64)(unsigned int)(-1640531535 * v113->m128i_i32[0]) >> 19;
        v141 = *((unsigned __int16 *)inited + v140);
        *((_WORD *)inited + v140) = (_WORD)v113 - v197;
        v116 = (_DWORD *)(v197 + v141);
        if ( *v116 != v113->m128i_i32[0] )
        {
          v106 = (const __m128i *)&v113->m128i_i8[1];
          goto LABEL_136;
        }
        v119 = v6;
        v129 = (__m128i *)(v6 + 1);
        *v119 = 0;
      }
    }
  }
  return v9;
}
