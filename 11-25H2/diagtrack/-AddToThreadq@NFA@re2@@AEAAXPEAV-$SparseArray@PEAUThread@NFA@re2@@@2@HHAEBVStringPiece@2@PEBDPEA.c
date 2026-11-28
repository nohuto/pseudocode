/*
 * XREFs of ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1801A8660
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801A8D50 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x1801A9440 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x1801A5DD0 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     ?_Growmap@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z @ 0x1801A98A0 (-_Growmap@-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall re2::NFA::AddToThreadq(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        const char **a5,
        const char *a6,
        unsigned __int64 a7)
{
  int v7; // r12d
  __int64 result; // rax
  _OWORD *v12; // rdx
  int v13; // r14d
  __int64 v14; // rcx
  __m128i *v15; // r13
  __m128i v16; // xmm1
  unsigned __int64 v17; // xmm0_8
  int v18; // edx
  __int64 v19; // r11
  unsigned int *v20; // r9
  _QWORD *v21; // r10
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rdi
  unsigned int v25; // eax
  __int64 v26; // r9
  unsigned int *v27; // rdi
  __int64 v28; // r8
  __int64 v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // r12
  size_t v33; // rax
  int v34; // ecx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned int v38; // edi
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // [rsp+20h] [rbp-E0h]
  signed int v42; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v43; // [rsp+30h] [rbp-D0h]
  int v44; // [rsp+30h] [rbp-D0h]
  _OWORD *v45; // [rsp+50h] [rbp-B0h]
  __m128i v46; // [rsp+60h] [rbp-A0h]
  __m128i v47; // [rsp+70h] [rbp-90h]
  __m128i v48; // [rsp+80h] [rbp-80h]
  __m128i v49; // [rsp+90h] [rbp-70h]
  __m128i v50; // [rsp+A0h] [rbp-60h]
  __m128i v51; // [rsp+B0h] [rbp-50h]
  __m128i v52; // [rsp+C0h] [rbp-40h]
  __m128i v53; // [rsp+D0h] [rbp-30h]
  __m128i v54; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v55; // [rsp+F0h] [rbp-10h]
  _BYTE v56[8]; // [rsp+100h] [rbp+0h] BYREF
  int *v57; // [rsp+108h] [rbp+8h] BYREF
  void **v58; // [rsp+110h] [rbp+10h] BYREF
  char v59[96]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v60; // [rsp+178h] [rbp+78h]
  int v61; // [rsp+180h] [rbp+80h]
  _BYTE v62[144]; // [rsp+190h] [rbp+90h] BYREF

  v7 = a4;
  HIDWORD(v41) = a4;
  result = (__int64)a6;
  LODWORD(v41) = 0;
  if ( a3 )
  {
    v12 = *(_OWORD **)(a1 + 128);
    v45 = v12;
    LODWORD(v43) = a3;
    *v12 = v43;
    v13 = 1;
    do
    {
      v14 = (unsigned int)v13--;
      v15 = (__m128i *)&v12[v14 - 1];
      v16 = *v15;
      while ( 1 )
      {
        v17 = _mm_srli_si128(v16, 8).m128i_u64[0];
        if ( v17 )
        {
          if ( (int)--*(_DWORD *)a7 <= 0 )
          {
            result = *(_QWORD *)(a1 + 176);
            *(_QWORD *)a7 = result;
            *(_QWORD *)(a1 + 176) = a7;
          }
          a7 = v17;
        }
        v18 = _mm_cvtsi128_si32(v16);
        if ( !v18 )
          break;
        v19 = *(_QWORD *)(a2 + 32);
        v20 = (unsigned int *)(a2 + 24);
        if ( v19 && v18 < *v20 )
        {
          v21 = (_QWORD *)(a2 + 16);
          v22 = *(int *)(*(_QWORD *)(a2 + 16) + 4LL * v18);
          if ( (unsigned int)v22 < *(_DWORD *)a2 )
          {
            result = 2 * v22;
            if ( *(_DWORD *)(v19 + 16 * v22) == v18 )
              break;
          }
          v23 = v18;
          v24 = v18;
          v25 = *v20;
        }
        else
        {
          v21 = (_QWORD *)(a2 + 16);
          v23 = v18;
          v24 = v18;
          if ( v19 )
            v25 = *v20;
          else
            v25 = 0;
        }
        if ( v18 < v25 )
        {
          *(_DWORD *)(*v21 + 4 * v24) = *(_DWORD *)a2;
          *(_DWORD *)(*(_QWORD *)(a2 + 32) + 16LL * (int)(*(_DWORD *)a2)++) = v18;
          v23 = v24;
          *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL * *(int *)(*v21 + 4 * v24) + 8) = 0LL;
        }
        v26 = *(_QWORD *)(a2 + 32) + 16LL * *(int *)(*v21 + 4 * v23);
        v27 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8 * v23);
        v28 = *v27;
        result = (int)((*v27 & 7) - 1);
        switch ( *v27 & 7 )
        {
          case 1u:
            ++*(_DWORD *)a7;
            *(_QWORD *)(v26 + 8) = a7;
            result = (unsigned int)(v18 + 1);
            v46.m128i_i32[0] = v18 + 1;
            v46.m128i_i64[1] = 0LL;
            v16 = v46;
            continue;
          case 2u:
            v34 = v7;
            if ( (*((_BYTE *)v27 + 6) & 1) != 0 && (unsigned int)(v7 - 65) <= 0x19 )
              v34 = v7 + 32;
            result = *((unsigned __int8 *)v27 + 4);
            if ( (int)result > v34 )
              goto LABEL_46;
            result = *((unsigned __int8 *)v27 + 5);
            if ( v34 > (int)result )
              goto LABEL_46;
            ++*(_DWORD *)a7;
            *(_QWORD *)(v26 + 8) = a7;
            result = *((unsigned __int16 *)v27 + 3);
            if ( (unsigned int)result < 2 )
              goto LABEL_55;
            result = v18 + ((unsigned int)result >> 1);
            v52.m128i_i32[0] = result;
            v52.m128i_i64[1] = 0LL;
            v16 = v52;
            break;
          case 3u:
            if ( (v28 & 8) == 0 )
            {
              v49.m128i_i32[0] = v18 + 1;
              v49.m128i_i64[1] = 0LL;
              *v15 = v49;
              ++v13;
              ++v15;
            }
            v42 = v27[1];
            if ( v42 < *(_DWORD *)(a1 + 12) )
            {
              v50.m128i_i32[0] = 0;
              v50.m128i_i64[1] = a7;
              *v15 = v50;
              v44 = v13 + 1;
              ++v15;
              v29 = *(_QWORD *)(a1 + 176);
              if ( v29 )
              {
                *(_QWORD *)(a1 + 176) = *(_QWORD *)v29;
                *(_DWORD *)v29 = 1;
              }
              else
              {
                if ( *(_QWORD *)(a1 + 152) <= (unsigned __int64)(*(_QWORD *)(a1 + 168) + 1LL) )
                  std::deque<re2::NFA::Thread>::_Growmap(a1 + 136, 1LL, v28, v26);
                v30 = *(_QWORD *)(a1 + 152) - 1LL;
                v31 = *(_QWORD *)(a1 + 160) & v30;
                *(_QWORD *)(a1 + 160) = v31;
                v32 = 8 * (v30 & (v31 + *(_QWORD *)(a1 + 168)));
                if ( !*(_QWORD *)(v32 + *(_QWORD *)(a1 + 144)) )
                  *(_QWORD *)(v32 + *(_QWORD *)(a1 + 144)) = operator new(0x10uLL);
                *(_OWORD *)*(_QWORD *)(v32 + *(_QWORD *)(a1 + 144)) = 0LL;
                v29 = *(_QWORD *)(*(_QWORD *)(a1 + 144)
                                + 8
                                * ((*(_QWORD *)(a1 + 152) - 1LL) & ((*(_QWORD *)(a1 + 168))++ + *(_QWORD *)(a1 + 160))));
                *(_DWORD *)v29 = 1;
                v33 = 8LL * *(int *)(a1 + 12);
                if ( !is_mul_ok(*(int *)(a1 + 12), 8uLL) )
                  v33 = -1LL;
                *(_QWORD *)(v29 + 8) = operator new[](v33);
                v7 = HIDWORD(v41);
              }
              memmove_0(*(void **)(v29 + 8), *(const void **)(a7 + 8), 8LL * *(int *)(a1 + 12));
              *(_QWORD *)(*(_QWORD *)(v29 + 8) + 8LL * v42) = a6;
              a7 = v29;
              v13 = v44;
            }
            result = *v27 >> 4;
            v51.m128i_i32[0] = *v27 >> 4;
            v51.m128i_i64[1] = 0LL;
            v16 = v51;
            continue;
          case 4u:
            if ( (v28 & 8) == 0 )
            {
              v54.m128i_i32[0] = v18 + 1;
              v54.m128i_i64[1] = 0LL;
              *v15 = v54;
              ++v13;
              ++v15;
            }
            result = (unsigned int)~re2::Prog::EmptyFlags(a5, a6);
            if ( ((unsigned int)result & v27[1]) != 0 )
              goto LABEL_55;
            result = *v27 >> 4;
            LODWORD(v55) = *v27 >> 4;
            v16 = (__m128i)v55;
            continue;
          case 5u:
            ++*(_DWORD *)a7;
            *(_QWORD *)(v26 + 8) = a7;
LABEL_46:
            if ( (*(_BYTE *)v27 & 8) != 0 )
              goto LABEL_55;
            result = (unsigned int)(v18 + 1);
            v53.m128i_i32[0] = v18 + 1;
            v53.m128i_i64[1] = 0LL;
            v16 = v53;
            break;
          case 6u:
            if ( (v28 & 8) == 0 )
            {
              v47.m128i_i32[0] = v18 + 1;
              v47.m128i_i64[1] = 0LL;
              *v15 = v47;
              ++v13;
              ++v15;
            }
            result = *v27 >> 4;
            v48.m128i_i32[0] = *v27 >> 4;
            v48.m128i_i64[1] = 0LL;
            v16 = v48;
            continue;
          case 7u:
            goto LABEL_55;
          default:
            v56[0] = 0;
            v57 = (int *)&std::ostringstream::`vbtable';
            std::ios::ios(v62);
            LODWORD(v41) = v41 | 1;
            std::ostream::ostream(&v57, &v58, 0LL, 0LL, v41);
            *(int **)((char *)&v57 + v57[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v56[v57[1] + 4] = v57[1] - 136;
            std::streambuf::streambuf(&v58);
            v58 = &std::stringbuf::`vftable';
            v60 = 0LL;
            v61 = 4;
            v35 = std::operator<<<std::char_traits<char>>(
                    (__int64)&v57,
                    (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\am"
                             "d64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc");
            v36 = std::operator<<<std::char_traits<char>>(v35, (__int64)":");
            v37 = std::ostream::operator<<(v36, 242LL);
            std::operator<<<std::char_traits<char>>(v37, (__int64)": ");
            v38 = *v27 & 7;
            v39 = std::operator<<<std::char_traits<char>>((__int64)&v57, (__int64)"unhandled ");
            v40 = std::ostream::operator<<(v39, v38);
            std::operator<<<std::char_traits<char>>(v40, (__int64)" in AddToThreadq");
            if ( !v56[0] )
              LogMessage::Flush((LogMessage *)v56);
            *(int **)((char *)&v57 + v57[1]) = (int *)&std::ostringstream::`vftable';
            *(_DWORD *)&v56[v57[1] + 4] = v57[1] - 136;
            std::stringbuf::~stringbuf(&v58);
            std::ostream::~ostream<char,std::char_traits<char>>(v59);
            result = std::ios::~ios<char,std::char_traits<char>>(v62);
            goto LABEL_55;
        }
      }
LABEL_55:
      v12 = v45;
    }
    while ( v13 > 0 );
  }
  return result;
}
