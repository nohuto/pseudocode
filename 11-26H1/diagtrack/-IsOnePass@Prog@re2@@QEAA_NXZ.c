/*
 * XREFs of ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180214E20
 * Callers:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ @ 0x1800ABEB4 (-_Xlength@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInfo@wil@@@std@@@std@@CAXXZ.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011490C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??0?$PODArray@H@re2@@QEAA@H@Z @ 0x180203860 (--0-$PODArray@H@re2@@QEAA@H@Z.c)
 *     ??1?$unique_ptr@$$BY0A@HUDeleter@?$PODArray@H@re2@@@std@@QEAA@XZ @ 0x180203AB0 (--1-$unique_ptr@$$BY0A@HUDeleter@-$PODArray@H@re2@@@std@@QEAA@XZ.c)
 *     ??1?$unique_ptr@$$BY0A@PEBDUDeleter@?$PODArray@PEBD@re2@@@std@@QEAA@XZ @ 0x180203B20 (--1-$unique_ptr@$$BY0A@PEBDUDeleter@-$PODArray@PEBD@re2@@@std@@QEAA@XZ.c)
 *     ??0?$SparseSetT@X@re2@@QEAA@H@Z @ 0x180207C80 (--0-$SparseSetT@X@re2@@QEAA@H@Z.c)
 *     re2::AddQ @ 0x180214D60 (re2--AddQ.c)
 *     ?insert@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@_KAEBE@Z @ 0x180215F80 (-insert@-$vector@EV-$allocator@E@std@@@std@@QEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=31
char __fastcall re2::Prog::IsOnePass(re2::Prog *this)
{
  int v3; // ecx
  int v4; // r15d
  int v5; // ecx
  int v6; // ebx
  unsigned __int64 v7; // rcx
  _DWORD *v8; // r12
  __int64 v9; // rbx
  _DWORD *v10; // r14
  int v11; // esi
  int *v12; // rdx
  __m128i si128; // xmm6
  _DWORD *v14; // r9
  __int64 v15; // rdx
  int *v16; // r14
  int v17; // ecx
  _DWORD *v18; // rax
  char v19; // di
  __int64 v20; // r15
  __int64 v21; // r8
  signed int v22; // ebx
  int v23; // r11d
  unsigned int *v24; // rsi
  unsigned int v25; // eax
  signed int v26; // edx
  __int64 v27; // r9
  __int64 v28; // rcx
  char v29; // bl
  int v30; // r12d
  int v31; // ebx
  char *v32; // rbx
  const void *v33; // r14
  size_t v34; // rdi
  size_t v35; // r15
  signed __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rbx
  char *v39; // rsi
  void *v40; // rcx
  const struct std::nothrow_t *v41; // rdx
  unsigned int v42; // edx
  unsigned int v43; // ecx
  int v44; // r12d
  __int64 v45; // rax
  int v46; // r10d
  __int64 i; // rcx
  int *v48; // r8
  unsigned int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // r10
  int v52; // r12d
  int v53; // r9d
  __int64 v54; // rcx
  _BYTE *v55; // rax
  int *v56; // rcx
  unsigned int v57; // edx
  __int64 v58; // rcx
  __int64 v59; // r9
  unsigned int v60; // edx
  __int64 v61; // rcx
  __int64 v62; // r9
  unsigned int v63; // edx
  int v64; // eax
  int v65; // ecx
  int v66; // r11d
  __int64 v67; // rdx
  __int64 v68; // r9
  int v69; // edi
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  unsigned int v73; // ebx
  __int64 v74; // rax
  __int64 v75; // rbx
  _QWORD *v76; // rdi
  FILE *v77; // rax
  const struct std::nothrow_t *v78; // rdx
  void *v79; // rcx
  int v80; // esi
  const struct std::nothrow_t *v81; // rdi
  _QWORD *v82; // rax
  int *v83; // rbx
  void *v84; // rcx
  unsigned __int64 v85; // rdx
  void *v86; // rcx
  const struct std::nothrow_t *v87; // rdx
  int v88; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v89; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v90; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v91; // [rsp+50h] [rbp-B8h]
  __int64 v92; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v93; // [rsp+60h] [rbp-A8h]
  int v94; // [rsp+68h] [rbp-A0h]
  signed int v95; // [rsp+6Ch] [rbp-9Ch]
  int v96; // [rsp+70h] [rbp-98h]
  int v97; // [rsp+74h] [rbp-94h]
  int Src; // [rsp+78h] [rbp-90h]
  void *Src_8[2]; // [rsp+80h] [rbp-88h] BYREF
  char *v100; // [rsp+90h] [rbp-78h]
  int v101; // [rsp+98h] [rbp-70h]
  _DWORD *v102; // [rsp+A0h] [rbp-68h]
  __int64 v103; // [rsp+A8h] [rbp-60h]
  void **v104; // [rsp+B0h] [rbp-58h]
  int v105; // [rsp+B8h] [rbp-50h] BYREF
  void *v106; // [rsp+C0h] [rbp-48h]
  int *v107; // [rsp+C8h] [rbp-40h]
  __int64 v108; // [rsp+D0h] [rbp-38h] BYREF
  int v109; // [rsp+D8h] [rbp-30h] BYREF
  int v110[4]; // [rsp+E0h] [rbp-28h] BYREF
  int v111; // [rsp+F0h] [rbp-18h] BYREF
  int *v112; // [rsp+F8h] [rbp-10h]
  int v113; // [rsp+100h] [rbp-8h] BYREF
  _DWORD *v114; // [rsp+108h] [rbp+0h]
  char v115; // [rsp+110h] [rbp+8h]
  int v116; // [rsp+114h] [rbp+Ch]
  int *v117; // [rsp+118h] [rbp+10h] BYREF
  void **v118; // [rsp+120h] [rbp+18h] BYREF
  char v119[96]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v120; // [rsp+188h] [rbp+80h]
  int v121; // [rsp+190h] [rbp+88h]
  _BYTE v122[96]; // [rsp+1A0h] [rbp+98h] BYREF
  char v123; // [rsp+200h] [rbp+F8h] BYREF
  _QWORD v124[2]; // [rsp+210h] [rbp+108h] BYREF
  __m128i v125; // [rsp+220h] [rbp+118h]

  v97 = 0;
  v94 = 0;
  if ( *((_BYTE *)this + 4) )
    return *((_QWORD *)this + 17) != 0LL;
  *((_BYTE *)this + 4) = 1;
  if ( !*((_DWORD *)this + 2) )
    return 0;
  v3 = *((_DWORD *)this + 15) + 2;
  v101 = v3;
  v4 = 4 * *((_DWORD *)this + 5) + 4;
  v96 = v4;
  if ( v3 >= 65000 || *((_QWORD *)this + 18) / 4LL / v4 < v3 )
    return 0;
  v5 = *((_DWORD *)this + 16) + *((_DWORD *)this + 17) + *((_DWORD *)this + 19);
  v6 = v5 + 1;
  v7 = v5 + 1LL;
  if ( v7 > 0x1FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  v8 = std::_Allocate<16,std::_Default_allocate_traits>(8 * v7);
  v102 = v8;
  v113 = v6;
  v114 = v8;
  v9 = *((int *)this + 4);
  re2::PODArray<int>::PODArray<int>((__int64)&v105, *((_DWORD *)this + 4));
  v10 = v106;
  memset_0(v106, 255, 4 * v9);
  *(_OWORD *)Src_8 = 0LL;
  v100 = 0LL;
  re2::SparseSetT<void>::SparseSetT<void>((__int64)&v109, v9);
  re2::SparseSetT<void>::SparseSetT<void>((__int64)&v89, v9);
  re2::AddQ((__int64)&v109, *((_DWORD *)this + 2));
  v10[*((int *)this + 2)] = 0;
  v11 = 1;
  Src = 1;
  LOBYTE(v88) = 0;
  std::vector<unsigned char>::insert(Src_8, &v108, Src_8[1], v4, &v88);
  v12 = v112;
  v107 = v112;
  if ( v112 != &v112[v109] )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v14 = v10;
LABEL_9:
    v15 = *v12;
    v108 = v14[v15] * v4;
    v16 = (int *)((char *)Src_8[0] + v108);
    v17 = 0;
    if ( *((int *)this + 5) > 0 )
    {
      v18 = v16 + 1;
      do
      {
        *v18 = 48;
        ++v17;
        ++v18;
      }
      while ( v17 < *((_DWORD *)this + 5) );
    }
    *v16 = 48;
    v89 = 0;
    v19 = 0;
    LOBYTE(v88) = 0;
    *v8 = v15;
    v8[1] = 0;
    v20 = 1LL;
    v21 = v91;
LABEL_13:
    v103 = --v20;
    v95 = v8[2 * v20];
    v22 = v95;
    v23 = v8[2 * v20 + 1];
    v94 = v23;
    v24 = (unsigned int *)(*((_QWORD *)this + 15) + 8LL * v95);
    v104 = (void **)v24;
    v25 = (*v24 & 7) - 1;
    while ( 2 )
    {
      switch ( v25 )
      {
        case 0u:
          v26 = v22 + 1;
          v22 = v26;
          v95 = v26;
          if ( !v26 )
            goto LABEL_113;
          if ( v93 && v26 < (unsigned int)v92 )
          {
            v27 = v26;
            v28 = 4LL * v26;
            if ( *(_DWORD *)(v28 + v21) < v89 )
            {
              _mm_lfence();
              v21 = v91;
              if ( *(_DWORD *)(v93 + 4LL * *(int *)(v28 + v91)) == v26 )
                goto LABEL_20;
            }
          }
          else
          {
            v27 = v26;
          }
          if ( !v93 )
            goto LABEL_113;
          if ( v26 >= (unsigned int)v92 )
            goto LABEL_113;
          if ( *(_DWORD *)(v21 + 4 * v27) < v89 )
          {
            _mm_lfence();
            v21 = v91;
            if ( *(_DWORD *)(v93 + 4LL * *(int *)(v91 + 4 * v27)) == v26 )
              goto LABEL_113;
          }
          *(_DWORD *)(v21 + 4 * v27) = v89;
          *(_DWORD *)(v93 + 4LL * (int)v89++) = v26;
          goto LABEL_112;
        case 1u:
          v30 = v14[*v24 >> 4];
          if ( v30 != -1 )
            goto LABEL_43;
          v31 = Src;
          if ( Src >= v101 )
            goto LABEL_20;
          v30 = Src;
          re2::AddQ((__int64)&v109, *v24 >> 4);
          *((_DWORD *)v106 + ((unsigned __int64)*v24 >> 4)) = v31;
          Src = v31 + 1;
          v32 = (char *)Src_8[1];
          v33 = Src_8[0];
          v34 = (char *)Src_8[1] - (char *)Src_8[0];
          if ( !v96 )
            goto LABEL_42;
          if ( v96 <= (unsigned __int64)(v100 - (char *)Src_8[1]) )
          {
            memset_0(Src_8[1], 0, v96);
            Src_8[1] = &v32[v96];
          }
          else
          {
            if ( v96 > 0x7FFFFFFFFFFFFFFFLL - v34 )
              std::vector<wil::FailureInfo>::_Xlength();
            v35 = v96 + v34;
            v36 = v100 - (char *)Src_8[0];
            v37 = (unsigned __int64)(v100 - (char *)Src_8[0]) >> 1;
            if ( v100 - (char *)Src_8[0] <= 0x7FFFFFFFFFFFFFFFLL - v37 )
            {
              v38 = v36 + v37;
              if ( v36 + v37 < v35 )
                v38 = v96 + v34;
            }
            else
            {
              v38 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v39 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v38);
            memset_0(&v39[v34], 0, v96);
            memmove_0(v39, v33, v34);
            v40 = Src_8[0];
            if ( Src_8[0] )
            {
              v41 = (const struct std::nothrow_t *)(v100 - (char *)Src_8[0]);
              if ( (unsigned __int64)(v100 - (char *)Src_8[0]) >= 0x1000 )
              {
                v41 = (const struct std::nothrow_t *)((char *)v41 + 39);
                v40 = (void *)*((_QWORD *)Src_8[0] - 1);
                if ( (unsigned __int64)((char *)Src_8[0] - (char *)v40 - 8) > 0x1F )
                  goto LABEL_147;
              }
              operator delete(v40, v41);
            }
            Src_8[0] = v39;
            Src_8[1] = &v39[v35];
            v100 = &v39[v38];
            v24 = (unsigned int *)v104;
            v20 = v103;
          }
LABEL_42:
          v16 = (int *)((char *)Src_8[0] + v108);
          v21 = v91;
          v22 = v95;
          v23 = v94;
          v19 = v88;
LABEL_43:
          v42 = *((unsigned __int8 *)v24 + 4);
          v43 = *((unsigned __int8 *)v24 + 5);
          v44 = v30 << 16;
          if ( v42 <= v43 )
          {
            v45 = *((unsigned __int8 *)v24 + 4);
            v46 = v23 | v44 | 0x40;
            if ( !v19 )
              v46 = v23 | v44;
            do
            {
              for ( i = *((unsigned __int8 *)this + v45 + 168); v45 < 255; ++v45 )
              {
                if ( *((_BYTE *)this + v45 + 169) != (_BYTE)i )
                  break;
                ++v42;
              }
              v48 = &v16[i];
              if ( (v48[1] & 0x30) == 0x30 )
              {
                v48[1] = v46;
              }
              else if ( v48[1] != v46 )
              {
                goto LABEL_20;
              }
              ++v42;
              ++v45;
              v43 = *((unsigned __int8 *)v24 + 5);
            }
            while ( (int)v42 <= (int)v43 );
            v21 = v91;
          }
          if ( (*((_BYTE *)v24 + 6) & 1) != 0 )
          {
            v49 = *((unsigned __int8 *)v24 + 4);
            v43 = (unsigned __int8)v43;
            if ( v49 < 0x61 )
              v49 = 97;
            v50 = v49 - 32LL;
            if ( (unsigned __int8)v43 > 0x7Au )
              v43 = 122;
            v51 = v43 - 32LL;
            if ( v50 <= v51 )
            {
              v52 = v23 | v44;
              v53 = v52 | 0x40;
              if ( !v19 )
                v53 = v52;
              do
              {
                v54 = *((unsigned __int8 *)this + v50 + 168);
                if ( v50 < 255 )
                {
                  v55 = (char *)this + v50 + 169;
                  do
                  {
                    if ( *v55 != (_BYTE)v54 )
                      break;
                    ++v50;
                    ++v55;
                  }
                  while ( v50 < 255 );
                }
                v56 = &v16[v54];
                if ( (v56[1] & 0x30) == 0x30 )
                {
                  v56[1] = v53;
                }
                else if ( v56[1] != v53 )
                {
                  goto LABEL_20;
                }
                ++v50;
              }
              while ( v50 <= v51 );
              v21 = v91;
            }
          }
          if ( (*(_BYTE *)v24 & 8) != 0 )
            goto LABEL_123;
          v57 = v22 + 1;
          if ( v22 == -1 || !v93 )
            goto LABEL_81;
          if ( v57 < (unsigned int)v92 )
          {
            v58 = 4LL * v22 + 4;
            if ( *(_DWORD *)(v58 + v21) < v89 )
            {
              _mm_lfence();
              v21 = v91;
              if ( *(_DWORD *)(v93 + 4LL * *(int *)(v91 + v58)) == v57 )
              {
LABEL_20:
                v29 = 0;
                goto LABEL_143;
              }
            }
          }
          if ( v57 < (unsigned int)v92 )
          {
            v59 = 4LL * v22 + 4;
            if ( *(_DWORD *)(v59 + v21) >= v89
              || (_mm_lfence(), v21 = v91, *(_DWORD *)(v93 + 4LL * *(int *)(v59 + v91)) != v57) )
            {
              *(_DWORD *)(v59 + v21) = v89;
              *(_DWORD *)(v93 + 4LL * (int)v89++) = v57;
              v21 = v91;
            }
          }
LABEL_81:
          v95 = ++v22;
          v8 = v102;
          goto LABEL_113;
        case 2u:
        case 3u:
        case 5u:
          if ( (*(_BYTE *)v24 & 8) != 0 )
            goto LABEL_93;
          v60 = v22 + 1;
          if ( v22 == -1 || !v93 )
            goto LABEL_92;
          if ( v60 < (unsigned int)v92 )
          {
            v61 = 4LL * v22 + 4;
            if ( *(_DWORD *)(v61 + v21) < v89 )
            {
              _mm_lfence();
              v21 = v91;
              if ( *(_DWORD *)(v93 + 4LL * *(int *)(v61 + v91)) == v60 )
                goto LABEL_20;
            }
          }
          if ( v60 < (unsigned int)v92 )
          {
            v62 = 4LL * v22 + 4;
            if ( *(_DWORD *)(v62 + v21) >= v89
              || (_mm_lfence(), v21 = v91, *(_DWORD *)(v93 + 4LL * *(int *)(v62 + v91)) != v60) )
            {
              *(_DWORD *)(v62 + v21) = v89;
              *(_DWORD *)(v93 + 4LL * (int)v89++) = v60;
            }
          }
LABEL_92:
          v8[2 * v20] = v22 + 1;
          v8[2 * v20++ + 1] = v23;
          v103 = v20;
          v21 = v91;
LABEL_93:
          v63 = *v24;
          v64 = *v24 & 7;
          if ( v64 == 3 )
          {
            v65 = v24[1];
            if ( v65 >= 10 )
              goto LABEL_99;
            v66 = (32 << v65) | v23;
          }
          else
          {
            if ( v64 != 4 )
              goto LABEL_99;
            v66 = v24[1] | v23;
          }
          v94 = v66;
LABEL_99:
          v67 = v63 >> 4;
          if ( !(_DWORD)v67 || !v93 )
            goto LABEL_108;
          if ( (unsigned int)v67 < (unsigned int)v92 && *(_DWORD *)(4 * v67 + v21) < v89 )
          {
            _mm_lfence();
            v21 = v91;
            if ( *(_DWORD *)(v93 + 4LL * *(int *)(4 * v67 + v91)) == (_DWORD)v67 )
              goto LABEL_20;
          }
          if ( (unsigned int)v67 < (unsigned int)v92 )
          {
            v68 = 4 * v67;
            if ( *(_DWORD *)(4 * v67 + v21) >= v89
              || (_mm_lfence(), v21 = v91, *(_DWORD *)(v93 + 4LL * *(int *)(v68 + v91)) != (_DWORD)v67) )
            {
              *(_DWORD *)(v68 + v21) = v89;
              *(_DWORD *)(v93 + 4LL * (int)v89++) = v67;
              v21 = v91;
            }
          }
LABEL_108:
          v22 = *v24 >> 4;
          v95 = v22;
          goto LABEL_113;
        case 4u:
          if ( v19 )
            goto LABEL_20;
          v19 = 1;
          LOBYTE(v88) = 1;
          *v16 = v23;
          if ( (*(_BYTE *)v24 & 8) != 0 )
          {
            v21 = v91;
            goto LABEL_124;
          }
          v95 = ++v22;
          if ( !re2::AddQ((__int64)&v89, v22) )
            goto LABEL_20;
LABEL_112:
          v21 = v91;
LABEL_113:
          v24 = (unsigned int *)(*((_QWORD *)this + 15) + 8LL * v22);
          v104 = (void **)v24;
          v25 = (*v24 & 7) - 1;
          v23 = v94;
          v14 = v106;
          if ( v25 <= 6 )
            continue;
LABEL_114:
          v115 = 0;
          v104 = (void **)&v117;
          v117 = (int *)&std::ostringstream::`vbtable';
          std::ios::ios(v122);
          v69 = v97 | 2;
          v97 = v69;
          v94 = v69;
          std::ostream::ostream(&v117, &v118, 0LL, 0LL);
          *(int **)((char *)&v117 + v117[1]) = (int *)&std::ostringstream::`vftable';
          *(int *)((char *)&v116 + v117[1]) = v117[1] - 136;
          std::streambuf::streambuf(&v118);
          v118 = &std::stringbuf::`vftable';
          v120 = 0LL;
          v121 = 4;
          v70 = std::operator<<<std::char_traits<char>>(
                  (__int64)&v117,
                  (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd6"
                           "4\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\onepass.cc");
          v71 = std::operator<<<std::char_traits<char>>(v70, (__int64)":");
          v72 = std::ostream::operator<<(v71, 447LL);
          std::operator<<<std::char_traits<char>>(v72, (__int64)": ");
          v73 = *v24 & 7;
          v74 = std::operator<<<std::char_traits<char>>((__int64)&v117, (__int64)"unhandled opcode: ");
          std::ostream::operator<<(v74, v73);
          if ( !v115 )
          {
            std::operator<<<std::char_traits<char>>((__int64)&v117, (__int64)"\n");
            std::stringbuf::str((__int64)&v118, v124);
            v97 = v69 | 1;
            v75 = v125.m128i_i64[0];
            v76 = v124;
            if ( v125.m128i_i64[1] > 0xFuLL )
              v76 = (_QWORD *)v124[0];
            v77 = __acrt_iob_func(2u);
            _o_fwrite(v76, 1LL, v75, v77);
            v115 = 1;
            if ( v125.m128i_i64[1] > 0xFuLL )
            {
              v78 = (const struct std::nothrow_t *)(v125.m128i_i64[1] + 1);
              v79 = (void *)v124[0];
              if ( (unsigned __int64)(v125.m128i_i64[1] + 1) >= 0x1000 )
              {
                v78 = (const struct std::nothrow_t *)(v125.m128i_i64[1] + 40);
                v79 = *(void **)(v124[0] - 8LL);
                if ( (unsigned __int64)(v124[0] - (_QWORD)v79 - 8LL) > 0x1F )
                  _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
              }
              operator delete(v79, v78);
            }
            v125 = si128;
            LOBYTE(v124[0]) = 0;
          }
          *(int **)((char *)&v117 + v117[1]) = (int *)&std::ostringstream::`vftable';
          *(int *)((char *)&v116 + v117[1]) = v117[1] - 136;
          std::stringbuf::~stringbuf(&v118);
          std::ostream::~ostream<char,std::char_traits<char>>(v119);
          std::ios::~ios<char,std::char_traits<char>>(v122);
          v21 = v91;
LABEL_123:
          v14 = v106;
LABEL_124:
          v19 = v88;
          v8 = v102;
          if ( v20 > 0 )
            goto LABEL_13;
          v12 = v107 + 1;
          v107 = v12;
          v4 = v96;
          if ( v12 != &v112[v109] )
            goto LABEL_9;
          v11 = Src;
          break;
        case 6u:
          goto LABEL_124;
        default:
          goto LABEL_114;
      }
      break;
    }
  }
  v80 = v4 * v11;
  v81 = (const struct std::nothrow_t *)v80;
  *((_QWORD *)this + 18) -= v80;
  v82 = std::_Allocate<16,std::_Default_allocate_traits>(v80);
  v83 = (int *)((char *)this + 128);
  if ( (char *)this + 128 != &v123 )
  {
    v84 = (void *)*((_QWORD *)this + 17);
    *((_QWORD *)this + 17) = v82;
    if ( !v84 )
    {
LABEL_136:
      *v83 = v80;
      goto LABEL_142;
    }
    v85 = *v83;
    if ( v85 < 0x1000 )
    {
LABEL_135:
      operator delete(v84, (const struct std::nothrow_t *)v85);
      goto LABEL_136;
    }
    v85 += 39LL;
    if ( (unsigned __int64)v84 - *((_QWORD *)v84 - 1) - 8 <= 0x1F )
    {
      v84 = (void *)*((_QWORD *)v84 - 1);
      goto LABEL_135;
    }
LABEL_147:
    _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
  }
  if ( v82 )
  {
    if ( (unsigned int)v80 >= 0x1000 )
    {
      v81 = (const struct std::nothrow_t *)(v80 + 39LL);
      if ( (unsigned __int64)v82 - *(v82 - 1) - 8 > 0x1F )
        goto LABEL_147;
      v82 = (_QWORD *)*(v82 - 1);
    }
    operator delete(v82, v81);
  }
LABEL_142:
  memmove_0(*((void **)this + 17), Src_8[0], v80);
  v29 = 1;
LABEL_143:
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)&v92);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>((int *)&v90);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v111);
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(v110);
  v86 = Src_8[0];
  if ( Src_8[0] )
  {
    v87 = (const struct std::nothrow_t *)(v100 - (char *)Src_8[0]);
    if ( (unsigned __int64)(v100 - (char *)Src_8[0]) >= 0x1000 )
    {
      v87 = (const struct std::nothrow_t *)((char *)v87 + 39);
      v86 = (void *)*((_QWORD *)Src_8[0] - 1);
      if ( (unsigned __int64)((char *)Src_8[0] - (char *)v86 - 8) > 0x1F )
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
    }
    operator delete(v86, v87);
    *(_OWORD *)Src_8 = 0LL;
    v100 = 0LL;
  }
  std::unique_ptr<int [0],re2::PODArray<int>::Deleter>::~unique_ptr<int [0],re2::PODArray<int>::Deleter>(&v105);
  std::unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>::~unique_ptr<char const * [0],re2::PODArray<char const *>::Deleter>(&v113);
  return v29;
}
