/*
 * XREFs of LZ4_compress_fast_extState
 * Callers:
 *     RtlCompressBufferLz4
 * Callees:
 *     CsanWrite16NoCheck
 *     LZ4_NbCommonBytes
 *     memmove
 *     memset_0
 */

__int64 __fastcall LZ4_compress_fast_extState(unsigned int *a1, char *a2, __int8 *a3, int a4, int a5)
{
  __int8 *v5; // r11
  __int64 v6; // rbp
  unsigned int v7; // r8d
  _QWORD *v8; // r9
  unsigned int *v9; // r10
  int v10; // eax
  __int64 v12; // rdx
  char *v13; // r13
  unsigned __int64 v14; // r12
  char *v15; // r15
  const __m128i *v16; // rsi
  __int8 *v17; // rbx
  const __m128i *v18; // rcx
  int v19; // r9d
  int v20; // r10d
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r11
  __int64 v24; // rdx
  const __m128i *v25; // r14
  __int16 v26; // r8
  char *v27; // rdi
  unsigned int v28; // edx
  char *v29; // r12
  __int64 v30; // r13
  __m128i *v31; // rbx
  unsigned int v32; // ebp
  unsigned int v33; // edx
  size_t v34; // r15
  __m128i *v35; // rdx
  __int64 v36; // rax
  signed __int64 v37; // rcx
  __m128i v38; // xmm0
  signed __int64 v39; // rsi
  __m128i *v40; // rbx
  unsigned __int64 v41; // rbp
  _QWORD *v42; // rsi
  _QWORD *v43; // rcx
  char *v44; // rdi
  unsigned int v45; // ecx
  char v46; // al
  unsigned int v47; // ecx
  __int64 v48; // rax
  __int8 *v49; // rbx
  unsigned __int64 v50; // rcx
  __int64 v51; // rdi
  size_t v52; // r13
  __int8 *v53; // rcx
  size_t v54; // rbp
  unsigned __int128 v55; // rax
  __int64 v56; // rcx
  unsigned __int64 v57; // rbx
  const __m128i *v58; // rdx
  unsigned __int64 v59; // r15
  char *v60; // r12
  const __m128i *v61; // rsi
  __int8 *v62; // rdi
  unsigned __int64 v63; // rcx
  int v64; // ebp
  unsigned __int64 v65; // rcx
  int v66; // r9d
  __int64 v67; // r11
  unsigned int *v68; // r10
  __int64 v69; // rax
  const __m128i *v70; // r14
  unsigned int v71; // r8d
  unsigned __int64 v72; // rcx
  char *v73; // rbx
  char *v74; // r12
  __int64 v75; // r13
  __m128i *v76; // rdi
  unsigned int v77; // ebp
  unsigned int v78; // edx
  size_t v79; // r15
  __m128i *v80; // rdx
  __int64 v81; // rax
  signed __int64 v82; // rcx
  __m128i v83; // xmm0
  signed __int64 v84; // rsi
  unsigned __int64 v85; // rbp
  __m128i *v86; // rdi
  _QWORD *v87; // rsi
  _QWORD *v88; // rcx
  _QWORD *v89; // rbx
  unsigned int v90; // ecx
  char v91; // al
  unsigned int v92; // ecx
  __int64 v93; // rax
  __int8 *v94; // rdi
  unsigned __int64 v95; // rcx
  __int64 v96; // rax
  __int8 *v97; // rcx
  size_t v98; // r13
  size_t v99; // rbp
  _BYTE *v100; // rdi
  unsigned __int128 v101; // rax
  _BYTE *v102; // rcx
  int v103; // edi
  void *v104; // rcx
  __int64 v105; // r8
  char *v106; // rbx
  char *v107; // r12
  unsigned __int64 v108; // r15
  const __m128i *v109; // rsi
  unsigned __int64 v110; // r13
  __int8 *v111; // rdi
  const __m128i *v112; // rcx
  int v113; // r9d
  int v114; // r11d
  __int64 v115; // rdx
  __int64 v116; // rax
  _WORD *v117; // r10
  const __m128i *v118; // r14
  __int16 v119; // r8
  char *v120; // rbx
  unsigned int v121; // edx
  unsigned int v122; // ecx
  char *v123; // r13
  __m128i *v124; // rdi
  unsigned __int64 v125; // r12
  unsigned int v126; // ebp
  unsigned int v127; // edx
  size_t v128; // r15
  __m128i *v129; // rdx
  __int64 v130; // rax
  signed __int64 v131; // rcx
  __m128i v132; // xmm0
  signed __int64 v133; // rsi
  unsigned __int64 v134; // rbp
  __m128i *v135; // rdi
  _QWORD *v136; // rsi
  _QWORD *v137; // rcx
  _QWORD *v138; // rbx
  unsigned int v139; // r8d
  char v140; // al
  unsigned int v141; // r8d
  __int64 v142; // rax
  __int8 *v143; // rdi
  unsigned __int64 v144; // rcx
  __int64 v145; // rbx
  size_t v146; // rbx
  __int8 *v147; // r9
  size_t v148; // rbp
  unsigned __int128 v149; // rax
  __int64 v150; // rcx
  unsigned __int64 v151; // rbx
  const __m128i *v152; // rdx
  unsigned __int64 v153; // r14
  char *v154; // r12
  __int8 *v155; // rdi
  int v156; // ebp
  int v157; // r9d
  unsigned __int64 v158; // rcx
  __int64 v159; // r11
  unsigned int *v160; // r10
  __int64 v161; // rax
  const __m128i *v162; // r15
  unsigned int v163; // r8d
  unsigned __int64 v164; // rcx
  char *v165; // rbx
  unsigned int v166; // ecx
  char *v167; // r13
  __m128i *v168; // rdi
  unsigned __int64 v169; // r12
  unsigned int v170; // ebp
  unsigned int v171; // edx
  size_t v172; // r14
  __m128i *v173; // rdx
  __int64 v174; // rax
  signed __int64 v175; // rcx
  __m128i v176; // xmm0
  signed __int64 v177; // rsi
  unsigned __int64 v178; // rbp
  __m128i *v179; // rdi
  _QWORD *v180; // rsi
  _QWORD *v181; // rcx
  _QWORD *v182; // rbx
  unsigned int v183; // r8d
  char v184; // al
  unsigned int v185; // r8d
  __int64 v186; // rax
  __int8 *v187; // rdi
  unsigned __int64 v188; // rcx
  __int64 v189; // rax
  __int8 *v190; // r9
  size_t v191; // rbp
  unsigned __int128 v192; // rax
  char *v193; // [rsp+20h] [rbp-68h]
  unsigned __int64 v194; // [rsp+20h] [rbp-68h]
  char *v195; // [rsp+20h] [rbp-68h]
  unsigned __int64 v196; // [rsp+20h] [rbp-68h]
  char *v197; // [rsp+28h] [rbp-60h]
  unsigned __int64 v198; // [rsp+28h] [rbp-60h]
  unsigned __int64 v199; // [rsp+28h] [rbp-60h]
  unsigned __int64 v200; // [rsp+28h] [rbp-60h]
  char *v201; // [rsp+30h] [rbp-58h]
  char *v202; // [rsp+30h] [rbp-58h]
  char *v203; // [rsp+30h] [rbp-58h]
  char *v204; // [rsp+38h] [rbp-50h]
  unsigned __int64 v205; // [rsp+38h] [rbp-50h]
  unsigned __int64 v206; // [rsp+38h] [rbp-50h]
  char *v207; // [rsp+40h] [rbp-48h]
  unsigned int *v208; // [rsp+90h] [rbp+8h]

  v208 = a1;
  v5 = a3;
  v6 = a4;
  v7 = 0;
  v8 = a2;
  if ( !a1 || ((unsigned __int8)a1 & 7) != 0 )
  {
    v208 = 0LL;
    v9 = 0LL;
  }
  else
  {
    memset_0(a1, 0, 0x4020uLL);
    v9 = v208;
    v7 = 0;
    v8 = a2;
    v5 = a3;
  }
  if ( (unsigned int)v6 <= 0x7E000000 )
  {
    v10 = v6
        + ((int)((unsigned __int64)(2155905153LL * (int)v6) >> 32) >> 7)
        + ((unsigned int)((unsigned __int64)(2155905153LL * (int)v6) >> 32) >> 31)
        + 16;
  }
  else
  {
    v10 = 0;
  }
  if ( a5 < v10 )
  {
    if ( (int)v6 >= 65547 )
    {
      if ( (unsigned int)v6 > 0x7E000000 )
      {
        return v7;
      }
      v150 = v9[4100];
      v9[4102] += v6;
      v196 = (unsigned __int64)&v5[a5];
      v151 = (unsigned __int64)v8 + v6 - 11;
      v9[4101] = 2;
      v152 = (const __m128i *)((char *)v8 + 1);
      v207 = (char *)v8 + v6;
      v9[4100] = v150 + v6;
      v153 = (unsigned __int64)v8 + v6 - 5;
      v200 = v151;
      v154 = (char *)v8 - v150;
      v206 = v153;
      v61 = (const __m128i *)v8;
      v203 = (char *)v8 - v150;
      v155 = v5;
      v9[(0xCF1BBCDCBB000000uLL * *v8) >> 52] = v150;
LABEL_207:
      v156 = 64;
      v157 = 1;
      v158 = (0xCF1BBCDCBB000000uLL * v152->m128i_i64[0]) >> 52;
      while ( 1 )
      {
        v159 = v9[(unsigned int)v158];
        v160 = &v9[(unsigned int)v158];
        v161 = v157;
        v162 = v152;
        v163 = (_DWORD)v152 - (_DWORD)v154;
        v157 = v156 >> 6;
        v152 = (const __m128i *)((char *)v152 + v161);
        ++v156;
        if ( (unsigned __int64)v152 > v151 )
        {
LABEL_264:
          v98 = v207 - (char *)v61;
          v190 = v155;
          if ( (unsigned __int64)&v155[(v207 - (char *)v61 + 240) / 0xFFuLL + 1 + v207 - (char *)v61] > v196 )
          {
            return 0;
          }
          if ( v98 < 0xF )
          {
            *v155 = 16 * v98;
          }
          else
          {
            *v155 = -16;
            v191 = v98 - 15;
            ++v155;
            if ( v98 - 15 >= 0xFF )
            {
              v192 = v191 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v192) = -1;
              memset_0(v155, SDWORD2(v192), v191 / 0xFF);
              v155 += v191 / 0xFF;
              LOBYTE(v191) = v191 / 0xFF + v191;
            }
            v190 = v155;
            *v155 = v191;
          }
          v103 = (_DWORD)v155 + 1;
          v104 = v190 + 1;
          goto LABEL_271;
        }
        v164 = 0xCF1BBCDCBB000000uLL * v152->m128i_i64[0];
        v165 = &v154[v159];
        *v160 = v163;
        v158 = v164 >> 52;
        if ( (int)v159 + 0xFFFF >= v163 && *(_DWORD *)v165 == v162->m128i_i32[0] )
        {
          break;
        }
        v151 = v200;
        v9 = v208;
      }
      v7 = 0;
      if ( v165 > a2 && v162[-1].m128i_i8[15] == *(v165 - 1) )
      {
        do
        {
          v162 = (const __m128i *)((char *)v162 - 1);
          --v165;
        }
        while ( v165 > a2 && v162 > v61 && v162[-1].m128i_i8[15] == *(v165 - 1) );
      }
      v166 = (_DWORD)v162 - (_DWORD)v61;
      v167 = v155;
      v168 = (__m128i *)(v155 + 1);
      v169 = (unsigned int)((_DWORD)v162 - (_DWORD)v61);
      if ( (unsigned __int64)&v168->m128i_u64[1] + ((int)v162 - (int)v61) / 0xFFu + v169 > v196 )
      {
        return v7;
      }
      if ( v166 < 0xF )
      {
        *v167 = 16 * v166;
      }
      else
      {
        v170 = v166 - 15;
        *v167 = -16;
        if ( v166 - 15 >= 0xFF )
        {
          v171 = v170 / 0xFF;
          v172 = v170 / 0xFF;
          LOBYTE(v171) = -1;
          memset_0(v168, v171, v172);
          v168 = (__m128i *)((char *)v168 + v172);
          do
          {
            LOBYTE(v170) = v170 + 1;
            --v172;
          }
          while ( v172 );
          v153 = v206;
        }
        v168->m128i_i8[0] = v170;
        v168 = (__m128i *)((char *)v168 + 1);
      }
      v173 = (__m128i *)((char *)v168 + v169);
      if ( (unsigned __int64)((char *)v168 - (char *)v61 + 31) > 0x3E && v169 >= 0x20 )
      {
        v174 = (unsigned int)((_DWORD)v162 - (_DWORD)v61);
        v175 = (char *)v61 - (char *)v168;
        do
        {
          v174 -= 32LL;
          v176 = _mm_loadu_si128(v61);
          v61 += 2;
          v168[1] = _mm_loadu_si128((__m128i *)((char *)v168 + v175 + 16));
          *v168 = v176;
          v168 += 2;
        }
        while ( v174 >= 32 );
      }
      if ( v168 < v173 )
      {
        v177 = (char *)v61 - (char *)v168;
        do
        {
          v168->m128i_i64[0] = *(__int64 *)((char *)v168->m128i_i64 + v177);
          v168 = (__m128i *)((char *)v168 + 8);
        }
        while ( v168 < v173 );
      }
      v154 = v203;
      v178 = v153 - 7;
      v179 = v173;
      while ( 1 )
      {
        CsanWrite16NoCheck(v179, (_WORD)v162 - (_WORD)v165);
        v180 = (__int64 *)((char *)v162->m128i_i64 + 4);
        v155 = &v179->m128i_i8[2];
        v181 = v165 + 4;
        v182 = (__int64 *)((char *)v162->m128i_i64 + 4);
        if ( (unsigned __int64)v162->m128i_u64 + 4 >= v178 )
        {
          while ( (unsigned __int64)v182 < v178 )
          {
            if ( *v181 != *v182 )
            {
              v183 = (_DWORD)v182 - (_DWORD)v180 + LZ4_NbCommonBytes(*v181 ^ *v182);
              goto LABEL_251;
            }
            ++v182;
LABEL_235:
            ++v181;
          }
          if ( (unsigned __int64)v182 < v153 - 3 && *(_DWORD *)v181 == *(_DWORD *)v182 )
          {
            v182 = (_QWORD *)((char *)v182 + 4);
            v181 = (_QWORD *)((char *)v181 + 4);
          }
          if ( (unsigned __int64)v182 < v153 - 1 && *(_WORD *)v181 == *(_WORD *)v182 )
          {
            v182 = (_QWORD *)((char *)v182 + 2);
            v181 = (_QWORD *)((char *)v181 + 2);
          }
          if ( (unsigned __int64)v182 < v153 && *(_BYTE *)v181 == *(_BYTE *)v182 )
          {
            LODWORD(v182) = (_DWORD)v182 + 1;
          }
          v183 = (_DWORD)v182 - (_DWORD)v180;
        }
        else
        {
          if ( *v181 == *v180 )
          {
            v182 = (__int64 *)((char *)&v162->m128i_i64[1] + 4);
            goto LABEL_235;
          }
          v183 = LZ4_NbCommonBytes(*v181 ^ *v180);
        }
LABEL_251:
        v162 = (const __m128i *)((char *)v162 + v183 + 4);
        if ( (unsigned __int64)&v155[(v183 + 240) / 0xFF + 6] > v196 )
        {
          break;
        }
        v184 = *v167;
        if ( v183 < 0xF )
        {
          *v167 = v184 + v183;
        }
        else
        {
          v185 = v183 - 15;
          *v167 = v184 + 15;
          *(_DWORD *)v155 = -1;
          if ( v185 >= 0x3FC )
          {
            v186 = v185 / 0x3FC;
            do
            {
              v155 += 4;
              v185 -= 1020;
              *(_DWORD *)v155 = -1;
              --v186;
            }
            while ( v186 );
          }
          v187 = &v155[v185 / 0xFF];
          *v187 = v185 / 0xFF + v185;
          v155 = v187 + 1;
        }
        v61 = v162;
        if ( (unsigned __int64)v162 >= v200 )
        {
          goto LABEL_264;
        }
        v9 = v208;
        v208[(0xCF1BBCDCBB000000uLL * *(__int64 *)((char *)&v162[-1].m128i_i64[1] + 6)) >> 52] = (_DWORD)v162
                                                                                               - (_DWORD)v203
                                                                                               - 2;
        v188 = (0xCF1BBCDCBB000000uLL * v162->m128i_i64[0]) >> 52;
        v189 = v208[v188];
        v208[v188] = (_DWORD)v162 - (_DWORD)v203;
        v165 = &v203[v189];
        if ( (int)v189 + 0xFFFF < (unsigned int)((_DWORD)v162 - (_DWORD)v203) || *(_DWORD *)v165 != v162->m128i_i32[0] )
        {
          v151 = v200;
          v152 = (const __m128i *)&v162->m128i_i8[1];
          goto LABEL_207;
        }
        v167 = v155;
        v179 = (__m128i *)(v155 + 1);
        *v167 = 0;
      }
    }
    else if ( (unsigned int)v6 <= 0x7E000000 )
    {
      if ( !(_DWORD)v6 )
      {
        if ( a5 > 0 )
        {
          *v5 = 0;
          return 1;
        }
        return v7;
      }
      v105 = v9[4100];
      v106 = (char *)v8 + v6;
      v9[4102] += v6;
      v199 = (unsigned __int64)&v5[a5];
      v107 = (char *)v8 - v105;
      v195 = (char *)v8 + v6;
      v202 = (char *)v8 - v105;
      v9[4100] = v105 + v6;
      v108 = (unsigned __int64)v8 + v6 - 5;
      v205 = v108;
      v109 = (const __m128i *)v8;
      v9[4101] = 3;
      v110 = (unsigned __int64)v8 + v6 - 11;
      v111 = v5;
      if ( (int)v6 < 13 )
      {
LABEL_198:
        v146 = v106 - (char *)v109;
        v147 = v111;
        if ( (unsigned __int64)&v111[v146 + 1 + (v146 + 240) / 0xFF] <= v199 )
        {
          if ( v146 < 0xF )
          {
            *v111 = 16 * v146;
          }
          else
          {
            *v111 = -16;
            v148 = v146 - 15;
            ++v111;
            if ( v146 - 15 >= 0xFF )
            {
              v149 = v148 * (unsigned __int128)0x8080808080808081uLL;
              BYTE8(v149) = -1;
              memset_0(v111, SDWORD2(v149), v148 / 0xFF);
              v111 += v148 / 0xFF;
              LOBYTE(v148) = v148 / 0xFF + v148;
            }
            v147 = v111;
            *v111 = v148;
          }
          memmove(v147 + 1, v109, v146);
          return (unsigned int)((_DWORD)v111 + 1 + v146 - (_DWORD)a3);
        }
      }
      else
      {
        *((_WORD *)v9 + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v8) >> 19)) = v105;
        v112 = (const __m128i *)((char *)v8 + 1);
LABEL_144:
        v113 = 1;
        v114 = 64;
        v115 = (unsigned int)(-1640531535 * v112->m128i_i32[0]) >> 19;
        do
        {
          v116 = v113;
          v117 = (_WORD *)v9 + v115;
          v113 = v114 >> 6;
          v118 = v112;
          v119 = (_WORD)v112 - (_WORD)v107;
          v112 = (const __m128i *)((char *)v112 + v116);
          ++v114;
          if ( (unsigned __int64)v112 > v110 )
          {
            v106 = v195;
            goto LABEL_198;
          }
          v120 = &v107[(unsigned __int16)*v117];
          v121 = -1640531535 * v112->m128i_i32[0];
          *v117 = v119;
          v9 = v208;
          v115 = v121 >> 19;
        }
        while ( *(_DWORD *)v120 != v118->m128i_i32[0] );
        v7 = 0;
        if ( v120 > a2 && v118[-1].m128i_i8[15] == *(v120 - 1) )
        {
          do
          {
            v118 = (const __m128i *)((char *)v118 - 1);
            --v120;
          }
          while ( v120 > a2 && v118 > v109 && v118[-1].m128i_i8[15] == *(v120 - 1) );
        }
        v122 = (_DWORD)v118 - (_DWORD)v109;
        v123 = v111;
        v124 = (__m128i *)(v111 + 1);
        v125 = (unsigned int)((_DWORD)v118 - (_DWORD)v109);
        if ( (unsigned __int64)&v124->m128i_u64[1] + v125 + ((int)v118 - (int)v109) / 0xFFu > v199 )
        {
          return v7;
        }
        if ( v122 < 0xF )
        {
          *v123 = 16 * v122;
        }
        else
        {
          v126 = v122 - 15;
          *v123 = -16;
          if ( v122 - 15 >= 0xFF )
          {
            v127 = v126 / 0xFF;
            v128 = v126 / 0xFF;
            LOBYTE(v127) = -1;
            memset_0(v124, v127, v128);
            v124 = (__m128i *)((char *)v124 + v128);
            do
            {
              LOBYTE(v126) = v126 + 1;
              --v128;
            }
            while ( v128 );
            v108 = v205;
          }
          v124->m128i_i8[0] = v126;
          v124 = (__m128i *)((char *)v124 + 1);
        }
        v129 = (__m128i *)((char *)v124 + v125);
        if ( (unsigned __int64)((char *)v124 - (char *)v109 + 31) > 0x3E && v125 >= 0x20 )
        {
          v130 = (unsigned int)((_DWORD)v118 - (_DWORD)v109);
          v131 = (char *)v109 - (char *)v124;
          do
          {
            v130 -= 32LL;
            v132 = _mm_loadu_si128(v109);
            v109 += 2;
            v124[1] = _mm_loadu_si128((__m128i *)((char *)v124 + v131 + 16));
            *v124 = v132;
            v124 += 2;
          }
          while ( v130 >= 32 );
        }
        if ( v124 < v129 )
        {
          v133 = (char *)v109 - (char *)v124;
          do
          {
            v124->m128i_i64[0] = *(__int64 *)((char *)v124->m128i_i64 + v133);
            v124 = (__m128i *)((char *)v124 + 8);
          }
          while ( v124 < v129 );
        }
        v107 = v202;
        v134 = v108 - 7;
        v135 = v129;
        while ( 1 )
        {
          CsanWrite16NoCheck(v135, (_WORD)v118 - (_WORD)v120);
          v136 = (__int64 *)((char *)v118->m128i_i64 + 4);
          v111 = &v135->m128i_i8[2];
          v137 = v120 + 4;
          v138 = (__int64 *)((char *)v118->m128i_i64 + 4);
          if ( (unsigned __int64)v118->m128i_u64 + 4 >= v134 )
          {
            while ( (unsigned __int64)v138 < v134 )
            {
              if ( *v137 != *v138 )
              {
                v139 = (_DWORD)v138 - (_DWORD)v136 + LZ4_NbCommonBytes(*v137 ^ *v138);
                goto LABEL_186;
              }
              ++v138;
LABEL_170:
              ++v137;
            }
            if ( (unsigned __int64)v138 < v108 - 3 && *(_DWORD *)v137 == *(_DWORD *)v138 )
            {
              v138 = (_QWORD *)((char *)v138 + 4);
              v137 = (_QWORD *)((char *)v137 + 4);
            }
            if ( (unsigned __int64)v138 < v108 - 1 && *(_WORD *)v137 == *(_WORD *)v138 )
            {
              v138 = (_QWORD *)((char *)v138 + 2);
              v137 = (_QWORD *)((char *)v137 + 2);
            }
            if ( (unsigned __int64)v138 < v108 && *(_BYTE *)v137 == *(_BYTE *)v138 )
            {
              LODWORD(v138) = (_DWORD)v138 + 1;
            }
            v139 = (_DWORD)v138 - (_DWORD)v136;
          }
          else
          {
            if ( *v137 == *v136 )
            {
              v138 = (__int64 *)((char *)&v118->m128i_i64[1] + 4);
              goto LABEL_170;
            }
            v139 = LZ4_NbCommonBytes(*v137 ^ *v136);
          }
LABEL_186:
          v118 = (const __m128i *)((char *)v118 + v139 + 4);
          if ( (unsigned __int64)&v111[(v139 + 240) / 0xFF + 6] > v199 )
          {
            break;
          }
          v140 = *v123;
          if ( v139 < 0xF )
          {
            *v123 = v140 + v139;
          }
          else
          {
            v141 = v139 - 15;
            *v123 = v140 + 15;
            *(_DWORD *)v111 = -1;
            if ( v141 >= 0x3FC )
            {
              v142 = v141 / 0x3FC;
              do
              {
                v111 += 4;
                v141 -= 1020;
                *(_DWORD *)v111 = -1;
                --v142;
              }
              while ( v142 );
            }
            v143 = &v111[v141 / 0xFF];
            *v143 = v141 / 0xFF + v141;
            v111 = v143 + 1;
          }
          v106 = v195;
          v109 = v118;
          v110 = (unsigned __int64)(v195 - 11);
          if ( v118 >= (const __m128i *)(v195 - 11) )
          {
            goto LABEL_198;
          }
          v9 = v208;
          *((_WORD *)v208
          + ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)&v118[-1].m128i_i32[3] + 2)) >> 19)) = (_WORD)v118 - (_WORD)v202 - 2;
          v144 = (unsigned __int64)(unsigned int)(-1640531535 * v118->m128i_i32[0]) >> 19;
          v145 = *((unsigned __int16 *)v208 + v144);
          *((_WORD *)v208 + v144) = (_WORD)v118 - (_WORD)v202;
          v120 = &v202[v145];
          if ( *(_DWORD *)v120 != v118->m128i_i32[0] )
          {
            v112 = (const __m128i *)&v118->m128i_i8[1];
            goto LABEL_144;
          }
          v123 = v111;
          v135 = (__m128i *)(v111 + 1);
          *v123 = 0;
        }
      }
    }
    return 0;
  }
  if ( (int)v6 >= 65547 )
  {
    if ( (unsigned int)v6 <= 0x7E000000 )
    {
      v56 = v9[4100];
      v9[4102] += v6;
      v57 = (unsigned __int64)v8 + v6 - 11;
      v9[4101] = 2;
      v58 = (const __m128i *)((char *)v8 + 1);
      v204 = (char *)v8 + v6;
      v194 = v57;
      v9[4100] = v56 + v6;
      v59 = (unsigned __int64)v8 + v6 - 5;
      v60 = (char *)v8 - v56;
      v198 = v59;
      v201 = (char *)v8 - v56;
      v61 = (const __m128i *)v8;
      v62 = v5;
      v9[(0xCF1BBCDCBB000000uLL * *v8) >> 52] = v56;
      v63 = 0xCF1BBCDCBB000000uLL * *(_QWORD *)((char *)v8 + 1);
LABEL_77:
      v64 = 64;
      v65 = v63 >> 52;
      v66 = 1;
      while ( 1 )
      {
        v67 = v9[(unsigned int)v65];
        v68 = &v9[(unsigned int)v65];
        v69 = v66;
        v70 = v58;
        v71 = (_DWORD)v58 - (_DWORD)v60;
        v66 = v64 >> 6;
        v58 = (const __m128i *)((char *)v58 + v69);
        ++v64;
        if ( (unsigned __int64)v58 > v57 )
        {
          break;
        }
        v72 = 0xCF1BBCDCBB000000uLL * v58->m128i_i64[0];
        v73 = &v60[v67];
        *v68 = v71;
        v65 = v72 >> 52;
        if ( (int)v67 + 0xFFFF >= v71 && *(_DWORD *)v73 == v70->m128i_i32[0] )
        {
          if ( v73 > a2 && v70[-1].m128i_i8[15] == *(v73 - 1) )
          {
            do
            {
              v70 = (const __m128i *)((char *)v70 - 1);
              --v73;
            }
            while ( v70 > v61 && v73 > a2 && v70[-1].m128i_i8[15] == *(v73 - 1) );
            v59 = v198;
          }
          v74 = v62;
          v75 = (unsigned int)((_DWORD)v70 - (_DWORD)v61);
          v76 = (__m128i *)(v62 + 1);
          if ( (unsigned int)v75 < 0xF )
          {
            *v74 = 16 * ((_BYTE)v70 - (_BYTE)v61);
          }
          else
          {
            v77 = v75 - 15;
            *v74 = -16;
            if ( (unsigned int)(v75 - 15) >= 0xFF )
            {
              v78 = v77 / 0xFF;
              v79 = v77 / 0xFF;
              LOBYTE(v78) = -1;
              memset_0(v76, v78, v79);
              v76 = (__m128i *)((char *)v76 + v79);
              do
              {
                LOBYTE(v77) = v77 + 1;
                --v79;
              }
              while ( v79 );
              v59 = v198;
            }
            v76->m128i_i8[0] = v77;
            v76 = (__m128i *)((char *)v76 + 1);
          }
          v80 = (__m128i *)((char *)v76 + v75);
          if ( (unsigned __int64)((char *)v76 - (char *)v61 + 31) > 0x3E && (unsigned int)v75 >= 0x20uLL )
          {
            v81 = (unsigned int)((_DWORD)v70 - (_DWORD)v61);
            v82 = (char *)v61 - (char *)v76;
            do
            {
              v81 -= 32LL;
              v83 = _mm_loadu_si128(v61);
              v61 += 2;
              v76[1] = _mm_loadu_si128((__m128i *)((char *)v76 + v82 + 16));
              *v76 = v83;
              v76 += 2;
            }
            while ( v81 >= 32 );
          }
          if ( v76 < v80 )
          {
            v84 = (char *)v61 - (char *)v76;
            do
            {
              v76->m128i_i64[0] = *(__int64 *)((char *)v76->m128i_i64 + v84);
              v76 = (__m128i *)((char *)v76 + 8);
            }
            while ( v76 < v80 );
          }
          v85 = v59 - 7;
          v86 = v80;
          while ( 1 )
          {
            CsanWrite16NoCheck(v86, (_WORD)v70 - (_WORD)v73);
            v87 = (__int64 *)((char *)v70->m128i_i64 + 4);
            v62 = &v86->m128i_i8[2];
            v88 = v73 + 4;
            v89 = (__int64 *)((char *)v70->m128i_i64 + 4);
            if ( (unsigned __int64)v70->m128i_u64 + 4 >= v85 )
            {
              while ( (unsigned __int64)v89 < v85 )
              {
                if ( *v88 != *v89 )
                {
                  v90 = (_DWORD)v89 - (_DWORD)v87 + LZ4_NbCommonBytes(*v88 ^ *v89);
                  goto LABEL_121;
                }
                ++v89;
LABEL_105:
                ++v88;
              }
              if ( (unsigned __int64)v89 < v59 - 3 && *(_DWORD *)v88 == *(_DWORD *)v89 )
              {
                v89 = (_QWORD *)((char *)v89 + 4);
                v88 = (_QWORD *)((char *)v88 + 4);
              }
              if ( (unsigned __int64)v89 < v59 - 1 && *(_WORD *)v88 == *(_WORD *)v89 )
              {
                v89 = (_QWORD *)((char *)v89 + 2);
                v88 = (_QWORD *)((char *)v88 + 2);
              }
              if ( (unsigned __int64)v89 < v59 && *(_BYTE *)v88 == *(_BYTE *)v89 )
              {
                LODWORD(v89) = (_DWORD)v89 + 1;
              }
              v90 = (_DWORD)v89 - (_DWORD)v87;
            }
            else
            {
              if ( *v88 == *v87 )
              {
                v89 = (__int64 *)((char *)&v70->m128i_i64[1] + 4);
                goto LABEL_105;
              }
              v90 = LZ4_NbCommonBytes(*v88 ^ *v87);
            }
LABEL_121:
            v70 = (const __m128i *)((char *)v70 + v90 + 4);
            v91 = *v74;
            if ( v90 < 0xF )
            {
              *v74 = v90 + v91;
            }
            else
            {
              v92 = v90 - 15;
              *v74 = v91 + 15;
              *(_DWORD *)v62 = -1;
              if ( v92 >= 0x3FC )
              {
                v93 = v92 / 0x3FC;
                do
                {
                  v62 += 4;
                  v92 -= 1020;
                  *(_DWORD *)v62 = -1;
                  --v93;
                }
                while ( v93 );
              }
              v94 = &v62[v92 / 0xFF];
              *v94 = v92 / 0xFF + v92;
              v62 = v94 + 1;
            }
            v61 = v70;
            if ( (unsigned __int64)v70 >= v194 )
            {
              goto LABEL_132;
            }
            v9 = v208;
            v60 = v201;
            v208[(0xCF1BBCDCBB000000uLL * *(__int64 *)((char *)&v70[-1].m128i_i64[1] + 6)) >> 52] = (_DWORD)v70 - (_DWORD)v201 - 2;
            v95 = (0xCF1BBCDCBB000000uLL * v70->m128i_i64[0]) >> 52;
            v96 = v208[v95];
            v208[v95] = (_DWORD)v70 - (_DWORD)v201;
            v73 = &v201[v96];
            if ( (int)v96 + 0xFFFF < (unsigned int)((_DWORD)v70 - (_DWORD)v201) || *(_DWORD *)v73 != v70->m128i_i32[0] )
            {
              v58 = (const __m128i *)&v70->m128i_i8[1];
              v57 = v194;
              v63 = 0xCF1BBCDCBB000000uLL * *(__int64 *)((char *)v70->m128i_i64 + 1);
              goto LABEL_77;
            }
            v74 = v62;
            v86 = (__m128i *)(v62 + 1);
            *v74 = 0;
          }
        }
        v57 = v194;
        v9 = v208;
      }
LABEL_132:
      v97 = v62;
      v98 = v204 - (char *)v61;
      if ( (unsigned __int64)(v204 - (char *)v61) < 0xF )
      {
        *v62 = 16 * v98;
        v103 = (_DWORD)v62 + 1;
        v104 = v97 + 1;
      }
      else
      {
        *v62 = -16;
        v99 = v98 - 15;
        v100 = v62 + 1;
        if ( v98 - 15 >= 0xFF )
        {
          v101 = v99 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v101) = -1;
          memset_0(v100, SDWORD2(v101), v99 / 0xFF);
          v100 += v99 / 0xFF;
          v99 %= 0xFFuLL;
        }
        v102 = v100;
        *v100 = v99;
        v103 = (_DWORD)v100 + 1;
        v104 = v102 + 1;
      }
LABEL_271:
      memmove(v104, v61, v98);
      return (unsigned int)(v103 + v98 - (_DWORD)a3);
    }
    return v7;
  }
  if ( (unsigned int)v6 > 0x7E000000 )
  {
    return 0LL;
  }
  if ( (_DWORD)v6 )
  {
    v12 = v9[4100];
    v13 = (char *)v8 + v6;
    v9[4102] += v6;
    v14 = (unsigned __int64)v8 + v6 - 11;
    v193 = (char *)v8 + v6;
    v15 = (char *)v8 - v12;
    v9[4101] = 3;
    v197 = (char *)v8 - v12;
    v9[4100] = v12 + v6;
    v16 = (const __m128i *)v8;
    v17 = v5;
    if ( (int)v6 >= 13 )
    {
      *((_WORD *)v9 + ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v8) >> 19)) = v12;
      v18 = (const __m128i *)((char *)v8 + 1);
