/*
 * XREFs of LZ4_compress_fast_extState_fastReset
 * Callers:
 *     SmStoreCompressBuffer
 * Callees:
 *     CsanWrite16NoCheck
 *     LZ4_compressBound
 *     LZ4_NbCommonBytes
 *     memmove
 *     memset_0
 */

__int64 __fastcall LZ4_compress_fast_extState_fastReset(unsigned int *a1, char *Src, _DWORD *a3, __int64 a4, int a5)
{
  _DWORD *v5; // rdi
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // ebp
  char *v11; // rcx
  char *v12; // r15
  const __m128i *v13; // r14
  __int64 v14; // r13
  unsigned int v15; // edx
  __int16 v16; // r11
  unsigned int *v17; // rax
  int v18; // r9d
  __int64 v19; // rdx
  int v20; // r10d
  __int16 v21; // r8
  __int64 v22; // rbx
  unsigned int v23; // r11d
  const __m128i *v24; // r12
  char *v25; // rsi
  bool v26; // cf
  _BYTE *v27; // rcx
  __int64 v28; // r13
  __m128i *v29; // rdi
  unsigned int v30; // ebx
  unsigned int v31; // edx
  size_t v32; // r12
  __m128i *v33; // r8
  __m128i *v34; // rcx
  __int64 v35; // rax
  signed __int64 v36; // rdx
  __m128i v37; // xmm0
  __m128i v38; // xmm1
  signed __int64 v39; // r14
  char *v40; // r14
  __int64 v41; // rax
  unsigned __int64 v42; // r13
  _WORD *v43; // rdi
  _QWORD *v44; // rcx
  _QWORD *v45; // rsi
  char *v46; // rbx
  unsigned int v47; // ecx
  char v48; // al
  unsigned int v49; // ecx
  __int64 v50; // rax
  __int64 v51; // rax
  _BYTE *v52; // rdi
  __int64 v53; // rax
  size_t v54; // r15
  _DWORD *v55; // rcx
  size_t v56; // rsi
  unsigned __int128 v57; // rax
  char *v59; // rsi
  int v60; // r8d
  __int64 v61; // rdx
  int v62; // r9d
  __int64 v63; // r11
  char *v64; // rbx
  const __m128i *v65; // r12
  __int16 v66; // r10
  __int64 v67; // rdx
  char *v68; // r13
  unsigned int v69; // edx
  _BYTE *v70; // rcx
  __int64 v71; // rsi
  __m128i *v72; // rdi
  unsigned int v73; // ebx
  unsigned int v74; // edx
  size_t v75; // r12
  __m128i *v76; // r8
  __m128i *v77; // rcx
  __int64 v78; // rax
  signed __int64 v79; // rdx
  __m128i v80; // xmm0
  __m128i v81; // xmm1
  signed __int64 v82; // r14
  char *v83; // r14
  _WORD *v84; // rdi
  char *v85; // rax
  _QWORD *v86; // rsi
  _QWORD *v87; // rcx
  char *v88; // rbx
  unsigned int v89; // ecx
  char v90; // al
  unsigned int v91; // ecx
  __int64 v92; // rax
  _BYTE *v93; // rdi
  __int64 v94; // rax
  __int64 v95; // r13
  size_t v96; // r15
  _DWORD *v97; // rcx
  size_t v98; // rsi
  unsigned __int128 v99; // rax
  char *v100; // rsi
  char *v101; // rcx
  const __m128i *v102; // r14
  __int64 v103; // r15
  int v104; // r9d
  unsigned int *v105; // rax
  int v106; // r11d
  __int64 v107; // rdx
  __int64 v108; // r10
  const __m128i *v109; // r12
  __int16 v110; // r8
  __int64 v111; // rbx
  char *v112; // r13
  unsigned int v113; // r15d
  _BYTE *v114; // r8
  __m128i *v115; // rdi
  unsigned int v116; // ebx
  unsigned int v117; // edx
  size_t v118; // r12
  __m128i *v119; // r8
  __m128i *v120; // rcx
  __int64 v121; // rax
  signed __int64 v122; // rdx
  __m128i v123; // xmm0
  __m128i v124; // xmm1
  signed __int64 v125; // r14
  __int64 v126; // rax
  char *v127; // r15
  _WORD *v128; // rdi
  char *v129; // rax
  _QWORD *v130; // r14
  _QWORD *v131; // rcx
  char *v132; // rbx
  unsigned int v133; // r8d
  char v134; // al
  unsigned int v135; // r8d
  __int64 v136; // rax
  __int64 v137; // rax
  _BYTE *v138; // rdi
  __int64 v139; // rax
  size_t v140; // rsi
  bool v141; // cc
  _DWORD *v142; // r9
  size_t v143; // rbp
  unsigned __int128 v144; // rax
  char *v145; // r13
  unsigned int v146; // eax
  unsigned int *v147; // r12
  int v148; // r8d
  __int64 v149; // rdx
  int v150; // r10d
  __int64 v151; // rax
  const __m128i *v152; // rbx
  __int16 v153; // r9
  __int64 v154; // r11
  __int64 v155; // rdx
  char *v156; // r13
  unsigned int v157; // edx
  const __m128i *v158; // r9
  unsigned int v159; // r15d
  char *v160; // r12
  __m128i *v161; // rdi
  unsigned int v162; // ebx
  unsigned int v163; // edx
  size_t v164; // r12
  __m128i *v165; // r8
  __m128i *v166; // rcx
  __int64 v167; // rax
  signed __int64 v168; // rdx
  __m128i v169; // xmm0
  __m128i v170; // xmm1
  signed __int64 v171; // r14
  __int64 v172; // rax
  unsigned __int64 v173; // r15
  _WORD *v174; // rdi
  const __m128i *v175; // r9
  _QWORD *v176; // rcx
  _QWORD *v177; // r14
  char *v178; // rbx
  unsigned int v179; // r8d
  char v180; // al
  unsigned int v181; // r8d
  __int64 v182; // rax
  __int64 v183; // rax
  _BYTE *v184; // rdi
  __int64 v185; // rax
  __int64 v186; // r13
  char *v187; // [rsp+20h] [rbp-78h]
  const __m128i *v188; // [rsp+20h] [rbp-78h]
  char *v189; // [rsp+28h] [rbp-70h]
  unsigned __int64 v190; // [rsp+28h] [rbp-70h]
  char *v191; // [rsp+28h] [rbp-70h]
  const __m128i *v192; // [rsp+30h] [rbp-68h]
  const __m128i *v193; // [rsp+30h] [rbp-68h]
  const __m128i *v194; // [rsp+30h] [rbp-68h]
  unsigned __int64 v195; // [rsp+30h] [rbp-68h]
  char *v196; // [rsp+38h] [rbp-60h]
  char *v197; // [rsp+38h] [rbp-60h]
  char *v198; // [rsp+38h] [rbp-60h]
  char *v199; // [rsp+40h] [rbp-58h]
  char *v200; // [rsp+40h] [rbp-58h]
  unsigned int v204; // [rsp+B8h] [rbp+20h]
  unsigned int v205; // [rsp+C0h] [rbp+28h]

  v5 = a3;
  v10 = 0;
  if ( a5 < (int)LZ4_compressBound(4096) )
  {
    if ( v9 )
    {
      memset_0(a1, 0, 0x4000uLL);
      v8 = 4096;
      *((_QWORD *)a1 + 2050) = 0LL;
    }
    v100 = Src + 4096;
    v101 = Src + 1;
    *((_QWORD *)a1 + 2049) = 0LL;
    *((_QWORD *)a1 + 2048) = 0LL;
    v102 = (const __m128i *)Src;
    a1[4102] = 0;
    v103 = a1[4100];
    v204 = v103;
    if ( (_DWORD)v103 )
    {
      v190 = (unsigned __int64)a3 + a5;
      a1[4102] = 4096;
      a1[4100] += 4096;
      a1[4101] = 3;
      v198 = &Src[-v103];
      *((_WORD *)a1 + ((unsigned int)(-1640531535 * *(_DWORD *)Src) >> 19)) = v103;
LABEL_128:
      v104 = 1;
      v105 = a1;
      v106 = 64;
      v107 = (unsigned int)(-1640531535 * *(_DWORD *)v101) >> 19;
      while ( 1 )
      {
        v108 = *((unsigned __int16 *)v105 + v107);
        v109 = (const __m128i *)v101;
        v110 = (_WORD)v101 - (_WORD)v198;
        v194 = (const __m128i *)v101;
        v101 += v104;
        v104 = v106 >> 6;
        v111 = (unsigned int)v107;
        ++v106;
        if ( v101 > v100 - 11 )
        {
LABEL_183:
          v140 = v100 - (char *)v102;
          v141 = (unsigned __int64)v5 + (v140 + 240) / 0xFF + v140 + 1 <= v190;
          goto LABEL_184;
        }
        v112 = &v198[v108];
        v105 = a1;
        v107 = (unsigned int)(-1640531535 * *(_DWORD *)v101) >> 19;
        *((_WORD *)a1 + v111) = v110;
        if ( (unsigned int)v108 >= (unsigned int)v103 )
        {
          v105 = a1;
          if ( *(_DWORD *)v112 == v109->m128i_i32[0] )
          {
            break;
          }
        }
      }
      if ( v112 > Src && v109[-1].m128i_i8[15] == *(v112 - 1) )
      {
        do
        {
          v109 = (const __m128i *)((char *)v109 - 1);
          --v112;
        }
        while ( v112 > Src && v109 > v102 && v109[-1].m128i_i8[15] == *(v112 - 1) );
        v194 = v109;
      }
      v199 = (char *)v5;
      v113 = (_DWORD)v109 - (_DWORD)v102;
      v114 = v5;
      v115 = (__m128i *)((char *)v5 + 1);
      if ( (unsigned __int64)&v115->m128i_u64[1] + v113 / 0xFF + v113 <= v190 )
      {
        if ( v113 < 0xF )
        {
          *v114 = 16 * v113;
        }
        else
        {
          v116 = v113 - 15;
          *v114 = -16;
          if ( v113 - 15 >= 0xFF )
          {
            v117 = v116 / 0xFF;
            v118 = v116 / 0xFF;
            LOBYTE(v117) = -1;
            memset_0(v115, v117, v118);
            v115 = (__m128i *)((char *)v115 + v118);
            do
            {
              LOBYTE(v116) = v116 + 1;
              --v118;
            }
            while ( v118 );
            v109 = v194;
          }
          v115->m128i_i8[0] = v116;
          v115 = (__m128i *)((char *)v115 + 1);
        }
        v119 = (__m128i *)((char *)v115 + v113);
        v120 = v115;
        if ( (unsigned __int64)((char *)v115 - (char *)v102 + 31) > 0x3E )
        {
          v121 = v113;
          if ( v113 >= 0x20uLL )
          {
            v122 = (char *)v102 - (char *)v115;
            do
            {
              v123 = _mm_loadu_si128(v102);
              v121 -= 32LL;
              v102 += 2;
              v124 = _mm_loadu_si128((__m128i *)((char *)v120 + v122 + 16));
              *v120 = v123;
              v120[1] = v124;
              v120 += 2;
            }
            while ( v121 >= 32 );
          }
        }
        if ( v120 < v119 )
        {
          v125 = (char *)v102 - (char *)v120;
          do
          {
            v120->m128i_i64[0] = *(__int64 *)((char *)v120->m128i_i64 + v125);
            v120 = (__m128i *)((char *)v120 + 8);
          }
          while ( v120 < v119 );
        }
        v126 = v113;
        v127 = v199;
        v128 = (__int16 *)((char *)v115->m128i_i16 + v126);
        while ( 1 )
        {
          CsanWrite16NoCheck(v128, (_WORD)v109 - (_WORD)v112);
          v129 = v100 - 12;
          v130 = (__int64 *)((char *)v109->m128i_i64 + 4);
          v5 = v128 + 1;
          v131 = v112 + 4;
          v132 = &v109->m128i_i8[4];
          if ( (char *)v109->m128i_i64 + 4 >= v100 - 12 )
          {
            goto LABEL_156;
          }
          if ( *v131 != *v130 )
          {
            v133 = LZ4_NbCommonBytes(*v131 ^ *v130);
          }
          else
          {
            v132 = &v109->m128i_i8[12];
            v131 = v112 + 12;
LABEL_156:
            while ( v132 < v129 )
            {
              if ( *v131 != *(_QWORD *)v132 )
              {
                v133 = (_DWORD)v132 - (_DWORD)v130 + LZ4_NbCommonBytes(*v131 ^ *(_QWORD *)v132);
                goto LABEL_171;
              }
              v129 = v100 - 12;
              v132 += 8;
              ++v131;
            }
            if ( v132 < v100 - 8 && *(_DWORD *)v131 == *(_DWORD *)v132 )
            {
              v132 += 4;
              v131 = (_QWORD *)((char *)v131 + 4);
            }
            if ( v132 < v100 - 6 && *(_WORD *)v131 == *(_WORD *)v132 )
            {
              v132 += 2;
              v131 = (_QWORD *)((char *)v131 + 2);
            }
            if ( v132 < v100 - 5 && *(_BYTE *)v131 == *v132 )
            {
              LODWORD(v132) = (_DWORD)v132 + 1;
            }
            v133 = (_DWORD)v132 - (_DWORD)v130;
          }
LABEL_171:
          v109 = (const __m128i *)((char *)v109 + v133 + 4);
          if ( (unsigned __int64)v5 + (v133 + 240) / 0xFF + 6 > v190 )
          {
            break;
          }
          v134 = *v127;
          if ( v133 < 0xF )
          {
            *v127 = v133 + v134;
          }
          else
          {
            v135 = v133 - 15;
            *v127 = v134 + 15;
            *v5 = -1;
            if ( v135 >= 0x3FC )
            {
              v136 = v135 / 0x3FC;
              do
              {
                ++v5;
                v135 -= 1020;
                *v5 = -1;
                --v136;
              }
              while ( v136 );
            }
            v137 = v135 / 0xFF;
            v138 = (char *)v5 + v137;
            *v138 = v135 + v137;
            v5 = v138 + 1;
          }
          v102 = v109;
          if ( v109 >= (const __m128i *)(v100 - 11) )
          {
            goto LABEL_183;
          }
          LODWORD(v103) = v204;
          *((_WORD *)a1 + ((unsigned int)(-1640531535 * *(__int32 *)((char *)&v109[-1].m128i_i32[3] + 2)) >> 19)) = (_WORD)v109 - (_WORD)v198 - 2;
          v139 = *((unsigned __int16 *)a1 + ((unsigned int)(-1640531535 * v109->m128i_i32[0]) >> 19));
          *((_WORD *)a1 + ((unsigned int)(-1640531535 * v109->m128i_i32[0]) >> 19)) = (_WORD)v109 - (_WORD)v198;
          v112 = &v198[v139];
          if ( (unsigned int)v139 < v204 || *(_DWORD *)v112 != v109->m128i_i32[0] )
          {
            v101 = &v109->m128i_i8[1];
            goto LABEL_128;
          }
          v127 = (char *)v5;
          v128 = (_WORD *)((char *)v5 + 1);
          *v127 = 0;
        }
      }
    }
    else
    {
      a1[4102] = v8;
      a1[4100] += v8;
      v145 = &Src[-v103];
      a1[4101] = 3;
      v195 = (unsigned __int64)a3 + a5;
      v146 = -1640531535 * *(_DWORD *)Src;
      v147 = a1;
      v191 = v145;
      *((_WORD *)a1 + (v146 >> 19)) = 0;
LABEL_190:
      v148 = 1;
      v149 = (unsigned int)(-1640531535 * *(_DWORD *)v101) >> 19;
      v150 = 64;
      while ( 1 )
      {
        v151 = v148;
        v188 = (const __m128i *)v101;
        v152 = (const __m128i *)v101;
        v148 = v150 >> 6;
        v153 = (_WORD)v101 - (_WORD)v145;
        v154 = (unsigned int)v149;
        v155 = *((unsigned __int16 *)v147 + v149);
        v101 += v151;
        ++v150;
        if ( v101 > v100 - 11 )
        {
LABEL_246:
          v140 = v100 - (char *)v102;
          v141 = (unsigned __int64)v5 + v140 + (v140 + 240) / 0xFF + 1 <= v195;
LABEL_184:
          v142 = v5;
          if ( v141 )
          {
            if ( v140 < 0xF )
            {
              *(_BYTE *)v5 = 16 * v140;
            }
            else
            {
              *(_BYTE *)v5 = -16;
              v143 = v140 - 15;
              v5 = (_DWORD *)((char *)v5 + 1);
              if ( v140 - 15 >= 0xFF )
              {
                v144 = v143 * (unsigned __int128)0x8080808080808081uLL;
                BYTE8(v144) = -1;
                memset_0(v5, SDWORD2(v144), v143 / 0xFF);
                v5 = (_DWORD *)((char *)v5 + v143 / 0xFF);
                LOBYTE(v143) = v143 / 0xFF + v143;
              }
              v142 = v5;
              *(_BYTE *)v5 = v143;
            }
            memmove((char *)v142 + 1, v102, v140);
            return (unsigned int)((_DWORD)v5 + 1 + v140 - (_DWORD)a3);
          }
          return v10;
        }
        v156 = &v145[v155];
        v157 = -1640531535 * *(_DWORD *)v101;
        *((_WORD *)v147 + v154) = v153;
        v158 = v152;
        v149 = v157 >> 19;
        if ( *(_DWORD *)v156 == v152->m128i_i32[0] )
        {
          break;
        }
        v145 = v191;
      }
      if ( v156 > Src && v152[-1].m128i_i8[15] == *(v156 - 1) )
      {
        do
        {
          v158 = (const __m128i *)((char *)v158 - 1);
          --v156;
        }
        while ( v158 > v102 && v156 > Src && v158[-1].m128i_i8[15] == *(v156 - 1) );
        v188 = v158;
      }
      v200 = (char *)v5;
      v159 = (_DWORD)v158 - (_DWORD)v102;
      v160 = (char *)v5;
      v161 = (__m128i *)((char *)v5 + 1);
      if ( (unsigned __int64)&v161->m128i_u64[1] + v159 / 0xFF + v159 <= v195 )
      {
        if ( v159 < 0xF )
        {
          *v160 = 16 * v159;
        }
        else
        {
          v162 = v159 - 15;
          *v160 = -16;
          if ( v159 - 15 >= 0xFF )
          {
            v163 = v162 / 0xFF;
            v164 = v162 / 0xFF;
            LOBYTE(v163) = -1;
            memset_0(v161, v163, v164);
            v161 = (__m128i *)((char *)v161 + v164);
            do
            {
              LOBYTE(v162) = v162 + 1;
              --v164;
            }
            while ( v164 );
            v160 = v200;
            LOWORD(v158) = (_WORD)v188;
          }
          v161->m128i_i8[0] = v162;
          v161 = (__m128i *)((char *)v161 + 1);
        }
        v165 = (__m128i *)((char *)v161 + v159);
        v166 = v161;
        if ( (unsigned __int64)((char *)v161 - (char *)v102 + 31) > 0x3E )
        {
          v167 = v159;
          if ( v159 >= 0x20uLL )
          {
            v168 = (char *)v102 - (char *)v161;
            do
            {
              v169 = _mm_loadu_si128(v102);
              v167 -= 32LL;
              v102 += 2;
              v170 = _mm_loadu_si128((__m128i *)((char *)v166 + v168 + 16));
              *v166 = v169;
              v166[1] = v170;
              v166 += 2;
            }
            while ( v167 >= 32 );
          }
        }
        if ( v166 < v165 )
        {
          v171 = (char *)v102 - (char *)v166;
          do
          {
            v166->m128i_i64[0] = *(__int64 *)((char *)v166->m128i_i64 + v171);
            v166 = (__m128i *)((char *)v166 + 8);
          }
          while ( v166 < v165 );
        }
        v172 = v159;
        v173 = (unsigned __int64)(v100 - 12);
        v174 = (__int16 *)((char *)v161->m128i_i16 + v172);
        while ( 1 )
        {
          CsanWrite16NoCheck(v174, (_WORD)v158 - (_WORD)v156);
          v175 = v188;
          v176 = v156 + 4;
          v5 = v174 + 1;
          v177 = (__int64 *)((char *)v188->m128i_i64 + 4);
          v178 = &v188->m128i_i8[4];
          if ( (unsigned __int64)v188->m128i_u64 + 4 >= v173 )
          {
            while ( (unsigned __int64)v178 < v173 )
            {
              if ( *v176 != *(_QWORD *)v178 )
              {
                v179 = (_DWORD)v178 - (_DWORD)v177 + LZ4_NbCommonBytes(*v176 ^ *(_QWORD *)v178);
                goto LABEL_219;
              }
              v178 += 8;
LABEL_223:
              ++v176;
            }
            if ( v178 < v100 - 8 && *(_DWORD *)v176 == *(_DWORD *)v178 )
            {
              v178 += 4;
              v176 = (_QWORD *)((char *)v176 + 4);
            }
            if ( v178 < v100 - 6 && *(_WORD *)v176 == *(_WORD *)v178 )
            {
              v178 += 2;
              v176 = (_QWORD *)((char *)v176 + 2);
            }
            if ( v178 < v100 - 5 && *(_BYTE *)v176 == *v178 )
            {
              LODWORD(v178) = (_DWORD)v178 + 1;
            }
            v179 = (_DWORD)v178 - (_DWORD)v177;
          }
          else
          {
            if ( *v176 == *v177 )
            {
              v178 = &v188->m128i_i8[12];
              goto LABEL_223;
            }
            v179 = LZ4_NbCommonBytes(*v176 ^ *v177);
LABEL_219:
            v175 = v188;
          }
          v158 = (const __m128i *)((char *)v175->m128i_i64 + v179 + 4);
          v188 = v158;
          if ( (unsigned __int64)v5 + (v179 + 240) / 0xFF + 6 > v195 )
          {
            break;
          }
          v180 = *v160;
          if ( v179 < 0xF )
          {
            *v160 = v179 + v180;
          }
          else
          {
            v181 = v179 - 15;
            *v160 = v180 + 15;
            *v5 = -1;
            if ( v181 >= 0x3FC )
            {
              v182 = v181 / 0x3FC;
              do
              {
                ++v5;
                v181 -= 1020;
                *v5 = -1;
                --v182;
              }
              while ( v182 );
            }
            v183 = v181 / 0xFF;
            v184 = (char *)v5 + v183;
            *v184 = v181 + v183;
            v5 = v184 + 1;
          }
          v102 = v158;
          if ( v158 >= (const __m128i *)(v100 - 11) )
          {
            goto LABEL_246;
          }
          v147 = a1;
          *((_WORD *)a1 + ((unsigned int)(-1640531535 * *(__int32 *)((char *)&v158[-1].m128i_i32[3] + 2)) >> 19)) = (_WORD)v158 - (_WORD)v191 - 2;
          v185 = (unsigned int)(-1640531535 * v158->m128i_i32[0]) >> 19;
          v186 = *((unsigned __int16 *)a1 + v185);
          *((_WORD *)a1 + v185) = (_WORD)v158 - (_WORD)v191;
          v156 = &v191[v186];
          if ( *(_DWORD *)v156 != v158->m128i_i32[0] )
          {
            v145 = v191;
            v101 = &v158->m128i_i8[1];
            goto LABEL_190;
          }
          v160 = (char *)v5;
          v174 = (_WORD *)((char *)v5 + 1);
          *v160 = 0;
        }
      }
    }
    return v10;
  }
  else
  {
    if ( v9 )
    {
      memset_0(a1, 0, 0x4000uLL);
      v8 = 4096;
      *((_QWORD *)a1 + 2050) = 0LL;
    }
    *((_QWORD *)a1 + 2049) = 0LL;
    v11 = Src + 1;
    *((_QWORD *)a1 + 2048) = 0LL;
    v12 = Src + 4096;
    a1[4102] = 0;
    v13 = (const __m128i *)Src;
    v14 = a1[4100];
    a1[4102] = v8;
    v205 = v14;
    a1[4100] += v8;
    a1[4101] = 3;
    *((_WORD *)a1 + ((unsigned int)(-1640531535 * *(_DWORD *)Src) >> 19)) = v14;
    v15 = -1640531535 * *(_DWORD *)(Src + 1);
    if ( (_DWORD)v14 )
    {
      v16 = (_WORD)Src - v14;
      v187 = &Src[-v14];
LABEL_6:
      v17 = a1;
      v18 = 1;
      v19 = v15 >> 19;
      v20 = 64;
      while ( 1 )
      {
        v192 = (const __m128i *)v11;
        v21 = (_WORD)v11 - v16;
        v22 = (unsigned int)v19;
        v23 = *((unsigned __int16 *)v17 + v19);
        v24 = (const __m128i *)v11;
        v11 += v18;
        v18 = v20++ >> 6;
        if ( v11 > v12 - 11 )
        {
          break;
        }
        v17 = a1;
        v25 = &v187[v23];
        v19 = (unsigned int)(-1640531535 * *(_DWORD *)v11) >> 19;
        v26 = v23 < (unsigned int)v14;
        *((_WORD *)a1 + v22) = v21;
        v16 = (__int16)v187;
        if ( !v26 )
        {
          v17 = a1;
          if ( *(_DWORD *)v25 == v24->m128i_i32[0] )
          {
            if ( v25 > Src && v24[-1].m128i_i8[15] == *(v25 - 1) )
            {
              do
              {
                v24 = (const __m128i *)((char *)v24 - 1);
                --v25;
              }
              while ( v25 > Src && v24 > v13 && v24[-1].m128i_i8[15] == *(v25 - 1) );
              v192 = v24;
            }
            v27 = v5;
            v28 = (unsigned int)((_DWORD)v24 - (_DWORD)v13);
            v196 = (char *)v5;
            v29 = (__m128i *)((char *)v5 + 1);
            if ( (unsigned int)v28 < 0xF )
            {
              *v27 = 16 * ((_BYTE)v24 - (_BYTE)v13);
            }
            else
            {
              v30 = v28 - 15;
              *v27 = -16;
              if ( (unsigned int)(v28 - 15) >= 0xFF )
              {
                v31 = v30 / 0xFF;
                v32 = v30 / 0xFF;
                LOBYTE(v31) = -1;
                memset_0(v29, v31, v32);
                v29 = (__m128i *)((char *)v29 + v32);
                do
                {
                  LOBYTE(v30) = v30 + 1;
                  --v32;
                }
                while ( v32 );
                v24 = v192;
              }
              v29->m128i_i8[0] = v30;
              v29 = (__m128i *)((char *)v29 + 1);
            }
            v33 = (__m128i *)((char *)v29 + v28);
            v34 = v29;
            if ( (unsigned __int64)((char *)v29 - (char *)v13 + 31) > 0x3E && (unsigned int)v28 >= 0x20uLL )
            {
              v35 = v28;
              v36 = (char *)v13 - (char *)v29;
              do
              {
                v37 = _mm_loadu_si128(v13);
                v35 -= 32LL;
                v13 += 2;
                v38 = _mm_loadu_si128((__m128i *)((char *)v34 + v36 + 16));
                *v34 = v37;
                v34[1] = v38;
                v34 += 2;
              }
              while ( v35 >= 32 );
            }
            if ( v34 < v33 )
            {
              v39 = (char *)v13 - (char *)v34;
              do
              {
                v34->m128i_i64[0] = *(__int64 *)((char *)v34->m128i_i64 + v39);
                v34 = (__m128i *)((char *)v34 + 8);
              }
              while ( v34 < v33 );
            }
            v40 = v196;
            v41 = (unsigned int)v28;
            v42 = (unsigned __int64)(v12 - 12);
            v43 = (__int16 *)((char *)v29->m128i_i16 + v41);
            while ( 1 )
            {
              CsanWrite16NoCheck(v43, (_WORD)v24 - (_WORD)v25);
              v44 = v25 + 4;
              v5 = v43 + 1;
              v45 = (__int64 *)((char *)v24->m128i_i64 + 4);
              v46 = &v24->m128i_i8[4];
              if ( (unsigned __int64)v24->m128i_u64 + 4 >= v42 )
              {
                while ( (unsigned __int64)v46 < v42 )
                {
                  if ( *v44 != *(_QWORD *)v46 )
                  {
                    v47 = (_DWORD)v46 - (_DWORD)v45 + LZ4_NbCommonBytes(*v44 ^ *(_QWORD *)v46);
                    goto LABEL_49;
                  }
                  v46 += 8;
LABEL_37:
                  ++v44;
                }
                if ( v46 < v12 - 8 && *(_DWORD *)v44 == *(_DWORD *)v46 )
                {
                  v46 += 4;
                  v44 = (_QWORD *)((char *)v44 + 4);
                }
                if ( v46 < v12 - 6 && *(_WORD *)v44 == *(_WORD *)v46 )
                {
                  v46 += 2;
                  v44 = (_QWORD *)((char *)v44 + 2);
                }
                if ( v46 < v12 - 5 && *(_BYTE *)v44 == *v46 )
                {
                  LODWORD(v46) = (_DWORD)v46 + 1;
                }
                v47 = (_DWORD)v46 - (_DWORD)v45;
              }
              else
              {
                if ( *v44 == *v45 )
                {
                  v46 = &v24->m128i_i8[12];
                  goto LABEL_37;
                }
                v47 = LZ4_NbCommonBytes(*v44 ^ *v45);
              }
LABEL_49:
              v24 = (const __m128i *)((char *)v24 + v47 + 4);
              v48 = *v40;
              if ( v47 < 0xF )
              {
                *v40 = v47 + v48;
              }
              else
              {
                v49 = v47 - 15;
                *v40 = v48 + 15;
                *v5 = -1;
                if ( v49 >= 0x3FC )
                {
                  v50 = v49 / 0x3FC;
                  do
                  {
                    ++v5;
                    v49 -= 1020;
                    *v5 = -1;
                    --v50;
                  }
                  while ( v50 );
                }
                v51 = v49 / 0xFF;
                v52 = (char *)v5 + v51;
                *v52 = v49 + v51;
                v5 = v52 + 1;
              }
              v13 = v24;
              if ( v24 >= (const __m128i *)(v12 - 11) )
              {
                goto LABEL_60;
              }
              v16 = (__int16)v187;
              *((_WORD *)a1 + ((unsigned int)(-1640531535 * *(__int32 *)((char *)&v24[-1].m128i_i32[3] + 2)) >> 19)) = (_WORD)v24 - (_WORD)v187 - 2;
              v53 = *((unsigned __int16 *)a1 + ((unsigned int)(-1640531535 * v24->m128i_i32[0]) >> 19));
              *((_WORD *)a1 + ((unsigned int)(-1640531535 * v24->m128i_i32[0]) >> 19)) = (_WORD)v24 - (_WORD)v187;
              v25 = &v187[v53];
              if ( (unsigned int)v53 < v205 || *(_DWORD *)v25 != v24->m128i_i32[0] )
              {
                LODWORD(v14) = v205;
                v11 = &v24->m128i_i8[1];
                v15 = -1640531535 * *(__int32 *)((char *)v24->m128i_i32 + 1);
                goto LABEL_6;
              }
              v40 = (char *)v5;
              v43 = (_WORD *)((char *)v5 + 1);
              *v40 = 0;
            }
          }
        }
      }
LABEL_60:
      v54 = v12 - (char *)v13;
      v55 = v5;
      if ( v54 < 0xF )
      {
        *(_BYTE *)v5 = 16 * v54;
      }
      else
      {
        *(_BYTE *)v5 = -16;
        v56 = v54 - 15;
        v5 = (_DWORD *)((char *)v5 + 1);
        if ( v54 - 15 >= 0xFF )
        {
          v57 = v56 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v57) = -1;
          memset_0(v5, SDWORD2(v57), v56 / 0xFF);
          v5 = (_DWORD *)((char *)v5 + v56 / 0xFF);
          v56 %= 0xFFuLL;
        }
        v55 = v5;
        *(_BYTE *)v5 = v56;
      }
      memmove((char *)v55 + 1, v13, v54);
      return (unsigned int)((_DWORD)v5 + 1 - (_DWORD)a3 + v54);
    }
    else
    {
      v59 = &Src[-v14];
      v189 = &Src[-v14];
LABEL_67:
      v60 = 1;
      v61 = v15 >> 19;
      v62 = 64;
      while ( 1 )
      {
        v63 = (unsigned int)v61;
        v64 = v11;
        v65 = (const __m128i *)v11;
        v193 = (const __m128i *)v11;
        v66 = (_WORD)v11 - (_WORD)v59;
        v67 = *((unsigned __int16 *)a1 + v61);
        v11 += v60;
        v60 = v62++ >> 6;
        if ( v11 > v12 - 11 )
        {
          break;
        }
        v68 = &v59[v67];
        v69 = -1640531535 * *(_DWORD *)v11;
        *((_WORD *)a1 + v63) = v66;
        v61 = v69 >> 19;
        if ( *(_DWORD *)v68 == v65->m128i_i32[0] )
        {
          if ( v68 > Src && *(v64 - 1) == *(v68 - 1) )
          {
            do
            {
              v65 = (const __m128i *)((char *)v65 - 1);
              --v68;
            }
            while ( v65 > v13 && v68 > Src && v65[-1].m128i_i8[15] == *(v68 - 1) );
            v193 = v65;
          }
          v70 = v5;
          v71 = (unsigned int)((_DWORD)v65 - (_DWORD)v13);
          v197 = (char *)v5;
          v72 = (__m128i *)((char *)v5 + 1);
          if ( (unsigned int)v71 < 0xF )
          {
            *v70 = 16 * ((_BYTE)v65 - (_BYTE)v13);
          }
          else
          {
            v73 = v71 - 15;
            *v70 = -16;
            if ( (unsigned int)(v71 - 15) >= 0xFF )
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
              v65 = v193;
            }
            v72->m128i_i8[0] = v73;
            v72 = (__m128i *)((char *)v72 + 1);
          }
          v76 = (__m128i *)((char *)v72 + v71);
          v77 = v72;
          if ( (unsigned __int64)((char *)v72 - (char *)v13 + 31) > 0x3E && (unsigned int)v71 >= 0x20uLL )
          {
            v78 = v71;
            v79 = (char *)v13 - (char *)v72;
            do
            {
              v80 = _mm_loadu_si128(v13);
              v78 -= 32LL;
              v13 += 2;
              v81 = _mm_loadu_si128((__m128i *)((char *)v77 + v79 + 16));
              *v77 = v80;
              v77[1] = v81;
              v77 += 2;
            }
            while ( v78 >= 32 );
          }
          if ( v77 < v76 )
          {
            v82 = (char *)v13 - (char *)v77;
            do
            {
              v77->m128i_i64[0] = *(__int64 *)((char *)v77->m128i_i64 + v82);
              v77 = (__m128i *)((char *)v77 + 8);
            }
            while ( v77 < v76 );
          }
          v83 = v197;
          v84 = (__int16 *)((char *)v72->m128i_i16 + (unsigned int)v71);
          while ( 1 )
          {
            CsanWrite16NoCheck(v84, (_WORD)v65 - (_WORD)v68);
            v85 = v12 - 12;
            v86 = (__int64 *)((char *)v65->m128i_i64 + 4);
            v5 = v84 + 1;
            v87 = v68 + 4;
            v88 = &v65->m128i_i8[4];
            if ( (char *)v65->m128i_i64 + 4 >= v12 - 12 )
            {
              goto LABEL_93;
            }
            if ( *v87 != *v86 )
            {
              v89 = LZ4_NbCommonBytes(*v87 ^ *v86);
            }
            else
            {
              v88 = &v65->m128i_i8[12];
              v87 = v68 + 12;
LABEL_93:
              while ( v88 < v85 )
              {
                if ( *v87 != *(_QWORD *)v88 )
                {
                  v89 = (_DWORD)v88 - (_DWORD)v86 + LZ4_NbCommonBytes(*v87 ^ *(_QWORD *)v88);
                  goto LABEL_108;
                }
                v85 = v12 - 12;
                v88 += 8;
                ++v87;
              }
              if ( v88 < v12 - 8 && *(_DWORD *)v87 == *(_DWORD *)v88 )
              {
                v88 += 4;
                v87 = (_QWORD *)((char *)v87 + 4);
              }
              if ( v88 < v12 - 6 && *(_WORD *)v87 == *(_WORD *)v88 )
              {
                v88 += 2;
                v87 = (_QWORD *)((char *)v87 + 2);
              }
              if ( v88 < v12 - 5 && *(_BYTE *)v87 == *v88 )
              {
                LODWORD(v88) = (_DWORD)v88 + 1;
              }
              v89 = (_DWORD)v88 - (_DWORD)v86;
            }
LABEL_108:
            v65 = (const __m128i *)((char *)v65 + v89 + 4);
            v90 = *v83;
            if ( v89 < 0xF )
            {
              *v83 = v90 + v89;
            }
            else
            {
              v91 = v89 - 15;
              *v83 = v90 + 15;
              *v5 = -1;
              if ( v91 >= 0x3FC )
              {
                v92 = v91 / 0x3FC;
                do
                {
                  ++v5;
                  v91 -= 1020;
                  *v5 = -1;
                  --v92;
                }
                while ( v92 );
              }
              v93 = (char *)v5 + v91 / 0xFF;
              *v93 = v91 / 0xFF + v91;
              v5 = v93 + 1;
            }
            v13 = v65;
            if ( v65 >= (const __m128i *)(v12 - 11) )
            {
              goto LABEL_118;
            }
            v59 = v189;
            *((_WORD *)a1 + ((unsigned int)(-1640531535 * *(__int32 *)((char *)&v65[-1].m128i_i32[3] + 2)) >> 19)) = (_WORD)v65 - (_WORD)v189 - 2;
            v94 = (unsigned int)(-1640531535 * v65->m128i_i32[0]) >> 19;
            v95 = *((unsigned __int16 *)a1 + v94);
            *((_WORD *)a1 + v94) = (_WORD)v65 - (_WORD)v189;
            v68 = &v189[v95];
            if ( *(_DWORD *)v68 != v65->m128i_i32[0] )
            {
              v11 = &v65->m128i_i8[1];
              v15 = -1640531535 * *(__int32 *)((char *)v65->m128i_i32 + 1);
              goto LABEL_67;
            }
            v83 = (char *)v5;
            v84 = (_WORD *)((char *)v5 + 1);
            *v83 = 0;
          }
        }
      }
LABEL_118:
      v96 = v12 - (char *)v13;
      v97 = v5;
      if ( v96 < 0xF )
      {
        *(_BYTE *)v5 = 16 * v96;
      }
      else
      {
        *(_BYTE *)v5 = -16;
        v98 = v96 - 15;
        v5 = (_DWORD *)((char *)v5 + 1);
        if ( v96 - 15 >= 0xFF )
        {
          v99 = v98 * (unsigned __int128)0x8080808080808081uLL;
          BYTE8(v99) = -1;
          memset_0(v5, SDWORD2(v99), v98 / 0xFF);
          v5 = (_DWORD *)((char *)v5 + v98 / 0xFF);
          v98 %= 0xFFuLL;
        }
        v97 = v5;
        *(_BYTE *)v5 = v98;
      }
      memmove((char *)v97 + 1, v13, v96);
      return (unsigned int)(v96 - (_DWORD)a3 + (_DWORD)v5 + 1);
    }
  }
}
