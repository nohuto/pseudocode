/*
 * XREFs of ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x18020C8A0
 * Callers:
 *     ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x18020D120 (-Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x18020D800 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18011490C (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ?EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z @ 0x180209C10 (-EmptyFlags@Prog@re2@@SAIAEBVStringPiece@2@PEBD@Z.c)
 *     ?_Growmap@?$deque@UThread@NFA@re2@@V?$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z @ 0x18020DC10 (-_Growmap@-$deque@UThread@NFA@re2@@V-$allocator@UThread@NFA@re2@@@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall re2::NFA::AddToThreadq(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        const char **a5,
        char *a6,
        __int64 a7)
{
  int v7; // r13d
  const char *v10; // r12
  __int64 result; // rax
  _OWORD *v13; // rdx
  int v14; // esi
  __m128i si128; // xmm6
  __int64 v16; // rcx
  __m128i *v17; // r11
  __m128i v18; // xmm1
  unsigned __int64 v19; // xmm0_8
  int v20; // edx
  __int64 v21; // r8
  unsigned int *v22; // r9
  __int64 v23; // r10
  unsigned int v24; // eax
  __int64 v25; // r9
  unsigned int *v26; // rdi
  __int64 v27; // r8
  __int64 v28; // r13
  __int64 v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // r12
  size_t v32; // rax
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned int v37; // edi
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdi
  _QWORD *v41; // rsi
  FILE *v42; // rax
  const struct std::nothrow_t *v43; // rdx
  void *v44; // rcx
  uintptr_t Reserved; // [rsp+20h] [rbp-E0h]
  int v46; // [rsp+30h] [rbp-D0h]
  __m128i *v47; // [rsp+38h] [rbp-C8h]
  int v48; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  _OWORD *v51; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v52; // [rsp+70h] [rbp-90h]
  unsigned __int64 v53; // [rsp+80h] [rbp-80h]
  unsigned __int64 v54; // [rsp+90h] [rbp-70h]
  unsigned __int64 v55; // [rsp+A0h] [rbp-60h]
  __m128i v56; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v57; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v58; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v59; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v60; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v61; // [rsp+100h] [rbp+0h]
  int v62; // [rsp+114h] [rbp+14h]
  int *v63; // [rsp+118h] [rbp+18h] BYREF
  void **v64; // [rsp+120h] [rbp+20h] BYREF
  char v65[96]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v66; // [rsp+188h] [rbp+88h]
  int v67; // [rsp+190h] [rbp+90h]
  _BYTE v68[96]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v69[2]; // [rsp+200h] [rbp+100h] BYREF
  __m128i v70; // [rsp+210h] [rbp+110h]

  v7 = a4;
  v10 = a6;
  result = 0LL;
  v48 = 0;
  if ( a3 )
  {
    v13 = *(_OWORD **)(a1 + 128);
    v51 = v13;
    LODWORD(v69[0]) = a3;
    v69[1] = 0LL;
    *v13 = v69[0];
    v14 = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    while ( 1 )
    {
      v16 = (unsigned int)v14--;
      v46 = v14;
      v17 = (__m128i *)&v13[v16 - 1];
      v47 = v17;
      v18 = *v17;
      while ( 1 )
      {
        v19 = _mm_srli_si128(v18, 8).m128i_u64[0];
        if ( v19 )
        {
          if ( (int)--*(_DWORD *)a7 <= 0 )
          {
            result = *(_QWORD *)(a1 + 176);
            *(_QWORD *)a7 = result;
            *(_QWORD *)(a1 + 176) = a7;
          }
          a7 = v19;
        }
        v20 = _mm_cvtsi128_si32(v18);
        if ( !v20 )
          break;
        v21 = *(_QWORD *)(a2 + 32);
        v22 = (unsigned int *)(a2 + 24);
        if ( v21 )
        {
          if ( v20 < *v22 )
          {
            v23 = 4LL * v20;
            if ( *(_DWORD *)(v23 + *(_QWORD *)(a2 + 16)) < *(_DWORD *)a2 )
            {
              _mm_lfence();
              v21 = *(_QWORD *)(a2 + 32);
              result = *(_QWORD *)(a2 + 16);
              if ( *(_DWORD *)(v21 + 16LL * *(int *)(v23 + result)) == v20 )
                break;
            }
          }
        }
        if ( v21 )
          v24 = *v22;
        else
          v24 = 0;
        if ( v20 < v24 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL * v20) = *(_DWORD *)a2;
          *(_DWORD *)(*(_QWORD *)(a2 + 32) + 16LL * (int)(*(_DWORD *)a2)++) = v20;
          *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL * *(int *)(*(_QWORD *)(a2 + 16) + 4LL * v20) + 8) = 0LL;
        }
        v25 = *(_QWORD *)(a2 + 32) + 16LL * *(int *)(*(_QWORD *)(a2 + 16) + 4LL * v20);
        v26 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 8LL * v20);
        v27 = *v26;
        result = (int)((*v26 & 7) - 1);
        switch ( *v26 & 7 )
        {
          case 1u:
            ++*(_DWORD *)a7;
            *(_QWORD *)(v25 + 8) = a7;
            result = (unsigned int)(v20 + 1);
            LODWORD(v52) = v20 + 1;
            v18 = (__m128i)v52;
            continue;
          case 2u:
            v33 = v7;
            if ( (*((_BYTE *)v26 + 6) & 1) != 0 && (unsigned int)(v7 - 65) <= 0x19 )
              v33 = v7 + 32;
            result = *((unsigned __int8 *)v26 + 4);
            if ( (int)result > v33 )
              goto LABEL_45;
            result = *((unsigned __int8 *)v26 + 5);
            if ( v33 > (int)result )
              goto LABEL_45;
            ++*(_DWORD *)a7;
            *(_QWORD *)(v25 + 8) = a7;
            result = *((unsigned __int16 *)v26 + 3) >> 1;
            if ( !(_DWORD)result )
              goto LABEL_60;
            result = (unsigned int)(v20 + result);
            LODWORD(v58) = result;
            v18 = (__m128i)v58;
            break;
          case 3u:
            if ( (v27 & 8) == 0 )
            {
              LODWORD(v55) = v20 + 1;
              *v17 = (__m128i)v55;
              v46 = ++v14;
              v47 = ++v17;
            }
            v28 = (int)v26[1];
            if ( (int)v28 < *(_DWORD *)(a1 + 12) )
            {
              v56.m128i_i32[0] = 0;
              v56.m128i_i64[1] = a7;
              *v17 = v56;
              v46 = v14 + 1;
              v47 = v17 + 1;
              v29 = *(_QWORD *)(a1 + 176);
              if ( v29 )
              {
                *(_QWORD *)(a1 + 176) = *(_QWORD *)v29;
                *(_DWORD *)v29 = 1;
              }
              else
              {
                if ( *(_QWORD *)(a1 + 152) <= (unsigned __int64)(*(_QWORD *)(a1 + 168) + 1LL) )
                  std::deque<re2::NFA::Thread>::_Growmap(a1 + 136, 1LL, v27, v25);
                v30 = *(_QWORD *)(a1 + 152) - 1LL;
                *(_QWORD *)(a1 + 160) &= v30;
                v50 = *(_QWORD *)(a1 + 160) + *(_QWORD *)(a1 + 168);
                v31 = 8 * (v30 & v50);
                if ( !*(_QWORD *)(v31 + *(_QWORD *)(a1 + 144)) )
                  *(_QWORD *)(v31 + *(_QWORD *)(a1 + 144)) = operator new(0x10uLL);
                *(_OWORD *)*(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * (v50 & (*(_QWORD *)(a1 + 152) - 1LL))) = 0LL;
                ++*(_QWORD *)(a1 + 168);
                v29 = *(_QWORD *)(*(_QWORD *)(a1 + 144)
                                + 8
                                * ((*(_QWORD *)(a1 + 152) - 1LL) & (*(_QWORD *)(a1 + 160) - 1LL + *(_QWORD *)(a1 + 168))));
                *(_DWORD *)v29 = 1;
                v32 = 8LL * *(int *)(a1 + 12);
                if ( !is_mul_ok(*(int *)(a1 + 12), 8uLL) )
                  v32 = -1LL;
                *(_QWORD *)(v29 + 8) = operator new[](v32);
                v10 = a6;
              }
              memmove_0(*(void **)(v29 + 8), *(const void **)(a7 + 8), 8LL * *(int *)(a1 + 12));
              *(_QWORD *)(*(_QWORD *)(v29 + 8) + 8 * v28) = v10;
              a7 = v29;
              v17 = v47;
              v14 = v46;
            }
            result = *v26 >> 4;
            LODWORD(v57) = *v26 >> 4;
            v18 = (__m128i)v57;
            v7 = a4;
            continue;
          case 4u:
            if ( (v27 & 8) == 0 )
            {
              LODWORD(v60) = v20 + 1;
              *v17 = (__m128i)v60;
              v46 = ++v14;
              v47 = v17 + 1;
            }
            result = (unsigned int)~re2::Prog::EmptyFlags(a5, v10);
            if ( ((unsigned int)result & v26[1]) != 0 )
              goto LABEL_60;
            result = *v26 >> 4;
            LODWORD(v61) = *v26 >> 4;
            v18 = (__m128i)v61;
            v17 = v47;
            continue;
          case 5u:
            ++*(_DWORD *)a7;
            *(_QWORD *)(v25 + 8) = a7;
LABEL_45:
            if ( (*(_BYTE *)v26 & 8) != 0 )
              goto LABEL_60;
            result = (unsigned int)(v20 + 1);
            LODWORD(v59) = v20 + 1;
            v18 = (__m128i)v59;
            break;
          case 6u:
            if ( (v27 & 8) == 0 )
            {
              LODWORD(v53) = v20 + 1;
              *v17 = (__m128i)v53;
              v46 = ++v14;
              v47 = ++v17;
            }
            result = *v26 >> 4;
            LODWORD(v54) = *v26 >> 4;
            v18 = (__m128i)v54;
            continue;
          case 7u:
            goto LABEL_60;
          default:
            v63 = (int *)&std::ostringstream::`vbtable';
            std::ios::ios(v68);
            std::ostream::ostream(&v63, &v64, 0LL, 0LL, Reserved);
            *(int **)((char *)&v63 + v63[1]) = (int *)&std::ostringstream::`vftable';
            *(int *)((char *)&v62 + v63[1]) = v63[1] - 136;
            std::streambuf::streambuf(&v64);
            v64 = &std::stringbuf::`vftable';
            v66 = 0LL;
            v67 = 4;
            v34 = std::operator<<<std::char_traits<char>>(
                    (__int64)&v63,
                    (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\am"
                             "d64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc");
            v35 = std::operator<<<std::char_traits<char>>(v34, (__int64)":");
            v36 = std::ostream::operator<<(v35, 242LL);
            std::operator<<<std::char_traits<char>>(v36, (__int64)": ");
            v37 = *v26 & 7;
            v38 = std::operator<<<std::char_traits<char>>((__int64)&v63, (__int64)"unhandled ");
            v39 = std::ostream::operator<<(v38, v37);
            std::operator<<<std::char_traits<char>>(v39, (__int64)" in AddToThreadq");
            std::operator<<<std::char_traits<char>>((__int64)&v63, (__int64)"\n");
            std::stringbuf::str((__int64)&v64, v69);
            v48 |= 3u;
            v40 = v70.m128i_i64[0];
            v41 = v69;
            if ( v70.m128i_i64[1] > 0xFuLL )
              v41 = (_QWORD *)v69[0];
            v42 = __acrt_iob_func(2u);
            _o_fwrite(v41, 1LL, v40, v42);
            if ( v70.m128i_i64[1] > 0xFuLL )
            {
              v43 = (const struct std::nothrow_t *)(v70.m128i_i64[1] + 1);
              v44 = (void *)v69[0];
              if ( (unsigned __int64)(v70.m128i_i64[1] + 1) >= 0x1000 )
              {
                v43 = (const struct std::nothrow_t *)(v70.m128i_i64[1] + 40);
                v44 = *(void **)(v69[0] - 8LL);
                if ( (unsigned __int64)(v69[0] - (_QWORD)v44 - 8LL) > 0x1F )
                  _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
              }
              operator delete(v44, v43);
            }
            v70 = si128;
            LOBYTE(v69[0]) = 0;
            v14 = v46;
            *(int **)((char *)&v63 + v63[1]) = (int *)&std::ostringstream::`vftable';
            *(int *)((char *)&v62 + v63[1]) = v63[1] - 136;
            std::stringbuf::~stringbuf(&v64);
            std::ostream::~ostream<char,std::char_traits<char>>(v65);
            result = std::ios::~ios<char,std::char_traits<char>>(v68);
            v10 = a6;
            goto LABEL_60;
        }
      }
LABEL_60:
      if ( v14 <= 0 )
        break;
      v13 = v51;
    }
  }
  return result;
}