LABEL_16:
      v19 = 1;
      v20 = 64;
      v21 = (unsigned int)(-1640531535 * v18->m128i_i32[0]) >> 19;
      while ( 1 )
      {
        v22 = v19;
        v23 = 2 * v21;
        v24 = *((unsigned __int16 *)v208 + v21);
        v19 = v20 >> 6;
        v25 = v18;
        v26 = (_WORD)v18 - (_WORD)v15;
        v18 = (const __m128i *)((char *)v18 + v22);
        ++v20;
        if ( (unsigned __int64)v18 > v14 )
        {
          break;
        }
        v27 = &v15[v24];
        v28 = -1640531535 * v18->m128i_i32[0];
        *(_WORD *)((char *)v208 + v23) = v26;
        v21 = v28 >> 19;
        if ( *(_DWORD *)v27 == v25->m128i_i32[0] )
        {
          if ( v27 > a2 && v25[-1].m128i_i8[15] == *(v27 - 1) )
          {
            do
            {
              v25 = (const __m128i *)((char *)v25 - 1);
              --v27;
            }
            while ( v27 > a2 && v25 > v16 && v25[-1].m128i_i8[15] == *(v27 - 1) );
            v15 = v197;
          }
          v29 = v17;
          v30 = (unsigned int)((_DWORD)v25 - (_DWORD)v16);
          v31 = (__m128i *)(v17 + 1);
          if ( (unsigned int)v30 < 0xF )
          {
            *v29 = 16 * ((_BYTE)v25 - (_BYTE)v16);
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
              v15 = v197;
            }
            v31->m128i_i8[0] = v32;
            v31 = (__m128i *)((char *)v31 + 1);
          }
          v35 = (__m128i *)((char *)v31 + v30);
          if ( (unsigned __int64)((char *)v31 - (char *)v16 + 31) > 0x3E && (unsigned int)v30 >= 0x20uLL )
          {
            v36 = (unsigned int)((_DWORD)v25 - (_DWORD)v16);
            v37 = (char *)v16 - (char *)v31;
            do
            {
              v36 -= 32LL;
              v38 = _mm_loadu_si128(v16);
              v16 += 2;
              v31[1] = _mm_loadu_si128((__m128i *)((char *)v31 + v37 + 16));
              *v31 = v38;
              v31 += 2;
            }
            while ( v36 >= 32 );
          }
          if ( v31 < v35 )
          {
            v39 = (char *)v16 - (char *)v31;
            do
            {
              v31->m128i_i64[0] = *(__int64 *)((char *)v31->m128i_i64 + v39);
              v31 = (__m128i *)((char *)v31 + 8);
            }
            while ( v31 < v35 );
          }
          v40 = v35;
          v41 = (unsigned __int64)(v193 - 12);
          while ( 1 )
          {
            CsanWrite16NoCheck(v40, (_WORD)v25 - (_WORD)v27);
            v42 = (__int64 *)((char *)v25->m128i_i64 + 4);
            v17 = &v40->m128i_i8[2];
            v43 = v27 + 4;
            v44 = &v25->m128i_i8[4];
            if ( (unsigned __int64)v25->m128i_u64 + 4 >= v41 )
            {
              while ( (unsigned __int64)v44 < v41 )
              {
                if ( *v43 != *(_QWORD *)v44 )
                {
                  v45 = (_DWORD)v44 - (_DWORD)v42 + LZ4_NbCommonBytes(*v43 ^ *(_QWORD *)v44);
                  goto LABEL_58;
                }
                v44 += 8;
LABEL_42:
                ++v43;
              }
              if ( v44 < v193 - 8 && *(_DWORD *)v43 == *(_DWORD *)v44 )
              {
                v44 += 4;
                v43 = (_QWORD *)((char *)v43 + 4);
              }
              if ( v44 < v193 - 6 && *(_WORD *)v43 == *(_WORD *)v44 )
              {
                v44 += 2;
                v43 = (_QWORD *)((char *)v43 + 2);
              }
              if ( v44 < v193 - 5 && *(_BYTE *)v43 == *v44 )
              {
                LODWORD(v44) = (_DWORD)v44 + 1;
              }
              v45 = (_DWORD)v44 - (_DWORD)v42;
            }
            else
            {
              if ( *v43 == *v42 )
              {
                v44 = &v25->m128i_i8[12];
                goto LABEL_42;
              }
              v45 = LZ4_NbCommonBytes(*v43 ^ *v42);
            }
LABEL_58:
            v25 = (const __m128i *)((char *)v25 + v45 + 4);
            v46 = *v29;
            if ( v45 < 0xF )
            {
              *v29 = v45 + v46;
            }
            else
            {
              v47 = v45 - 15;
              *v29 = v46 + 15;
              *(_DWORD *)v17 = -1;
              if ( v47 >= 0x3FC )
              {
                v48 = v47 / 0x3FC;
                do
                {
                  v17 += 4;
                  v47 -= 1020;
                  *(_DWORD *)v17 = -1;
                  --v48;
                }
                while ( v48 );
              }
              v49 = &v17[v47 / 0xFF];
              *v49 = v47 / 0xFF + v47;
              v17 = v49 + 1;
            }
            v16 = v25;
            v14 = (unsigned __int64)(v193 - 11);
            if ( v25 >= (const __m128i *)(v193 - 11) )
            {
              goto LABEL_68;
            }
            *((_WORD *)v208
            + ((unsigned __int64)(unsigned int)(-1640531535 * *(__int32 *)((char *)&v25[-1].m128i_i32[3] + 2)) >> 19)) = (_WORD)v25 - (_WORD)v15 - 2;
            v50 = (unsigned __int64)(unsigned int)(-1640531535 * v25->m128i_i32[0]) >> 19;
            v51 = *((unsigned __int16 *)v208 + v50);
            *((_WORD *)v208 + v50) = (_WORD)v25 - (_WORD)v15;
            v27 = &v15[v51];
            if ( *(_DWORD *)v27 != v25->m128i_i32[0] )
            {
              v18 = (const __m128i *)&v25->m128i_i8[1];
              goto LABEL_16;
            }
            v29 = v17;
            v40 = (__m128i *)(v17 + 1);
            *v29 = 0;
          }
        }
      }
LABEL_68:
      v13 = v193;
    }
    v52 = v13 - (char *)v16;
    v53 = v17;
    if ( v52 < 0xF )
    {
      *v17 = 16 * v52;
    }
    else
    {
      *v17 = -16;
      v54 = v52 - 15;
      ++v17;
      if ( v52 - 15 >= 0xFF )
      {
        v55 = v54 * (unsigned __int128)0x8080808080808081uLL;
        BYTE8(v55) = -1;
        memset_0(v17, SDWORD2(v55), v54 / 0xFF);
        v17 += v54 / 0xFF;
        v54 %= 0xFFuLL;
      }
      v53 = v17;
      *v17 = v54;
    }
    memmove(v53 + 1, v16, v52);
    return (unsigned int)((_DWORD)v17 + 1 + v52 - (_DWORD)a3);
  }
  else
  {
    *v5 = 0;
    return 1LL;
  }
}
