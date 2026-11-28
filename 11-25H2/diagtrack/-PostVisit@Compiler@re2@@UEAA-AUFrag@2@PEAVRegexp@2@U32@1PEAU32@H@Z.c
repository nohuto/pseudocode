/*
 * XREFs of ?PostVisit@Compiler@re2@@UEAA?AUFrag@2@PEAVRegexp@2@U32@1PEAU32@H@Z @ 0x1801C0430
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198E78 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x18019FC40 (--1LogMessage@@QEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?InitAlt@Inst@Prog@re2@@QEAAXII@Z @ 0x1801A6930 (-InitAlt@Inst@Prog@re2@@QEAAXII@Z.c)
 *     ?InitCapture@Inst@Prog@re2@@QEAAXHI@Z @ 0x1801A69A0 (-InitCapture@Inst@Prog@re2@@QEAAXHI@Z.c)
 *     ?AddRuneRange@Compiler@re2@@QEAAXHH_N@Z @ 0x1801BE230 (-AddRuneRange@Compiler@re2@@QEAAXHH_N@Z.c)
 *     ?Append@PatchList@re2@@SA?AU12@PEAVInst@Prog@2@U12@1@Z @ 0x1801BED70 (-Append@PatchList@re2@@SA-AU12@PEAVInst@Prog@2@U12@1@Z.c)
 *     ?ByteRange@Compiler@re2@@QEAA?AUFrag@2@HH_N@Z @ 0x1801BEDF0 (-ByteRange@Compiler@re2@@QEAA-AUFrag@2@HH_N@Z.c)
 *     ?Cat@Compiler@re2@@QEAA?AUFrag@2@U32@0@Z @ 0x1801BF010 (-Cat@Compiler@re2@@QEAA-AUFrag@2@U32@0@Z.c)
 *     ?EmptyWidth@Compiler@re2@@QEAA?AUFrag@2@W4EmptyOp@2@@Z @ 0x1801BF6E0 (-EmptyWidth@Compiler@re2@@QEAA-AUFrag@2@W4EmptyOp@2@@Z.c)
 *     ?Literal@Compiler@re2@@QEAA?AUFrag@2@H_N@Z @ 0x1801BFFE0 (-Literal@Compiler@re2@@QEAA-AUFrag@2@H_N@Z.c)
 *     ?Match@Compiler@re2@@QEAA?AUFrag@2@H@Z @ 0x1801C01A0 (-Match@Compiler@re2@@QEAA-AUFrag@2@H@Z.c)
 *     ?Nop@Compiler@re2@@QEAA?AUFrag@2@XZ @ 0x1801C0220 (-Nop@Compiler@re2@@QEAA-AUFrag@2@XZ.c)
 *     ?Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z @ 0x1801C02A0 (-Patch@PatchList@re2@@SAXPEAVInst@Prog@2@U12@I@Z.c)
 *     ?Plus@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0300 (-Plus@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Quest@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C0F40 (-Quest@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?Star@Compiler@re2@@QEAA?AUFrag@2@U32@_N@Z @ 0x1801C1160 (-Star@Compiler@re2@@QEAA-AUFrag@2@U32@_N@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@_KHV?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KH@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1801C1DD0 (-clear@-$_Hash@V-$_Umap_traits@_KHV-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@V-$.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Compiler::PostVisit(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        __int64 a5,
        _OWORD *a6,
        int a7)
{
  __m128i v10; // xmm0
  __m128i *v11; // rax
  __m128i v12; // xmm1
  _OWORD *v13; // rbx
  __int64 v14; // rdi
  __m128i v15; // xmm6
  __int64 v16; // r13
  __m128i *v17; // r15
  __int64 v18; // rax
  __m128i v19; // xmm7
  int v20; // edx
  int v21; // eax
  int v22; // edi
  const struct std::nothrow_t *v23; // r13
  void *v24; // rax
  const struct std::nothrow_t *v25; // rdx
  char *v26; // rcx
  _QWORD *v27; // r15
  const void *v28; // rdx
  int *v29; // rax
  char *v30; // rcx
  char *v31; // r8
  __int64 v32; // rdi
  bool v33; // bl
  int v34; // ecx
  int v35; // r12d
  __int64 v36; // rdi
  __int64 v37; // rdi
  LogMessage *v38; // rax
  char v39; // r15
  int *v40; // rbx
  char v41; // r9
  int v42; // edx
  int v43; // ecx
  int v44; // r8d
  int v45; // eax
  int v46; // r10d
  int v47; // r13d
  __m128i v48; // xmm6
  int v49; // r12d
  int v50; // eax
  int v51; // ebx
  size_t v52; // rcx
  void *v53; // rax
  _QWORD *v54; // rdi
  const void *v55; // rdx
  int *v56; // r15
  char *v57; // rcx
  char *v58; // r8
  __int64 v59; // r15
  int v60; // eax
  int v61; // r8d
  LogMessage *v62; // rax
  unsigned int v63; // ebx
  __int64 v64; // rax
  __m128i v66; // [rsp+38h] [rbp-D0h] BYREF
  __m128i v67; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v68; // [rsp+58h] [rbp-B0h]
  _QWORD v69[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v70[3]; // [rsp+78h] [rbp-90h] BYREF
  char v71; // [rsp+90h] [rbp-78h] BYREF
  char v72; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v73[8]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-50h]
  __int64 v75; // [rsp+C0h] [rbp-48h] BYREF
  char v76[120]; // [rsp+C8h] [rbp-40h] BYREF
  char v77[136]; // [rsp+140h] [rbp+38h] BYREF
  unsigned int v78; // [rsp+1F8h] [rbp+F0h]
  __int64 v79; // [rsp+1F8h] [rbp+F0h]

  if ( *(_BYTE *)(a1 + 64) )
  {
LABEL_135:
    v49 = 0;
  }
  else
  {
    switch ( *a3 )
    {
      case 1u:
        goto LABEL_135;
      case 2u:
        goto LABEL_69;
      case 3u:
        re2::Compiler::Literal(a1, a2, (const int *)*((unsigned int *)a3 + 6), a3[2] & 1);
        return a2;
      case 4u:
        v34 = *((_DWORD *)a3 + 6);
        if ( v34 )
        {
          v35 = 0;
          v66.m128i_i32[0] = 0;
          *(__int64 *)((char *)v66.m128i_i64 + 4) = 0LL;
          v66.m128i_i8[12] = 0;
          v15 = v66;
          if ( v34 <= 0 )
            goto LABEL_56;
          v36 = 0LL;
          do
          {
            re2::Compiler::Literal(
              a1,
              (__int64)&v69[1],
              (const int *)*(unsigned int *)(*((_QWORD *)a3 + 4) + 4 * v36),
              a3[2] & 1);
            if ( v36 )
            {
              v67 = *(__m128i *)&v69[1];
              v66 = v15;
              v15 = *(__m128i *)re2::Compiler::Cat(a1, (__int64)v70, v66.m128i_i32, (unsigned int *)&v67);
            }
            else
            {
              v15 = *(__m128i *)&v69[1];
            }
            ++v35;
            ++v36;
          }
          while ( v35 < *((_DWORD *)a3 + 6) );
          *(__m128i *)a2 = v15;
        }
        else
        {
LABEL_69:
          re2::Compiler::Nop((re2::Compiler *)a1, a2);
        }
        return a2;
      case 5u:
        v12 = *(__m128i *)a6;
        if ( a7 > 1LL )
        {
          v13 = a6 + 1;
          v14 = a7 - 1LL;
          do
          {
            *(_OWORD *)&v69[1] = *v13;
            v66 = v12;
            v12 = *(__m128i *)re2::Compiler::Cat(a1, (__int64)&v67, v66.m128i_i32, (unsigned int *)&v69[1]);
            ++v13;
            --v14;
          }
          while ( v14 );
        }
        *(__m128i *)a2 = v12;
        return a2;
      case 6u:
        v15 = *(__m128i *)a6;
        *(_OWORD *)&v69[1] = *a6;
        if ( a7 <= 1LL )
          goto LABEL_56;
        v16 = 1LL;
        v68 = 1LL;
        v17 = (__m128i *)(a6 + 1);
        v70[0] = a6 + 1;
        v18 = a7;
        do
        {
          v19 = *v17;
          v67 = *v17;
          v20 = _mm_cvtsi128_si32(v15);
          v78 = v20;
          if ( !v20 )
          {
            v66 = v19;
            goto LABEL_55;
          }
          if ( v17->m128i_i32[0] )
          {
            if ( *(_BYTE *)(a1 + 64) || (v21 = *(_DWORD *)(a1 + 96) + 1, v21 > *(_DWORD *)(a1 + 100)) )
            {
              *(_BYTE *)(a1 + 64) = 1;
            }
            else
            {
              v22 = *(_DWORD *)(a1 + 80);
              if ( v21 > v22 )
              {
                if ( v22 || (v22 = 8, v21 > 8) )
                {
                  do
                    v22 *= 2;
                  while ( v21 > v22 );
                }
                if ( (unsigned __int64)v22 > 0x1FFFFFFFFFFFFFFFLL )
                  goto LABEL_140;
                v23 = (const struct std::nothrow_t *)(8LL * v22);
                if ( (unsigned __int64)v23 < 0x1000 )
                {
                  if ( v23 )
                    v27 = operator new((size_t)v23);
                  else
                    v27 = 0LL;
                }
                else
                {
                  if ( (const struct std::nothrow_t *)((char *)v23 + 39) < v23 )
                    goto LABEL_140;
                  v24 = operator new((size_t)v23 + 39);
                  if ( !v24 )
                    goto LABEL_120;
                  v27 = (_QWORD *)(((unsigned __int64)v24 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
                  *(v27 - 1) = v24;
                }
                v28 = *(const void **)(a1 + 88);
                if ( v28 )
                  memmove_0(v27, v28, 8LL * *(int *)(a1 + 96));
                memset_0(&v27[*(int *)(a1 + 96)], 0, 8LL * (v22 - *(_DWORD *)(a1 + 96)));
                v29 = (int *)(a1 + 80);
                if ( (char *)(a1 + 80) == &v71 )
                {
                  if ( v27 )
                  {
                    if ( (unsigned __int64)v23 >= 0x1000 )
                    {
                      v23 = (const struct std::nothrow_t *)((char *)v23 + 39);
                      v26 = (char *)*(v27 - 1);
                      if ( (unsigned __int64)((char *)v27 - v26 - 8) > 0x1F )
                        goto LABEL_120;
                      v27 = (_QWORD *)*(v27 - 1);
                    }
                    operator delete(v27, v23);
                  }
                }
                else
                {
                  v30 = *(char **)(a1 + 88);
                  *(_QWORD *)(a1 + 88) = v27;
                  if ( v30 )
                  {
                    v25 = (const struct std::nothrow_t *)(8LL * *v29);
                    if ( (unsigned __int64)v25 >= 0x1000 )
                    {
                      v25 = (const struct std::nothrow_t *)((char *)v25 + 39);
                      v31 = (char *)*((_QWORD *)v30 - 1);
                      v26 = (char *)(v30 - v31);
                      if ( (unsigned __int64)(v26 - 8) > 0x1F )
                        goto LABEL_120;
                      v30 = v31;
                    }
                    operator delete(v30, v25);
                    v29 = (int *)(a1 + 80);
                  }
                  *v29 = v22;
                }
                v17 = (__m128i *)v70[0];
                v16 = v68;
                v20 = v78;
              }
              v32 = *(int *)(a1 + 96);
              *(_DWORD *)(a1 + 96) = v32 + 1;
              if ( (int)v32 >= 0 )
              {
                re2::Prog::Inst::InitAlt(
                  (re2::Prog::Inst *)(*(_QWORD *)(a1 + 88) + 8 * v32),
                  v20,
                  _mm_cvtsi128_si32(v19));
                v33 = (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v15, 12))
                   || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v19, 12));
                v66.m128i_i32[0] = v32;
                *(__int64 *)((char *)v66.m128i_i64 + 4) = re2::PatchList::Append(
                                                            *(_QWORD *)(a1 + 88),
                                                            *(_QWORD *)((char *)&v69[1] + 4),
                                                            *(__int64 *)((char *)v67.m128i_i64 + 4));
                v66.m128i_i8[12] = v33;
                goto LABEL_54;
              }
            }
            v66.m128i_i32[0] = 0;
            *(__int64 *)((char *)v66.m128i_i64 + 4) = 0LL;
            v66.m128i_i8[12] = 0;
          }
          else
          {
            v66 = v15;
          }
LABEL_54:
          v18 = a7;
LABEL_55:
          v15 = v66;
          *(__m128i *)&v69[1] = v66;
          v68 = ++v16;
          v70[0] = ++v17;
        }
        while ( v16 < v18 );
LABEL_56:
        *(__m128i *)a2 = v15;
        return a2;
      case 7u:
        v67 = *(__m128i *)a6;
        re2::Compiler::Star(a1, a2, &v67, (a3[2] & 0x40) != 0);
        return a2;
      case 8u:
        v67 = *(__m128i *)a6;
        re2::Compiler::Plus((re2::Compiler *)a1, a2, (__int64)&v67, (a3[2] & 0x40) != 0);
        return a2;
      case 9u:
        v67 = *(__m128i *)a6;
        re2::Compiler::Quest(a1, a2, &v67, (a3[2] & 0x40) != 0);
        return a2;
      case 0xBu:
        v47 = *((_DWORD *)a3 + 6);
        v11 = (__m128i *)a6;
        if ( v47 < 0 )
          goto LABEL_5;
        v48 = *(__m128i *)a6;
        v67 = *(__m128i *)a6;
        v49 = 0;
        if ( !*(_DWORD *)a6 )
        {
          *(_BYTE *)(a2 + 12) = 0;
LABEL_137:
          *(_QWORD *)(a2 + 4) = 0LL;
          goto LABEL_138;
        }
        v50 = *(_DWORD *)(a1 + 96) + 2;
        if ( v50 <= *(_DWORD *)(a1 + 100) )
        {
          v51 = *(_DWORD *)(a1 + 80);
          if ( v50 <= v51 )
            goto LABEL_113;
          if ( v51 || (v51 = 8, v50 > 8) )
          {
            do
              v51 *= 2;
            while ( v50 > v51 );
          }
          if ( (unsigned __int64)v51 <= 0x1FFFFFFFFFFFFFFFLL )
          {
            v52 = 8LL * v51;
            if ( v52 < 0x1000 )
            {
              if ( v52 )
                v54 = operator new(v52);
              else
                v54 = 0LL;
              goto LABEL_104;
            }
            if ( v52 + 39 >= v52 )
            {
              v53 = operator new(v52 + 39);
              if ( !v53 )
                goto LABEL_120;
              v54 = (_QWORD *)(((unsigned __int64)v53 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
              *(v54 - 1) = v53;
LABEL_104:
              v55 = *(const void **)(a1 + 88);
              if ( v55 )
                memmove_0(v54, v55, 8LL * *(int *)(a1 + 96));
              memset_0(&v54[*(int *)(a1 + 96)], 0, 8LL * (v51 - *(_DWORD *)(a1 + 96)));
              v56 = (int *)(a1 + 80);
              if ( (char *)(a1 + 80) != &v72 )
              {
                v57 = *(char **)(a1 + 88);
                *(_QWORD *)(a1 + 88) = v54;
                if ( !v57 )
                {
LABEL_112:
                  *v56 = v51;
                  goto LABEL_113;
                }
                v25 = (const struct std::nothrow_t *)(8LL * *v56);
                if ( (unsigned __int64)v25 < 0x1000 )
                {
LABEL_111:
                  operator delete(v57, v25);
                  goto LABEL_112;
                }
                v25 = (const struct std::nothrow_t *)((char *)v25 + 39);
                v58 = (char *)*((_QWORD *)v57 - 1);
                v26 = (char *)(v57 - v58);
                if ( (unsigned __int64)(v26 - 8) <= 0x1F )
                {
                  v57 = v58;
                  goto LABEL_111;
                }
LABEL_120:
                _o__invalid_parameter_noinfo_noreturn(v26, v25);
                __debugbreak();
              }
              if ( v54 )
              {
                v25 = (const struct std::nothrow_t *)(8LL * v51);
                if ( (unsigned __int64)v25 >= 0x1000 )
                {
                  v25 = (const struct std::nothrow_t *)((char *)v25 + 39);
                  v26 = (char *)*(v54 - 1);
                  if ( (unsigned __int64)((char *)v54 - v26 - 8) > 0x1F )
                    goto LABEL_120;
                  v54 = (_QWORD *)*(v54 - 1);
                }
                operator delete(v54, v25);
              }
LABEL_113:
              v59 = *(int *)(a1 + 96);
              *(_DWORD *)(a1 + 96) = v59 + 2;
              if ( (int)v59 >= 0 )
              {
                re2::Prog::Inst::InitCapture(
                  (re2::Prog::Inst *)(*(_QWORD *)(a1 + 88) + 8 * v59),
                  2 * v47,
                  _mm_cvtsi128_si32(v48));
                re2::Prog::Inst::InitCapture(
                  (re2::Prog::Inst *)(*(_QWORD *)(a1 + 88) + 8LL * ((int)v59 + 1)),
                  2 * v47 + 1,
                  0);
                re2::PatchList::Patch(*(_QWORD *)(a1 + 88), v67.m128i_u32[1], v59 + 1);
                LODWORD(v79) = 2 * v59 + 2;
                HIDWORD(v79) = v79;
                *(_QWORD *)(a2 + 4) = v79;
                *(_BYTE *)(a2 + 12) = _mm_cvtsi128_si32(_mm_srli_si128(v48, 12));
                v49 = v59;
LABEL_138:
                *(_DWORD *)a2 = v49;
                return a2;
              }
              break;
            }
          }
LABEL_140:
          std::_Throw_bad_array_new_length();
        }
        *(_BYTE *)(a1 + 64) = 1;
        break;
      case 0xCu:
        std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear(
          a1 + 112,
          a7);
        *(_DWORD *)(a1 + 176) = 0;
        *(_QWORD *)(a1 + 180) = 0LL;
        re2::Compiler::AddRuneRange((re2::Compiler *)a1, 0, 1114111, 0);
        *(_OWORD *)a2 = *(_OWORD *)(a1 + 176);
        return a2;
      case 0xDu:
        re2::Compiler::ByteRange((re2::Compiler *)a1, a2, 0, 255, 0);
        return a2;
      case 0xEu:
        re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, (*(_BYTE *)(a1 + 72) != 0) + 1);
        return a2;
      case 0xFu:
        re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, 2 - (*(_BYTE *)(a1 + 72) != 0));
        return a2;
      case 0x10u:
        re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, 16);
        return a2;
      case 0x11u:
        re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, 32);
        return a2;
      case 0x12u:
        v60 = 4;
        if ( *(_BYTE *)(a1 + 72) )
          v60 = 8;
        re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, v60);
        return a2;
      case 0x13u:
        v61 = 8;
        if ( *(_BYTE *)(a1 + 72) )
          v61 = 4;
        re2::Compiler::EmptyWidth((re2::Compiler *)a1, a2, v61);
        return a2;
      case 0x14u:
        v37 = *((_QWORD *)a3 + 3);
        if ( !*(_DWORD *)(v37 + 4) )
        {
          *(_BYTE *)(a1 + 64) = 1;
          v38 = LogMessage::LogMessage(
                  (LogMessage *)v73,
                  "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_"
                  "buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\compile.cc",
                  0x398u);
          std::operator<<<std::char_traits<char>>((__int64)v38 + 8, (__int64)"No ranges in char class");
          LogMessage::~LogMessage((LogMessage *)v73);
          goto LABEL_135;
        }
        v39 = *(_BYTE *)v37;
        std::_Hash<std::_Umap_traits<unsigned __int64,int,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,int>>,0>>::clear(
          a1 + 112,
          a7);
        *(_DWORD *)(a1 + 176) = 0;
        *(_QWORD *)(a1 + 180) = 0LL;
        v40 = *(int **)(v37 + 8);
        if ( v40 != &v40[2 * *(int *)(v37 + 16)] )
        {
          do
          {
            if ( !v39 || *v40 < 65 || v40[1] > 90 )
            {
              v41 = v39;
              v42 = *v40;
              if ( *v40 <= 65 && (v43 = v40[1], v44 = *v40, v43 >= 122)
                || (v45 = v40[1], v44 = *v40, v43 = v45, v45 < 65)
                || v42 > 122
                || (v46 = v40[1], v42 > 90) && v45 < 97 )
              {
                v41 = 0;
                v46 = v43;
                v42 = v44;
              }
              re2::Compiler::AddRuneRange((re2::Compiler *)a1, v42, v46, v41);
            }
            v40 += 2;
          }
          while ( v40 != (int *)(*(_QWORD *)(v37 + 8) + 8LL * *(int *)(v37 + 16)) );
        }
        *(_OWORD *)a2 = *(_OWORD *)(a1 + 176);
        return a2;
      case 0x15u:
        re2::Compiler::Match((re2::Compiler *)a1, (__int64)&v66, *((_DWORD *)a3 + 6));
        v10 = v66;
        if ( *(_DWORD *)(a1 + 192) != 2 )
          goto LABEL_6;
        *(__m128i *)&v69[1] = v66;
        v66 = *(__m128i *)re2::Compiler::EmptyWidth((re2::Compiler *)a1, (__int64)&v67, 8);
        v11 = (__m128i *)re2::Compiler::Cat(a1, (__int64)v70, v66.m128i_i32, (unsigned int *)&v69[1]);
LABEL_5:
        v10 = *v11;
LABEL_6:
        *(__m128i *)a2 = v10;
        return a2;
      default:
        *(_BYTE *)(a1 + 64) = 1;
        v62 = LogMessage::LogMessage(
                (LogMessage *)v73,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\compile.cc",
                0x3D2u);
        v63 = *a3;
        v64 = std::operator<<<std::char_traits<char>>((__int64)v62 + 8, (__int64)"Missing case in Compiler: ");
        std::ostream::operator<<(v64, v63);
        if ( !v73[0] )
          LogMessage::Flush((LogMessage *)v73);
        *(__int64 *)((char *)&v74 + *(int *)(v74 + 4)) = (__int64)&std::ostringstream::`vftable';
        *(_DWORD *)&v73[*(int *)(v74 + 4) + 4] = *(_DWORD *)(v74 + 4) - 136;
        std::stringbuf::~stringbuf(&v75);
        std::ostream::~ostream<char,std::char_traits<char>>(v76);
        std::ios::~ios<char,std::char_traits<char>>(v77);
        goto LABEL_135;
    }
  }
  *(_BYTE *)(a2 + 12) = 0;
  goto LABEL_137;
}
