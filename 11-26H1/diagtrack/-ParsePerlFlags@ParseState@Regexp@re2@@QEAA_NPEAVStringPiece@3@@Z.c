/*
 * XREFs of ?ParsePerlFlags@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@@Z @ 0x18021FDB0
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     _Init_thread_footer @ 0x180201AAC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180201B14 (_Init_thread_header.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?find@StringPiece@re2@@QEBA_KD_K@Z @ 0x1802066C0 (-find@StringPiece@re2@@QEBA_KD_K@Z.c)
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1802068D0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1802069A0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     ??0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z @ 0x180217040 (--0Regexp@re2@@AEAA@W4RegexpOp@1@W4ParseFlags@01@@Z.c)
 *     ?Contains@CharClass@re2@@QEBA_NH@Z @ 0x180217E20 (-Contains@CharClass@re2@@QEBA_NH@Z.c)
 *     _lambda_4a9db11e36471b238b27f1a1c705dc97_::operator() @ 0x18021BFE0 (_lambda_4a9db11e36471b238b27f1a1c705dc97_--operator().c)
 *     ?DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z @ 0x18021CDE0 (-DoLeftParen@ParseState@Regexp@re2@@QEAA_NAEBVStringPiece@3@@Z.c)
 *     re2::IsValidUTF8 @ 0x18021D920 (re2--IsValidUTF8.c)
 *     ?PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z @ 0x1802207E0 (-PushRegexp@ParseState@Regexp@re2@@QEAA_NPEAV23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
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
  char *v18; // rcx
  bool result; // al
  char v20; // r12
  char v21; // r13
  _DWORD **v22; // rdi
  __int64 v23; // r14
  __int64 v24; // rdx
  const char *v25; // r8
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  struct re2::Regexp *v31; // rax
  char *v32; // rdx
  _DWORD *v33; // rax
  LogMessage *v34; // rax
  int *v35[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v36[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v37; // [rsp+40h] [rbp-C0h]
  _BYTE v38[288]; // [rsp+50h] [rbp-B0h] BYREF
  char *v39; // [rsp+180h] [rbp+80h]
  int v40; // [rsp+188h] [rbp+88h] BYREF
  int v41; // [rsp+190h] [rbp+90h] BYREF

  v4 = *a2;
  *(__m128i *)v35 = *a2;
  v5 = *(_DWORD *)this;
  if ( (*(_DWORD *)this & 0x200) == 0
    || (v6 = _mm_srli_si128(v4, 8).m128i_u64[0], v6 < 2)
    || *(_BYTE *)v4.m128i_i64[0] != 40
    || *(_BYTE *)(v4.m128i_i64[0] + 1) != 63 )
  {
    **((_DWORD **)this + 3) = 1;
    v34 = LogMessage::LogMessage(
            (LogMessage *)v38,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc",
            0x80Du);
    std::operator<<<std::char_traits<char>>((__int64)v34 + 8, (__int64)"Bad call to ParseState::ParsePerlFlags");
    LogMessage::~LogMessage((LogMessage *)v38);
    return 0;
  }
  v7 = (re2 *)(v4.m128i_i64[0] + 2);
  v35[0] = (int *)(v4.m128i_i64[0] + 2);
  v8 = (int *)(v6 - 2);
  v35[1] = (int *)(v6 - 2);
  if ( v6 - 2 > 2 && *(_BYTE *)v7 == 80 && *(_BYTE *)(v4.m128i_i64[0] + 3) == 60 )
  {
    v9 = re2::StringPiece::find((re2::StringPiece *)v35, 0x3Eu, 2uLL);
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
      v11 = (char *)v35[0] - 2;
      *(_QWORD *)&v37 = (char *)v35[0] - 2;
      v12 = v9 + 3;
      *((_QWORD *)&v37 + 1) = v9 + 3;
      v13 = (int *)((char *)v35[0] + 2);
      v36[0] = (char *)v35[0] + 2;
      v14 = v9 - 2;
      v36[1] = v14;
      if ( re2::IsValidUTF8((__int64)v36, v10) )
      {
        if ( v14 )
        {
          if ( dword_180486238 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                             + (unsigned int)tls_index)
                                           + 16LL) )
          {
            Init_thread_header(&dword_180486238);
            if ( dword_180486238 == -1 )
            {
              qword_180486230 = lambda_4a9db11e36471b238b27f1a1c705dc97_::operator()();
              Init_thread_footer(&dword_180486238);
            }
          }
          while ( v14 )
          {
            v15 = 4LL;
            if ( v14 < 4 )
              v15 = (unsigned int)v14;
            if ( re2::fullrune((re2 *)v13, (const char *)v15) )
            {
              v17 = re2::chartorune((re2 *)&v40, v13, v16);
              if ( v40 <= 1114111 && (v17 != 1 || v40 != 65533) )
              {
                v13 = (int *)((char *)v13 + v17);
                v14 -= v17;
                if ( v17 >= 0 )
                {
                  if ( re2::CharClass::Contains(qword_180486230, v40) )
                    continue;
                }
              }
            }
            goto LABEL_23;
          }
          if ( re2::Regexp::ParseState::DoLeftParen(this, (const struct re2::StringPiece *)v36) )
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
          *(_OWORD *)(*((_QWORD *)this + 3) + 8LL) = v37;
        }
      }
    }
    return 0;
  }
  v20 = 0;
  v39 = (char *)this + 24;
  while ( 2 )
  {
    v21 = 0;
LABEL_28:
    if ( !v8 )
    {
      v22 = (_DWORD **)v39;
LABEL_60:
      **v22 = 12;
      v32 = (char *)v35[0] - a2->m128i_i64[0];
      v33 = *v22;
      *((_QWORD *)v33 + 1) = a2->m128i_i64[0];
      *((_QWORD *)v33 + 2) = v32;
      return 0;
    }
    v22 = (_DWORD **)((char *)this + 24);
    v23 = *((_QWORD *)this + 3);
    v24 = 4LL;
    if ( (unsigned __int64)v8 < 4 )
      v24 = (unsigned int)v8;
    if ( !re2::fullrune(v7, (const char *)v24)
      || (v26 = re2::chartorune((re2 *)&v41, v35[0], v25), v41 > 1114111)
      || v26 == 1 && v41 == 65533 )
    {
      if ( v23 )
      {
        *(_DWORD *)v23 = 13;
        *(_QWORD *)(v23 + 8) = 0LL;
        *(_QWORD *)(v23 + 16) = 0LL;
      }
      return 0;
    }
    v7 = (re2 *)((char *)v35[0] + v26);
    v35[0] = (int *)v7;
    v8 = (int *)((char *)v35[1] - v26);
    v35[1] = v8;
    if ( v26 < 0 )
      return 0;
    switch ( v41 )
    {
      case ')':
        goto LABEL_54;
      case '-':
        if ( v20 )
          goto LABEL_60;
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
        if ( v20 && !v21 )
          goto LABEL_60;
        *(_DWORD *)this = v5;
        *a2 = *(__m128i *)v35;
        result = 1;
        break;
      case 'U':
        v21 = 1;
        v30 = v5 | 0x40;
        v5 &= 0x3FBFu;
        if ( !v20 )
          v5 = v30;
        goto LABEL_28;
      case 'i':
        v21 = 1;
        v27 = v5 | 1;
        v5 &= 0x3FFEu;
        if ( !v20 )
          v5 = v27;
        goto LABEL_28;
      case 'm':
        v21 = 1;
        v28 = v5 & 0x3FEF;
        v5 |= 0x10u;
        if ( !v20 )
          v5 = v28;
        goto LABEL_28;
      case 's':
        v21 = 1;
        v29 = v5 | 8;
        v5 &= 0x3FF7u;
        if ( !v20 )
          v5 = v29;
        goto LABEL_28;
      default:
        goto LABEL_60;
    }
    return result;
  }
}
