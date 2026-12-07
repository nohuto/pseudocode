/*
 * XREFs of ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z
 * Callers:
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 * Callees:
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z
 *     ?reserve@?$vector_nothrow@_K@inverted@@QEAAX_K@Z
 */

void __fastcall inverted::CSimple256Compressor::Compress(
        inverted::CSimple256Compressor *this,
        const unsigned int *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 v4; // rdi
  const unsigned int *v5; // rsi
  inverted::CSimple256Compressor *v6; // rbx
  __int64 i; // kr00_8
  unsigned __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r15
  __int64 v16; // r11
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // r10d
  __int64 v22; // rcx
  int v23; // eax
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // r14
  unsigned int v26; // eax
  __int64 v27; // r10
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int64 v32; // r8
  _QWORD *j; // rax
  __int64 v34; // r9
  _QWORD *v35; // r8
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  _QWORD *v39; // r8
  unsigned __int64 v40; // rcx
  __int64 v41; // rax
  _QWORD *v42; // r8
  unsigned __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r9
  __int64 v48; // r8
  unsigned __int64 v49; // rdx
  _QWORD *k; // rax
  _QWORD *v51; // r8
  unsigned __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int64 v54; // r13
  __int64 v55; // r15
  const unsigned int *v56; // r14
  const unsigned int *v57; // r11
  unsigned __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // rax
  __int64 v61; // rcx
  unsigned int v62; // ecx
  __int64 v63; // rax
  __int64 v64; // r11
  __int64 v65; // r15
  __int64 v66; // r12
  __int64 v67; // r9
  __int64 v68; // rdx
  unsigned int v69; // r13d
  unsigned __int64 v70; // r10
  unsigned __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // r10
  __int64 v74; // rdx
  int v75; // r11d
  __int64 v76; // rcx
  int v77; // eax
  unsigned __int64 v78; // rcx
  _QWORD *v79; // r8
  unsigned __int64 v80; // rcx
  __int64 v81; // rax
  _QWORD *v82; // r8
  unsigned __int64 v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rcx
  unsigned int v87; // ecx
  __int64 v88; // rax
  __int64 v89; // rdi
  __int64 v90; // r12
  __int64 v91; // r10
  __int64 v92; // r9
  __int64 v93; // r8
  unsigned __int64 v94; // r9
  __int64 v95; // r10
  __int64 v96; // rdx
  int v97; // r8d
  __int64 v98; // rcx
  int v99; // eax
  int v100; // edi
  __int64 v101; // r12
  unsigned __int64 v102; // r11
  unsigned int v103; // eax
  unsigned int *v104; // rax
  __int64 v105; // rsi
  __int64 v106; // r8
  __int64 v107; // r10
  __int64 v108; // rax
  __int64 v109; // rcx
  __int64 v110; // r9
  unsigned __int64 v111; // rdx
  _QWORD *m; // rax
  __int64 v113; // r9
  _QWORD *v114; // r8
  unsigned __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // rax
  _QWORD *v118; // r8
  unsigned __int64 v119; // rcx
  __int64 v120; // rax
  _QWORD *v121; // r8
  unsigned __int64 v122; // rcx
  __int64 v123; // rax
  unsigned __int64 v124; // rax
  __int64 v125; // rax
  __int64 v126; // r9
  __int64 v127; // rdx
  unsigned __int64 v128; // rcx
  __int64 v129; // r8
  _QWORD *n; // rax
  _QWORD *v131; // r8
  unsigned __int64 v132; // rcx
  __int64 v133; // rax
  __int64 v134; // r9
  __int64 v135; // r11
  __int64 v136; // rax
  unsigned int v137; // ecx
  __int64 v138; // rax
  __int64 v139; // rdi
  __int64 v140; // rsi
  __int64 v141; // r10
  __int64 v142; // r8
  __int64 v143; // r8
  __int64 v144; // rdx
  int v145; // r11d
  __int64 v146; // rcx
  int v147; // eax
  unsigned __int64 v148; // rcx
  _QWORD *v149; // r8
  unsigned __int64 v150; // rcx
  __int64 v151; // rax
  _QWORD *v152; // r8
  unsigned __int64 v153; // rcx
  __int64 v154; // rax
  const unsigned int *v155; // [rsp+20h] [rbp-38h]
  const unsigned int *v156; // [rsp+28h] [rbp-30h]
  unsigned __int64 v157; // [rsp+30h] [rbp-28h] BYREF
  __int64 v158; // [rsp+38h] [rbp-20h] BYREF
  const unsigned int *v159; // [rsp+40h] [rbp-18h]
  const unsigned int *v160; // [rsp+48h] [rbp-10h]
  unsigned __int64 v162; // [rsp+A8h] [rbp+50h] BYREF
  int v163; // [rsp+B0h] [rbp+58h]
  unsigned int *v164; // [rsp+B8h] [rbp+60h]

  v164 = a4;
  LODWORD(v4) = a3;
  v5 = a2;
  v160 = a2;
  v6 = this;
  v156 = &a2[a3];
  for ( i = 2249744775LL * a3; ; i = 2249744775LL * (unsigned int)v4 )
  {
    v9 = (HIDWORD(i) + ((unsigned int)(v4 - HIDWORD(i)) >> 1)) >> 7;
    if ( v9 <= 1 )
    {
      break;
    }
    if ( *((_QWORD *)v6 + 2) + (unsigned __int64)v9 > *((_QWORD *)v6 + 1) )
    {
      v8 = *((_QWORD *)v6 + 2) >> 3;
      if ( v8 <= 16 * v9 )
      {
        v8 = 16 * v9;
      }
      inverted::vector_nothrow<unsigned __int64>::reserve((__int64)v6, *((_QWORD *)v6 + 2) + v8);
    }
    do
    {
      --v9;
      v10 = HIWORD(*v5);
      if ( (_DWORD)v10 )
      {
        v11 = HIBYTE(*v5);
        if ( (_DWORD)v11 )
        {
          v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + v11) + 24;
        }
        else
        {
          v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + v10) + 16;
        }
      }
      else
      {
        v13 = *v5 >> 8;
        if ( (_DWORD)v13 )
        {
          v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + v13) + 8;
        }
        else
        {
          v12 = *((_DWORD *)&inverted::c_rgBitsNeeded + *v5);
        }
      }
      LODWORD(v14) = inverted::c_rgPacking[v12 + 42592];
      v15 = inverted::c_rgPacking[v12 + 42592];
      v16 = 168 * v15;
      while ( 1 )
      {
        v17 = inverted::c_rgPacking[v15 + 42336];
        v18 = 0LL;
        do
        {
          if ( v5[v18] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v18 + v16]) )
          {
            break;
          }
          v18 = (unsigned int)(v18 + 1);
        }
        while ( (unsigned int)v18 < (unsigned int)v17 );
        if ( (_DWORD)v18 == (_DWORD)v17 )
        {
          break;
        }
        do
        {
          v14 = (unsigned int)(v14 + 1);
          v15 = (unsigned int)v14;
          v16 = 168LL * (unsigned int)v14;
        }
        while ( v5[v18] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v18 + v16])
             && (unsigned int)v18 < inverted::c_rgPacking[v14 + 42336] );
      }
      v19 = 0LL;
      v20 = 0LL;
      v21 = 56;
      do
      {
        v22 = (unsigned int)v20;
        v23 = inverted::c_rgPacking[168 * v15 + v20];
        v20 = (unsigned int)(v20 + 1);
        v21 -= v23;
        v19 += (unsigned __int64)v5[v22] << v21;
      }
      while ( (unsigned int)v20 < (unsigned int)v17 );
      v24 = *((_QWORD *)v6 + 4);
      v5 += v17;
      v25 = v19 + (v15 << 56);
      if ( v25 == v24 && (v26 = *((_DWORD *)v6 + 7), v26 < 0x100) )
      {
        *((_DWORD *)v6 + 7) = v26 + 1;
      }
      else if ( *((_DWORD *)v6 + 7) )
      {
        LODWORD(v27) = 0;
        v28 = *((_QWORD *)v6 + 2) - 1LL;
        *((_QWORD *)v6 + 2) = v28;
        v29 = *((_QWORD *)v6 + ((v24 % 0x2803) >> 6) + 5);
        if ( _bittest64(&v29, (v24 % 0x2803) & 0x3F) )
        {
          v30 = *(_QWORD *)v6;
          v31 = 8 * v28;
          v32 = *(_QWORD *)v6 + 8LL;
          if ( v32 <= 8 * v28 + *(_QWORD *)v6 - 0x2000LL )
          {
            v32 = v30 + 8 * (v28 - 1024);
          }
          for ( j = (_QWORD *)(v31 + v30 - 8); (unsigned __int64)j >= v32; --j )
          {
            if ( *j == v24 )
            {
              v27 = (v30 + v31 - (__int64)j) >> 3;
              break;
            }
          }
        }
        v34 = (unsigned int)(*((_DWORD *)v6 + 7) - 1);
        if ( (_DWORD)v27 )
        {
          v162 = (v25 >> 27) | (((v34 << 11) | (unsigned int)(v27 - 1)) << 37) | 0xFE00800000000000uLL;
          *((_QWORD *)v6 + ((v162 % 0x2803) >> 6) + 5) |= 1LL << ((v162 % 0x2803) & 0x3F);
          v35 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v35 >= *(_QWORD *)v6 )
          {
            v36 = (*v35 % 0x2803uLL) >> 6;
            v37 = *((_QWORD *)v6 + v36 + 5);
            _bittestandreset64(&v37, (*v35 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v36 + 5) = v37;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v162);
          v38 = byte_18044AB60[v15 + 432];
        }
        else
        {
          v162 = (v25 >> 17) | (v34 << 48) | 0xFE00000000000000uLL;
          *((_QWORD *)v6 + ((v162 % 0x2803) >> 6) + 5) |= 1LL << ((v162 % 0x2803) & 0x3F);
          v39 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v39 >= *(_QWORD *)v6 )
          {
            v40 = (*v39 % 0x2803uLL) >> 6;
            v41 = *((_QWORD *)v6 + v40 + 5);
            _bittestandreset64(&v41, (*v39 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v40 + 5) = v41;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v162);
          v162 = *((_QWORD *)v6 + 4);
          *((_QWORD *)v6 + ((v162 % 0x2803) >> 6) + 5) |= 1LL << ((v162 % 0x2803) & 0x3F);
          v42 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v42 >= *(_QWORD *)v6 )
          {
            v43 = (*v42 % 0x2803uLL) >> 6;
            v44 = *((_QWORD *)v6 + v43 + 5);
            _bittestandreset64(&v44, (*v42 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v43 + 5) = v44;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v162);
          v38 = byte_18044AB60[v15];
        }
        *((_DWORD *)v6 + 7) = 0;
        v5 -= v38;
        *((_QWORD *)v6 + 4) = 0xFBFFFFFFFFFFFFFFuLL;
      }
      else
      {
        v45 = *((_QWORD *)v6 + ((v25 % 0x2803) >> 6) + 5);
        if ( _bittest64(&v45, ((_BYTE)v19 - 3 * (unsigned __int8)((v19 + (v15 << 56)) / 0x2803uLL)) & 0x3F) )
        {
          v46 = *(_QWORD *)v6;
          v47 = *((_QWORD *)v6 + 2);
          v48 = 8 * v47;
          v49 = *(_QWORD *)v6 + 8LL;
          if ( v49 <= 8 * v47 + *(_QWORD *)v6 - 0x2000LL )
          {
            v49 = v46 + 8 * (v47 - 1024);
          }
          for ( k = (_QWORD *)(v48 + v46 - 8); (unsigned __int64)k >= v49; --k )
          {
            if ( *k == v25 )
            {
              v59 = (v46 + v48 - (__int64)k) >> 3;
              if ( !(_DWORD)v59 || !v9 )
              {
                break;
              }
              --v9;
              v60 = HIWORD(*v5);
              if ( (_DWORD)v60 )
              {
                v61 = HIBYTE(*v5);
                if ( (_DWORD)v61 )
                {
                  v62 = *((_DWORD *)&inverted::c_rgBitsNeeded + v61) + 24;
                }
                else
                {
                  v62 = *((_DWORD *)&inverted::c_rgBitsNeeded + v60) + 16;
                }
              }
              else
              {
                v63 = *v5 >> 8;
                if ( (_DWORD)v63 )
                {
                  v62 = *((_DWORD *)&inverted::c_rgBitsNeeded + v63) + 8;
                }
                else
                {
                  v62 = *((_DWORD *)&inverted::c_rgBitsNeeded + *v5);
                }
              }
              LODWORD(v64) = inverted::c_rgPacking[v62 + 42592];
              v65 = inverted::c_rgPacking[v62 + 42592];
              v66 = 168 * v65;
              while ( 1 )
              {
                v67 = inverted::c_rgPacking[v65 + 42336];
                v68 = 0LL;
                do
                {
                  v69 = v68;
                  v70 = 1LL << inverted::c_rgPacking[v68 + v66];
                  v71 = v5[v68];
                  if ( v71 >= v70 )
                  {
                    break;
                  }
                  v68 = (unsigned int)(v68 + 1);
                }
                while ( (unsigned int)v68 < (unsigned int)v67 );
                v72 = v69 + 1;
                if ( v71 >= v70 )
                {
                  v72 = v69;
                }
                if ( (_DWORD)v72 == (_DWORD)v67 )
                {
                  break;
                }
                do
                {
                  v64 = (unsigned int)(v64 + 1);
                  v65 = (unsigned int)v64;
                  v66 = 168LL * (unsigned int)v64;
                }
                while ( v5[v72] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v72 + v66])
                     && (unsigned int)v72 < inverted::c_rgPacking[v64 + 42336] );
              }
              v6 = this;
              v73 = 0LL;
              v74 = 0LL;
              v75 = 56;
              do
              {
                v76 = (unsigned int)v74;
                v77 = inverted::c_rgPacking[168 * v65 + v74];
                v74 = (unsigned int)(v74 + 1);
                v75 -= v77;
                v73 += (unsigned __int64)v5[v76] << v75;
              }
              while ( (unsigned int)v74 < (unsigned int)v67 );
              v5 += v67;
              v78 = v73 + (v65 << 56);
              if ( v78 == v25 )
              {
                v162 = v25;
                *((_QWORD *)this + ((v25 % 0x2803) >> 6) + 5) |= 1LL << ((v25 % 0x2803) & 0x3F);
                v79 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
                if ( (unsigned __int64)v79 >= *(_QWORD *)this )
                {
                  v80 = (*v79 % 0x2803uLL) >> 6;
                  v81 = *((_QWORD *)this + v80 + 5);
                  _bittestandreset64(&v81, (*v79 % 0x2803uLL) & 0x3F);
                  *((_QWORD *)this + v80 + 5) = v81;
                }
                inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v162);
                ++*((_DWORD *)this + 7);
              }
              else
              {
                v162 = (v78 >> 18) | ((unsigned __int64)(unsigned int)(v59 - 1) << 46) | 0xFF00000000000000uLL;
                *((_QWORD *)this + ((v162 % 0x2803) >> 6) + 5) |= 1LL << ((v162 % 0x2803) & 0x3F);
                v82 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
                if ( (unsigned __int64)v82 >= *(_QWORD *)this )
                {
                  v83 = (*v82 % 0x2803uLL) >> 6;
                  v84 = *((_QWORD *)this + v83 + 5);
                  _bittestandreset64(&v84, (*v82 % 0x2803uLL) & 0x3F);
                  *((_QWORD *)this + v83 + 5) = v84;
                }
                inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v162);
                v25 = 0xFBFFFFFFFFFFFFFFuLL;
                v5 -= byte_18044AB60[v65 + 688];
              }
              goto LABEL_56;
            }
          }
        }
        v162 = v25;
        *((_QWORD *)v6 + ((v25 % 0x2803) >> 6) + 5) |= 1LL << ((v25 % 0x2803) & 0x3F);
        v51 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
        if ( (unsigned __int64)v51 >= *(_QWORD *)v6 )
        {
          v52 = (*v51 % 0x2803uLL) >> 6;
          v53 = *((_QWORD *)v6 + v52 + 5);
          _bittestandreset64(&v53, (*v51 % 0x2803uLL) & 0x3F);
          *((_QWORD *)v6 + v52 + 5) = v53;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v162);
