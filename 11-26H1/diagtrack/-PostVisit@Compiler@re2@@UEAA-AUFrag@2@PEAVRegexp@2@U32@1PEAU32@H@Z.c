/*
 * XREFs of ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1802240F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x18020A740 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?InitCapture@Inst@Prog@re2@@QEAAXHI@Z @ 0x18020A7B0 (-InitCapture@Inst@Prog@re2@@QEAAXHI@Z.c)
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x180222100 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x180222C50 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x180222CD0 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x180222F00 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x180223430 (-EmptyWidth@Compiler@re2@@QEAA-AUFrag@2@W4EmptyOp@2@@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x180223C80 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x180223E50 (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x180223ED0 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x180223F50 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 *     ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180223FB0 (-Plus@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224BE0 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x180224DB0 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1802259C0 (-clear@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall re2::Compiler::PostVisit(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        __int64 a5,
        __m128i *a6,
        int a7)
{
  int v10; // eax
  int v11; // r15d
  __m128i v12; // xmm0
  __m128i *v13; // rax
  __m128i v14; // xmm1
  __m128i *v15; // rbx
  __int64 v16; // rdi
  __m128i v17; // xmm6
  __int64 v18; // rdx
  __m128i *v19; // rcx
  __int8 v20; // r9
  __int16 v21; // r13
  __int64 v22; // r8
  __m128i v23; // xmm7
  int v24; // r10d
  int v25; // r8d
  int v26; // ecx
  int v27; // ebx
  const struct std::nothrow_t *v28; // r13
  _QWORD *v29; // rax
  _QWORD *v30; // rdi
  const void *v31; // rdx
  int *v32; // rax
  _QWORD *v33; // rcx
  const struct std::nothrow_t *v34; // rdx
  __int64 v35; // rbx
  bool v36; // di
  unsigned __int64 v37; // rax
  int v38; // ecx
  __int64 v39; // rdi
  __int64 v40; // rdi
  LogMessage *v41; // rax
  char v42; // r12
  int *v43; // rbx
  char v44; // r9
  int v45; // edx
  int v46; // eax
  int v47; // r8d
  int v48; // ecx
  __m128i v49; // xmm6
  int v50; // edx
  int *v51; // rbx
  int v52; // eax
  int *v53; // r13
  int v54; // r12d
  _QWORD *v55; // rax
  _QWORD *v56; // rdi
  const void *v57; // rdx
  void *v58; // rcx
  const struct std::nothrow_t *v59; // rdx
  const struct std::nothrow_t *v60; // rax
  __int64 v61; // r13
  int v62; // edi
  int v63; // r8d
  LogMessage *v64; // rax
  unsigned int v65; // ebx
  __int64 v66; // rax
  unsigned int v68; // [rsp+38h] [rbp-D0h]
  unsigned int v69; // [rsp+38h] [rbp-D0h]
  __int8 v70; // [rsp+48h] [rbp-C0h]
  __m128i v71; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v72; // [rsp+68h] [rbp-A0h] BYREF
  int v73; // [rsp+78h] [rbp-90h]
  __m128i v74; // [rsp+88h] [rbp-80h] BYREF
  __int64 v75; // [rsp+98h] [rbp-70h]
  __m128i v76; // [rsp+A0h] [rbp-68h]
  _QWORD v77[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v78; // [rsp+C8h] [rbp-40h] BYREF
  char v79; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v80[272]; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v81; // [rsp+228h] [rbp+120h]
  int v82; // [rsp+228h] [rbp+120h]

  if ( *(_BYTE *)(a1 + 64) )
  {
    v11 = 0;
LABEL_126:
    *(_BYTE *)(a2 + 12) = 0;
    goto LABEL_127;
  }
  v10 = *a3 - 1;
  v75 = a7;
  v11 = 0;
  switch ( v10 )
  {
    case 0:
      goto LABEL_126;
    case 1:
      goto LABEL_64;
    case 2:
      re2::Compiler::Literal(a1, a2, (const int *)*((unsigned int *)a3 + 6), a3[2] & 1);
      return a2;
    case 3:
      v38 = *((_DWORD *)a3 + 6);
      if ( v38 )
      {
        v72.m128i_i32[0] = 0;
        *(__int64 *)((char *)v72.m128i_i64 + 4) = 0LL;
        v72.m128i_i8[12] = 0;
        v17 = v72;
        if ( v38 <= 0 )
          goto LABEL_51;
        v39 = 0LL;
        do
        {
          re2::Compiler::Literal(
            a1,
            (__int64)&v72,
            (const int *)*(unsigned int *)(*((_QWORD *)a3 + 4) + 4 * v39),
            a3[2] & 1);
          if ( v39 )
          {
            v74 = v72;
            v71 = v17;
            v17 = *(__m128i *)re2::Compiler::Cat(a1, (__int64)v77, v71.m128i_i32, (__int64)&v74);
          }
          else
          {
            v17 = v72;
          }
          ++v11;
          ++v39;
        }
        while ( v11 < *((_DWORD *)a3 + 6) );
        *(__m128i *)a2 = v17;
      }
      else
      {
LABEL_64:
        re2::Compiler::Nop((re2::Compiler *)a1, a2);
      }
      return a2;
    case 4:
      v14 = *a6;
      if ( a7 > 1LL )
      {
        v15 = a6 + 1;
        v16 = a7 - 1LL;
        do
        {
          v72 = *v15;
          v71 = v14;
          v14 = *(__m128i *)re2::Compiler::Cat(a1, (__int64)&v74, v71.m128i_i32, (__int64)&v72);
          ++v15;
          --v16;
        }
        while ( v16 );
      }
      *(__m128i *)a2 = v14;
      return a2;
    case 5:
      v17 = *a6;
      v72 = *a6;
      if ( a7 <= 1 )
        goto LABEL_51;
      v18 = 1LL;
      v76.m128i_i64[0] = 1LL;
      v19 = a6 + 1;
      v77[0] = a6 + 1;
      v20 = v76.m128i_i8[15];
      v70 = v76.m128i_i8[15];
      v21 = *(__int16 *)((char *)&v76.m128i_i16[6] + 1);
      v81 = *(__int16 *)((char *)&v76.m128i_i16[6] + 1);
      v22 = v75;
      do
      {
        v23 = *v19;
        v74 = *v19;
        v24 = _mm_cvtsi128_si32(v17);
        v73 = v24;
        if ( v24 )
        {
          v25 = _mm_cvtsi128_si32(v23);
          v68 = v25;
          if ( !v25 )
          {
            v21 = *(__int16 *)((char *)&v72.m128i_i16[6] + 1);
            v81 = *(__int16 *)((char *)&v72.m128i_i16[6] + 1);
            v20 = _mm_cvtsi128_si32(_mm_srli_si128(v17, 15));
            v70 = v20;
            v71.m128i_i32[0] = v24;
            *(__int64 *)((char *)v71.m128i_i64 + 4) = *(__int64 *)((char *)v72.m128i_i64 + 4);
            v71.m128i_i8[12] = _mm_srli_si128(v17, 8).m128i_i8[4];
            v71.m128i_i8[15] = v20;
            v18 = v76.m128i_i64[0];
            v22 = v75;
            goto LABEL_50;
          }
          if ( *(_BYTE *)(a1 + 64) || (v26 = *(_DWORD *)(a1 + 96) + 1, v26 > *(_DWORD *)(a1 + 100)) )
          {
            *(_BYTE *)(a1 + 64) = 1;
          }
          else
          {
            v27 = *(_DWORD *)(a1 + 80);
            if ( v26 > v27 )
            {
              if ( v27 || (v27 = 8, v26 > 8) )
              {
                do
                  v27 *= 2;
                while ( v26 > v27 );
              }
              if ( (unsigned __int64)v27 > 0x1FFFFFFFFFFFFFFFLL )
                goto LABEL_130;
              v28 = (const struct std::nothrow_t *)(8LL * v27);
              v29 = std::_Allocate<16,std::_Default_allocate_traits>((unsigned __int64)v28);
              v30 = v29;
              v31 = *(const void **)(a1 + 88);
              if ( v31 )
                memmove_0(v29, v31, 8LL * *(int *)(a1 + 96));
              memset_0(&v30[*(int *)(a1 + 96)], 0, 8LL * (v27 - *(_DWORD *)(a1 + 96)));
              v32 = (int *)(a1 + 80);
              if ( (char *)(a1 + 80) == &v78 )
              {
                if ( v30 )
                {
                  if ( (unsigned __int64)v28 >= 0x1000 )
                  {
                    v28 = (const struct std::nothrow_t *)((char *)v28 + 39);
                    if ( (unsigned __int64)v30 - *(v30 - 1) - 8 > 0x1F )
                      goto LABEL_110;
                    v30 = (_QWORD *)*(v30 - 1);
                  }
                  operator delete(v30, v28);
                }
              }
              else
              {
                v33 = *(_QWORD **)(a1 + 88);
                *(_QWORD *)(a1 + 88) = v30;
                if ( v33 )
                {
                  v34 = (const struct std::nothrow_t *)(8LL * *v32);
                  if ( (unsigned __int64)v34 >= 0x1000 )
                  {
                    v34 = (const struct std::nothrow_t *)((char *)v34 + 39);
                    if ( (unsigned __int64)v33 - *(v33 - 1) - 8 > 0x1F )
                      goto LABEL_110;
                    v33 = (_QWORD *)*(v33 - 1);
                  }
                  operator delete(v33, v34);
                  v32 = (int *)(a1 + 80);
                }
                *v32 = v27;
              }
              v21 = v81;
              v20 = v70;
              v24 = v73;
              v25 = v68;
            }
            v35 = *(int *)(a1 + 96);
            *(_DWORD *)(a1 + 96) = v35 + 1;
            if ( (int)v35 >= 0 )
            {
              re2::Prog::Inst::InitAlt((re2::Prog::Inst *)(*(_QWORD *)(a1 + 88) + 8 * v35), v24, v25);
              v36 = (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v17, 12))
                 || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v23, 12));
              v37 = re2::PatchList::Append(
                      *(_QWORD *)(a1 + 88),
                      *(unsigned __int64 *)((char *)v72.m128i_u64 + 4),
                      *(__int64 *)((char *)v74.m128i_i64 + 4));
              v71.m128i_i32[0] = v35;
              *(__int64 *)((char *)v71.m128i_i64 + 4) = v37;
              v71.m128i_i8[12] = v36;
              v20 = v70;
              v18 = v76.m128i_i64[0];
              goto LABEL_48;
            }
            v18 = v76.m128i_i64[0];
          }
          v71.m128i_i32[0] = 0;
          *(__int64 *)((char *)v71.m128i_i64 + 4) = 0LL;
          v71.m128i_i8[12] = 0;
LABEL_48:
          v22 = v75;
          goto LABEL_49;
        }
        v76 = v23;
        v71.m128i_i32[0] = _mm_cvtsi128_si32(v23);
        *(__int64 *)((char *)v71.m128i_i64 + 4) = *(_OWORD *)&v23 >> 32;
        v71.m128i_i8[12] = _mm_srli_si128(v23, 8).m128i_i8[4];
        v21 = (unsigned __int32)v23.m128i_i32[3] >> 8;
        v81 = v21;
        v20 = _mm_cvtsi128_si32(_mm_srli_si128(v23, 15));
        v70 = v20;
LABEL_49:
        v71.m128i_i8[15] = v20;
LABEL_50:
        *(__int16 *)((char *)&v71.m128i_i16[6] + 1) = v21;
        v17 = v71;
        v72 = v71;
        v76.m128i_i64[0] = ++v18;
        v19 = (__m128i *)(v77[0] + 16LL);
        v77[0] += 16LL;
      }
      while ( v18 < v22 );
LABEL_51:
      *(__m128i *)a2 = v17;
      return a2;
    case 6:
      v74 = *a6;
      re2::Compiler::Star(a1, a2, &v74, (a3[2] & 0x40) != 0);
      return a2;
    case 7:
      v74 = *a6;
      re2::Compiler::Plus((re2::Compiler *)a1, a2, (__int64)&v74, (a3[2] & 0x40) != 0);
      return a2;
    case 8:
      v74 = *a6;
      re2::Compiler::Quest(a1, a2, &v74, (a3[2] & 0x40) != 0);
      return a2;
    case 9:
      goto LABEL_124;
    case 10:
      v48 = *((_DWORD *)a3 + 6);
      v82 = v48;
      v13 = a6;
      if ( v48 < 0 )
        goto LABEL_5;
      v49 = *a6;
      v74 = v49;
      v50 = _mm_cvtsi128_si32(v49);
      v69 = v50;
      if ( !v50 )
        goto LABEL_112;
      v51 = (int *)(a1 + 96);
      v52 = *(_DWORD *)(a1 + 96) + 2;
      if ( v52 > *(_DWORD *)(a1 + 100) )
      {
        *(_BYTE *)(a1 + 64) = 1;
LABEL_112:
        *(_BYTE *)(a2 + 12) = 0;
LABEL_127:
        *(_QWORD *)(a2 + 4) = 0LL;
        goto LABEL_128;
      }
      v53 = (int *)(a1 + 80);
      v54 = *(_DWORD *)(a1 + 80);
      if ( v52 <= v54 )
        goto LABEL_108;
      if ( !v54 )
      {
        v54 = 8;
        v51 = (int *)(a1 + 96);
      }
      if ( v52 > v54 )
      {
        do
          v54 *= 2;
        while ( v52 > v54 );
        v51 = (int *)(a1 + 96);
        v53 = (int *)(a1 + 80);
      }
      if ( (unsigned __int64)v54 > 0x1FFFFFFFFFFFFFFFLL )
LABEL_130:
        std::_Throw_bad_array_new_length();
      v55 = std::_Allocate<16,std::_Default_allocate_traits>(8LL * v54);
      v56 = v55;
      v57 = *(const void **)(a1 + 88);
      v77[0] = v51;
      if ( v57 )
      {
        memmove_0(v55, v57, 8LL * *v51);
        v77[0] = a1 + 96;
      }
      memset_0(&v56[*v51], 0, 8LL * (v54 - *v51));
      if ( v53 != (int *)&v79 )
      {
        v58 = (void *)*((_QWORD *)v53 + 1);
        *((_QWORD *)v53 + 1) = v56;
        if ( !v58 )
        {
LABEL_101:
          *v53 = v54;
LABEL_107:
          v48 = v82;
          v50 = v69;
LABEL_108:
          v61 = *v51;
          *v51 = v61 + 2;
          if ( (int)v61 >= 0 )
          {
            v62 = 2 * v48;
            re2::Prog::Inst::InitCapture((re2::Prog::Inst *)(*(_QWORD *)(a1 + 88) + 8 * v61), 2 * v48, v50);
            re2::Prog::Inst::InitCapture((re2::Prog::Inst *)(*(_QWORD *)(a1 + 88) + 8LL * ((int)v61 + 1)), v62 + 1, 0);
            re2::PatchList::Patch(*(_QWORD *)(a1 + 88), v74.m128i_u32[1], v61 + 1);
            *(_QWORD *)(a2 + 4) = (unsigned int)(2 * v61 + 2) | ((unsigned __int64)(unsigned int)(2 * v61 + 2) << 32);
            *(_BYTE *)(a2 + 12) = _mm_cvtsi128_si32(_mm_srli_si128(v49, 12));
            v11 = v61;
LABEL_128:
            *(_DWORD *)a2 = v11;
            return a2;
          }
          goto LABEL_112;
        }
        v59 = (const struct std::nothrow_t *)(8LL * *v53);
        if ( (unsigned __int64)v59 < 0x1000 )
        {
LABEL_100:
          operator delete(v58, v59);
          v51 = (int *)(a1 + 96);
          goto LABEL_101;
        }
        v59 = (const struct std::nothrow_t *)((char *)v59 + 39);
        if ( (unsigned __int64)v58 - *((_QWORD *)v58 - 1) - 8 <= 0x1F )
        {
          v58 = (void *)*((_QWORD *)v58 - 1);
          goto LABEL_100;
        }
LABEL_110:
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      if ( !v56 )
        goto LABEL_107;
      v60 = (const struct std::nothrow_t *)(8LL * v54);
      if ( (unsigned __int64)v60 >= 0x1000 )
      {
        v60 = (const struct std::nothrow_t *)((char *)v60 + 39);
        if ( (unsigned __int64)v56 - *(v56 - 1) - 8 > 0x1F )
          goto LABEL_110;
        v56 = (_QWORD *)*(v56 - 1);
      }
      operator delete(v56, v60);
      v51 = (int *)v77[0];
      goto LABEL_107;
    case 11:
      std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear(
        a1 + 112,
        a7,
        &_ImageBase,
        a7);
      *(_DWORD *)(a1 + 176) = 0;
      *(_QWORD *)(a1 + 180) = 0LL;
      re2::Compiler::AddRuneRange((re2::Compiler *)a1, 0, 1114111, 0);
      *(_OWORD *)a2 = *(_OWORD *)(a1 + 176);
      return a2;
    case 12:
      re2::Compiler::ByteRange((re2::Compiler *)a1, a2, 0, 255, 0);
      return a2;
    case 13:
      LOBYTE(v11) = *(_BYTE *)(a1 + 72) != 0;
      re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, v11 + 1);
      return a2;
    case 14:
      re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, 2 - (*(_BYTE *)(a1 + 72) != 0));
      return a2;
    case 15:
      re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, 16);
      return a2;
    case 16:
      re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, 32);
      return a2;
    case 17:
      v63 = 4;
      if ( *(_BYTE *)(a1 + 72) )
        v63 = 8;
      goto LABEL_117;
    case 18:
      v63 = 8;
      if ( *(_BYTE *)(a1 + 72) )
        v63 = 4;
LABEL_117:
      re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, v63);
      return a2;
    case 19:
      v40 = *((_QWORD *)a3 + 3);
      if ( !*(_DWORD *)(v40 + 4) )
      {
        *(_BYTE *)(a1 + 64) = 1;
        v41 = LogMessage::LogMessage(
                (LogMessage *)v80,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\compile.cc",
                0x398u);
        std::operator<<<std::char_traits<char>>((__int64)v41 + 8, (__int64)"No ranges in char class");
        LogMessage::~LogMessage((LogMessage *)v80);
        goto LABEL_126;
      }
      v42 = *(_BYTE *)v40;
      std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear(
        a1 + 112,
        a7,
        &_ImageBase,
        a7);
      *(_DWORD *)(a1 + 176) = 0;
      *(_QWORD *)(a1 + 180) = 0LL;
      v43 = *(int **)(v40 + 8);
      if ( v43 != &v43[2 * *(int *)(v40 + 16)] )
      {
        do
        {
          if ( !v42 || *v43 < 65 || v43[1] > 90 )
          {
            v44 = v42;
            v45 = *v43;
            if ( *v43 <= 65 && (v46 = v43[1], v46 >= 122)
              || (v46 = v43[1], v46 < 65)
              || v45 > 122
              || (v47 = v43[1], v45 > 90) && v46 < 97 )
            {
              v44 = 0;
              v47 = v46;
            }
            re2::Compiler::AddRuneRange((re2::Compiler *)a1, v45, v47, v44);
          }
          v43 += 2;
        }
        while ( v43 != (int *)(*(_QWORD *)(v40 + 8) + 8LL * *(int *)(v40 + 16)) );
      }
      *(_OWORD *)a2 = *(_OWORD *)(a1 + 176);
      return a2;
    case 20:
      re2::Compiler::Match((re2::Compiler *)a1, (__int64)&v72, *((_DWORD *)a3 + 6));
      v12 = v72;
      if ( *(_DWORD *)(a1 + 192) == 2 )
      {
        v71 = *(__m128i *)re2::Compiler::EmptyWidth((re2::Compiler *)a1, (__int64)&v74, 8);
        v13 = (__m128i *)re2::Compiler::Cat(a1, (__int64)v77, v71.m128i_i32, (__int64)&v72);
LABEL_5:
        v12 = *v13;
      }
      *(__m128i *)a2 = v12;
      return a2;
    default:
      v11 = 0;
LABEL_124:
      *(_BYTE *)(a1 + 64) = 1;
      v64 = LogMessage::LogMessage(
              (LogMessage *)v80,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\compile.cc",
              0x3D2u);
      v65 = *a3;
      v66 = std::operator<<<std::char_traits<char>>((__int64)v64 + 8, (__int64)"Missing case in Compiler: ");
      std::ostream::operator<<(v66, v65);
      LogMessage::~LogMessage((LogMessage *)v80);
      goto LABEL_126;
  }
}
