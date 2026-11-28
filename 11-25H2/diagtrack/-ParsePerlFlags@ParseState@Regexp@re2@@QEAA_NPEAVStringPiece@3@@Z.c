/*
 * XREFs of ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x1801BBE50
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9BF0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     _Init_thread_footer @ 0x18019D8A8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18019D910 (_Init_thread_header.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1801A2930 (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1801A2B90 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1801A2C60 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x1801B35D0 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Contains@CharClass@re2@@QEBA_NH@Z @ 0x1801B4410 (-Contains@CharClass@re2@@QEBA_NH@Z.c)
 *     _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x1801B80A0 (_lambda_4a9db11e36471b238b27f1a1c705dc97_--operator().c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x1801B8E40 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     re2::IsValidUTF8 @ 0x1801B9930 (re2--IsValidUTF8.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1801BC8E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall re2::Regexp::ParseState::ParsePerlFlags(re2::Regexp::ParseState *this, __m128i *a2)
{
  __m128i v4; // xmm1
  int v5; // ebx
  unsigned __int64 v6; // xmm0_8
  re2 *v7; // r9
  int *v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rdx
  char *v11; // r12
  __int64 v12; // r14
  int *v13; // rdi
  unsigned __int64 v14; // rbx
  __int64 v15; // rdx
  const char *v16; // r8
  int v17; // eax
  char *v18; // r14
  bool result; // al
  char v20; // r12
  char *v21; // rdi
  char v22; // r13
  __int64 v23; // r14
  __int64 v24; // rdx
  const char *v25; // r8
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  struct re2::Regexp *v31; // rax
  LogMessage *v32; // rax
  int *v33[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v34; // [rsp+30h] [rbp-D0h]
  _QWORD v35[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v36[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+58h] [rbp-A8h]
  __int64 v38; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v39[120]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v40[144]; // [rsp+E0h] [rbp-20h] BYREF
  int v41; // [rsp+188h] [rbp+88h] BYREF
  int v42; // [rsp+190h] [rbp+90h] BYREF

  v4 = *a2;
  *(__m128i *)v33 = *a2;
  v5 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x200) == 0
    || (v6 = _mm_srli_si128(v4, 8).m128i_u64[0], v6 < 2)
    || *(_BYTE *)v4.m128i_i64[0] != 40
    || *(_BYTE *)(v4.m128i_i64[0] + 1) != 63 )
  {
    **((_DWORD **)this + 3) = 1;
    v32 = LogMessage::LogMessage(
            (LogMessage *)v36,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc",
            0x80Du);
    std::operator<<<std::char_traits<char>>((__int64)v32 + 8, (__int64)"Bad call to ParseState::ParsePerlFlags");
    if ( !v36[0] )
      LogMessage::Flush((LogMessage *)v36);
    *(__int64 *)((char *)&v37 + *(int *)(v37 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v36[*(int *)(v37 + 4) + 4] = *(_DWORD *)(v37 + 4) - 136;
    std::stringbuf::~stringbuf(&v38);
    std::ostream::~ostream<char,std::char_traits<char>>(v39);
    std::ios::~ios<char,std::char_traits<char>>(v40);
    return 0;
  }
  v7 = (re2 *)(v4.m128i_i64[0] + 2);
  v33[0] = (int *)(v4.m128i_i64[0] + 2);
  v8 = (int *)(v6 - 2);
  v33[1] = (int *)(v6 - 2);
  if ( v6 - 2 > 2 && *(_BYTE *)v7 == 80 && *(_BYTE *)(v4.m128i_i64[0] + 3) == 60 )
  {
    v9 = re2::StringPiece::find((re2::StringPiece *)v33, 62, 2uLL);
    v10 = *((_QWORD *)this + 3);
    if ( v9 == -1 )
    {
      if ( re2::IsValidUTF8((__int64)a2, v10) )
      {
        **((_DWORD **)this + 3) = 14;
        *(__m128i *)(*((_QWORD *)this + 3) + 8LL) = *a2;
      }
    }
    else
    {
      v11 = (char *)v33[0] - 2;
      *(_QWORD *)&v34 = (char *)v33[0] - 2;
      v12 = v9 + 3;
      *((_QWORD *)&v34 + 1) = v9 + 3;
      v13 = (int *)((char *)v33[0] + 2);
      v35[0] = (char *)v33[0] + 2;
      v14 = v9 - 2;
      v35[1] = v14;
      if ( re2::IsValidUTF8((__int64)v35, v10) )
      {
        if ( v14 )
        {
          if ( dword_1804714B0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 16LL) )
          {
            Init_thread_header(&dword_1804714B0);
            if ( dword_1804714B0 == -1 )
            {
              qword_1804714A8 = lambda_4a9db11e36471b238b27f1a1c705dc97_::operator()();
              Init_thread_footer(&dword_1804714B0);
            }
          }
          while ( v14 )
          {
            v15 = 4LL;
            if ( v14 < 4 )
              v15 = (unsigned int)v14;
            if ( re2::fullrune((re2 *)v13, (const char *)v15) )
            {
              v17 = re2::chartorune((re2 *)&v41, v13, v16);
              if ( v41 <= 1114111 && (v17 != 1 || v41 != 65533) )
              {
                v13 = (int *)((char *)v13 + v17);
                v14 -= v17;
                if ( v17 >= 0 )
                {
                  if ( re2::CharClass::Contains(qword_1804714A8, v41) )
                    continue;
                }
              }
            }
            goto LABEL_23;
          }
          if ( re2::Regexp::ParseState::DoLeftParen(this, (const struct re2::StringPiece *)v35) )
          {
            v18 = &v11[v12 - a2->m128i_i64[0]];
            a2->m128i_i64[0] += (__int64)v18;
            a2->m128i_i64[1] -= (__int64)v18;
            return 1;
          }
        }
        else
        {
LABEL_23:
          **((_DWORD **)this + 3) = 14;
          *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = v34;
        }
      }
    }
    return 0;
  }
  v20 = 0;
  v21 = (char *)this + 24;
  while ( 2 )
  {
    v22 = 0;
LABEL_28:
    if ( !v8 )
    {
LABEL_59:
      **(_DWORD **)v21 = 12;
      *(_QWORD *)&v34 = a2->m128i_i64[0];
      *((_QWORD *)&v34 + 1) = (char *)v33[0] - v34;
      *(_OWORD *)(*(_QWORD *)v21 + 8LL) = v34;
      return 0;
    }
    v21 = (char *)this + 24;
    v23 = *((_QWORD *)this + 3);
    v24 = 4LL;
    if ( (unsigned __int64)v8 < 4 )
      v24 = (unsigned int)v8;
    if ( !re2::fullrune(v7, (const char *)v24)
      || (v26 = re2::chartorune((re2 *)&v42, v33[0], v25), v42 > 1114111)
      || v26 == 1 && v42 == 65533 )
    {
      if ( v23 )
      {
        *(_DWORD *)v23 = 13;
        *(_QWORD *)(v23 + 8) = 0LL;
        *(_QWORD *)(v23 + 16) = 0LL;
      }
      return 0;
    }
    v7 = (re2 *)((char *)v33[0] + v26);
    v33[0] = (int *)v7;
    v8 = (int *)((char *)v33[1] - v26);
    v33[1] = v8;
    if ( v26 < 0 )
      return 0;
    switch ( v42 )
    {
      case ')':
        goto LABEL_54;
      case '-':
        if ( v20 )
          goto LABEL_59;
        v20 = 1;
        continue;
      case ':':
        v31 = (struct re2::Regexp *)operator new(0x28uLL);
        if ( v31 )
          v31 = (struct re2::Regexp *)re2::Regexp::Regexp((__int64)v31, 22, *(_DWORD *)this);
        *((_DWORD *)v31 + 6) = -1;
        if ( !re2::Regexp::ParseState::PushRegexp(this, v31) )
          return 0;
LABEL_54:
        if ( v20 && !v22 )
          goto LABEL_59;
        *(_DWORD *)this = v5;
        *a2 = *(__m128i *)v33;
        result = 1;
        break;
      case 'U':
        v22 = 1;
        v30 = v5 | 0x40;
        v5 &= 0x3FBFu;
        if ( !v20 )
          v5 = v30;
        goto LABEL_28;
      case 'i':
        v22 = 1;
        v27 = v5 | 1;
        v5 &= 0x3FFEu;
        if ( !v20 )
          v5 = v27;
        goto LABEL_28;
      case 'm':
        v22 = 1;
        v28 = v5 & 0x3FEF;
        v5 |= 0x10u;
        if ( !v20 )
          v5 = v28;
        goto LABEL_28;
      case 's':
        v22 = 1;
        v29 = v5 | 8;
        v5 &= 0x3FF7u;
        if ( !v20 )
          v5 = v29;
        goto LABEL_28;
      default:
        goto LABEL_59;
    }
    return result;
  }
}