LABEL_56:
        *((_QWORD *)v6 + 4) = v25;
      }
    }
    while ( v9 > 1 );
    v4 = v156 - v5;
  }
  v54 = 0LL;
  LODWORD(v162) = 0;
  v55 = v156 - v5;
  v56 = 0LL;
  v57 = v5;
  v155 = v5;
  if ( *((_QWORD *)v6 + 2) + (unsigned __int64)(unsigned int)v55 > *((_QWORD *)v6 + 1) )
  {
    v58 = *((_QWORD *)v6 + 2) >> 3;
    if ( v58 <= (unsigned int)(16 * v55) )
    {
      v58 = (unsigned int)(16 * v55);
    }
    inverted::vector_nothrow<unsigned __int64>::reserve((__int64)v6, *((_QWORD *)v6 + 2) + v58);
    v57 = v5;
  }
  while ( (_DWORD)v55 )
  {
    v85 = HIWORD(*v57);
    if ( (_DWORD)v85 )
    {
      v86 = HIBYTE(*v57);
      if ( (_DWORD)v86 )
      {
        v87 = *((_DWORD *)&inverted::c_rgBitsNeeded + v86) + 24;
      }
      else
      {
        v87 = *((_DWORD *)&inverted::c_rgBitsNeeded + v85) + 16;
      }
    }
    else
    {
      v88 = *v57 >> 8;
      if ( (_DWORD)v88 )
      {
        v87 = *((_DWORD *)&inverted::c_rgBitsNeeded + v88) + 8;
      }
      else
      {
        v87 = *((_DWORD *)&inverted::c_rgBitsNeeded + *v57);
      }
    }
    v89 = inverted::c_rgPacking[v87 + 42592];
    v163 = inverted::c_rgPacking[v87 + 42592];
    if ( inverted::c_rgPacking[v89 + 42336] > (unsigned int)v55 )
    {
      LODWORD(v89) = byte_18044AB60[(unsigned int)v55 + 256];
      v163 = v89;
    }
    v90 = (unsigned int)v89;
    v91 = 168LL * (unsigned int)v89;
    while ( 1 )
    {
      v92 = inverted::c_rgPacking[v90 + 42336];
      v93 = 0LL;
      do
      {
        if ( v57[v93] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v91 + v93]) )
        {
          break;
        }
        v93 = (unsigned int)(v93 + 1);
      }
      while ( (unsigned int)v93 < (unsigned int)v92 );
      if ( (_DWORD)v93 == (_DWORD)v92 )
      {
        break;
      }
      v94 = v57[v93];
      do
      {
        v89 = (unsigned int)(v89 + 1);
        v90 = (unsigned int)v89;
        v91 = 168LL * (unsigned int)v89;
        v163 = v89;
      }
      while ( v94 >= 1LL << inverted::c_rgPacking[v91 + v93] && (unsigned int)v93 < inverted::c_rgPacking[v89 + 42336] );
    }
    v95 = 0LL;
    v96 = 0LL;
    v97 = 56;
    do
    {
      v98 = (unsigned int)v96;
      v99 = inverted::c_rgPacking[168 * v90 + v96];
      v96 = (unsigned int)(v96 + 1);
      v97 -= v99;
      v95 += (unsigned __int64)v155[v98] << v97;
    }
    while ( (unsigned int)v96 < (unsigned int)v92 );
    v100 = v163;
    v101 = v95 + (v90 << 56);
    v155 += v92;
    v57 = v155;
    LODWORD(v55) = v156 - v155;
    v158 = v101;
    if ( (_DWORD)v55 && v56 )
    {
      v102 = *((_QWORD *)v6 + 4);
      v159 = v56;
      if ( v54 == v102 )
      {
        v103 = *((_DWORD *)v6 + 7);
        if ( v103 < 0x100 )
        {
          v5 = v56;
          *((_DWORD *)v6 + 7) = v103 + 1;
LABEL_117:
          v57 = v155;
          goto LABEL_118;
        }
      }
      if ( *((_DWORD *)v6 + 7) )
      {
        v106 = *((_QWORD *)v6 + 2) - 1LL;
        *((_QWORD *)v6 + 2) = v106;
        LODWORD(v107) = 0;
        v108 = *((_QWORD *)v6 + ((v102 % 0x2803) >> 6) + 5);
        if ( _bittest64(&v108, (v102 % 0x2803) & 0x3F) )
        {
          v109 = *(_QWORD *)v6;
          v110 = 8 * v106;
          v111 = *(_QWORD *)v6 + 8LL;
          if ( v111 <= *(_QWORD *)v6 + 8 * v106 - 0x2000 )
          {
            v111 = v109 + 8 * (v106 - 1024);
          }
          for ( m = (_QWORD *)(v109 + v110 - 8); (unsigned __int64)m >= v111; --m )
          {
            if ( *m == v102 )
            {
              v107 = (v110 + v109 - (__int64)m) >> 3;
              break;
            }
          }
        }
        v113 = (unsigned int)(*((_DWORD *)v6 + 7) - 1);
        if ( (_DWORD)v107 )
        {
          v157 = (v54 >> 27) | (((v113 << 11) | (unsigned int)(v107 - 1)) << 37) | 0xFE00800000000000uLL;
          *((_QWORD *)v6 + ((v157 % 0x2803) >> 6) + 5) |= 1LL << ((v157 % 0x2803) & 0x3F);
          v114 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v114 >= *(_QWORD *)v6 )
          {
            v115 = (*v114 % 0x2803uLL) >> 6;
            v116 = *((_QWORD *)v6 + v115 + 5);
            _bittestandreset64(&v116, (*v114 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v115 + 5) = v116;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v157);
          v117 = byte_18044AB60[(unsigned int)v162 + 432];
        }
        else
        {
          v157 = (v54 >> 17) | (v113 << 48) | 0xFE00000000000000uLL;
          *((_QWORD *)v6 + ((v157 % 0x2803) >> 6) + 5) |= 1LL << ((v157 % 0x2803) & 0x3F);
          v118 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v118 >= *(_QWORD *)v6 )
          {
            v119 = (*v118 % 0x2803uLL) >> 6;
            v120 = *((_QWORD *)v6 + v119 + 5);
            _bittestandreset64(&v120, (*v118 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v119 + 5) = v120;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v157);
          v157 = *((_QWORD *)v6 + 4);
          *((_QWORD *)v6 + ((v157 % 0x2803) >> 6) + 5) |= 1LL << ((v157 % 0x2803) & 0x3F);
          v121 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
          if ( (unsigned __int64)v121 >= *(_QWORD *)v6 )
          {
            v122 = (*v121 % 0x2803uLL) >> 6;
            v123 = *((_QWORD *)v6 + v122 + 5);
            _bittestandreset64(&v123, (*v121 % 0x2803uLL) & 0x3F);
            *((_QWORD *)v6 + v122 + 5) = v123;
          }
          inverted::vector_nothrow<unsigned __int64>::push_back(v6, (__int64 *)&v157);
          v117 = byte_18044AB60[(unsigned int)v162];
        }
        *((_DWORD *)v6 + 7) = 0;
        v56 -= v117;
        v124 = 0xFBFFFFFFFFFFFFFFuLL;
      }
      else
      {
        v125 = *((_QWORD *)v6 + ((v54 % 0x2803) >> 6) + 5);
        if ( _bittest64(&v125, (v54 % 0x2803) & 0x3F) )
        {
          v126 = *(_QWORD *)v6;
          v127 = *((_QWORD *)v6 + 2);
          v128 = *(_QWORD *)v6 + 8LL;
          v129 = 8 * v127;
          if ( v128 <= *(_QWORD *)v6 + 8 * v127 - 0x2000 )
          {
            v128 = v126 + 8 * (v127 - 1024);
          }
          for ( n = (_QWORD *)(v126 + v129 - 8); (unsigned __int64)n >= v128; --n )
          {
            if ( *n == v54 )
            {
              v134 = (v129 + v126 - (__int64)n) >> 3;
              if ( !(_DWORD)v134 )
              {
                break;
              }
              if ( v163 )
              {
                LODWORD(v135) = v163;
              }
              else
              {
                v136 = HIWORD(*v56);
                if ( (_DWORD)v136 )
                {
                  if ( HIBYTE(*v56) )
                  {
                    v137 = *((_DWORD *)&inverted::c_rgBitsNeeded + HIBYTE(*v56)) + 24;
                  }
                  else
                  {
                    v137 = *((_DWORD *)&inverted::c_rgBitsNeeded + v136) + 16;
                  }
                }
                else
                {
                  v138 = *v56 >> 8;
                  if ( (_DWORD)v138 )
                  {
                    v137 = *((_DWORD *)&inverted::c_rgBitsNeeded + v138) + 8;
                  }
                  else
                  {
                    v137 = *((_DWORD *)&inverted::c_rgBitsNeeded + *v56);
                  }
                }
                LODWORD(v135) = inverted::c_rgPacking[v137 + 42592];
              }
              v139 = (unsigned int)v135;
              v140 = 168LL * (unsigned int)v135;
              while ( 1 )
              {
                v141 = inverted::c_rgPacking[v139 + 42336];
                v142 = 0LL;
                do
                {
                  if ( v56[v142] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v142 + v140]) )
                  {
                    break;
                  }
                  v142 = (unsigned int)(v142 + 1);
                }
                while ( (unsigned int)v142 < (unsigned int)v141 );
                if ( (_DWORD)v142 == (_DWORD)v141 )
                {
                  break;
                }
                do
                {
                  v135 = (unsigned int)(v135 + 1);
                  v139 = (unsigned int)v135;
                  v140 = 168LL * (unsigned int)v135;
                }
                while ( v56[v142] >= (unsigned __int64)(1LL << inverted::c_rgPacking[v142 + v140])
                     && (unsigned int)v142 < inverted::c_rgPacking[v135 + 42336] );
              }
              v6 = this;
              v143 = 0LL;
              v144 = 0LL;
              v145 = 56;
              do
              {
                v146 = (unsigned int)v144;
                v147 = inverted::c_rgPacking[168 * v139 + v144];
                v144 = (unsigned int)(v144 + 1);
                v145 -= v147;
                v143 += (unsigned __int64)v56[v146] << v145;
              }
              while ( (unsigned int)v144 < (unsigned int)v141 );
              v56 += v141;
              v148 = v143 + (v139 << 56);
              if ( v148 == v54 )
              {
                v157 = v54;
                *((_QWORD *)this + ((v54 % 0x2803) >> 6) + 5) |= 1LL << ((v54 % 0x2803) & 0x3F);
                v149 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
                if ( (unsigned __int64)v149 >= *(_QWORD *)this )
                {
                  v150 = (*v149 % 0x2803uLL) >> 6;
                  v151 = *((_QWORD *)this + v150 + 5);
                  _bittestandreset64(&v151, (*v149 % 0x2803uLL) & 0x3F);
                  *((_QWORD *)this + v150 + 5) = v151;
                }
                inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v157);
                ++*((_DWORD *)this + 7);
                v124 = v54;
              }
              else
              {
                v157 = (v148 >> 18) | ((unsigned __int64)(unsigned int)(v134 - 1) << 46) | 0xFF00000000000000uLL;
                *((_QWORD *)this + ((v157 % 0x2803) >> 6) + 5) |= 1LL << ((v157 % 0x2803) & 0x3F);
                v152 = (_QWORD *)(*(_QWORD *)this + 8 * (*((_QWORD *)this + 2) - 1024LL));
                if ( (unsigned __int64)v152 >= *(_QWORD *)this )
                {
                  v153 = (*v152 % 0x2803uLL) >> 6;
                  v154 = *((_QWORD *)this + v153 + 5);
                  _bittestandreset64(&v154, (*v152 % 0x2803uLL) & 0x3F);
                  *((_QWORD *)this + v153 + 5) = v154;
                }
                inverted::vector_nothrow<unsigned __int64>::push_back(this, (__int64 *)&v157);
                v56 -= byte_18044AB60[v139 + 688];
                v124 = 0xFBFFFFFFFFFFFFFFuLL;
              }
              v101 = v158;
              v100 = v163;
              goto LABEL_151;
            }
          }
        }
        v158 = v54;
        *((_QWORD *)v6 + ((v54 % 0x2803) >> 6) + 5) |= 1LL << ((v54 % 0x2803) & 0x3F);
        v131 = (_QWORD *)(*(_QWORD *)v6 + 8 * (*((_QWORD *)v6 + 2) - 1024LL));
        if ( (unsigned __int64)v131 >= *(_QWORD *)v6 )
        {
          v132 = (*v131 % 0x2803uLL) >> 6;
          v133 = *((_QWORD *)v6 + v132 + 5);
          _bittestandreset64(&v133, (*v131 % 0x2803uLL) & 0x3F);
          *((_QWORD *)v6 + v132 + 5) = v133;
        }
        inverted::vector_nothrow<unsigned __int64>::push_back(v6, &v158);
        v124 = v54;
      }
LABEL_151:
      v5 = v56;
      *((_QWORD *)v6 + 4) = v124;
      if ( v159 == v56 )
      {
        goto LABEL_117;
      }
      v57 = v56;
      v155 = v56;
      v55 = v156 - v56;
      v56 = 0LL;
    }
    else
    {
LABEL_118:
      LODWORD(v162) = v100;
      v56 = v57;
      v54 = v101;
    }
  }
  v104 = v164;
  v105 = v5 - v160;
  *((_DWORD *)v6 + 6) += v105;
  *v104 = v105;
}
