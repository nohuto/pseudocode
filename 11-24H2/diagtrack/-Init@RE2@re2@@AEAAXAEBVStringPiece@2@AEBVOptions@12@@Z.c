/*
 * XREFs of ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0DC0
 * Callers:
 *     ??0RE2@re2@@QEAA@AEBVStringPiece@1@AEBVOptions@01@@Z @ 0x18019FC00 (--0RE2@re2@@QEAA@AEBVStringPiece@1@AEBVOptions@01@@Z.c)
 * Callees:
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180036998 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180080980 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180198FD8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     re2::trunc @ 0x1801A28C0 (re2--trunc.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1801B0F30 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x1801B4EF0 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?NumCaptures@Regexp@re2@@QEAAHXZ @ 0x1801B5870 (-NumCaptures@Regexp@re2@@QEAAHXZ.c)
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x1801B5E40 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1801B64B0 (-Text@RegexpStatus@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x1801BF530 (-CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z.c)
 *     __std_init_once_link_alternate_names_and_abort @ 0x1801C5DA8 (__std_init_once_link_alternate_names_and_abort.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall re2::RE2::Init(re2::RE2 *this, const struct re2::StringPiece *a2, const struct re2::RE2::Options *a3)
{
  int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  const void *v11; // rdx
  size_t v12; // r8
  _BYTE *v13; // rax
  char ***v14; // rax
  char **v15; // rcx
  int v16; // r14d
  LogMessage *v17; // rax
  __int64 v18; // rax
  int v19; // eax
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  int v23; // edx
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  char ***v29; // rax
  char **v30; // rcx
  __int64 *v31; // rsi
  __int64 *v32; // r14
  LogMessage *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  const struct std::nothrow_t *v39; // rdx
  _BYTE *v40; // rcx
  const struct std::nothrow_t *v41; // rdx
  void *v42; // rcx
  char **v43; // rax
  __int64 v44; // rax
  _QWORD *v45; // rax
  _QWORD *v46; // rdi
  const void *v47; // rdx
  size_t v48; // r8
  re2::Regexp *v49; // rcx
  struct re2::Prog *v50; // rax
  char ***v51; // rax
  char **v52; // rcx
  __int64 *v53; // rdi
  LogMessage *v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rax
  const struct std::nothrow_t *v58; // rdx
  void *v59; // rcx
  char **v60; // rax
  char **v61; // rdi
  unsigned __int64 v62; // rdx
  unsigned __int64 v63; // rcx
  __int64 v64; // rsi
  size_t v65; // rax
  void *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  char *v69; // rcx
  _QWORD *v70; // rbx
  unsigned __int64 v71; // rdx
  const struct std::nothrow_t *v72; // rdx
  char *v73; // rcx
  char *v74; // r8
  char *v75; // rcx
  char v76[8]; // [rsp+20h] [rbp-E0h] BYREF
  char **v77; // [rsp+28h] [rbp-D8h] BYREF
  char **v78; // [rsp+30h] [rbp-D0h]
  BOOL fPending; // [rsp+38h] [rbp-C8h] BYREF
  int v80; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v81; // [rsp+48h] [rbp-B8h]
  void *v82; // [rsp+58h] [rbp-A8h]
  _QWORD v83[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v84[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v85; // [rsp+78h] [rbp-88h]
  __int64 v86; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v87[120]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v88[96]; // [rsp+100h] [rbp+0h] BYREF
  void *v89; // [rsp+160h] [rbp+60h] BYREF
  int v90; // [rsp+168h] [rbp+68h]
  __m128i si128; // [rsp+170h] [rbp+70h]
  void *v92[3]; // [rsp+180h] [rbp+80h] BYREF
  unsigned __int64 v93; // [rsp+198h] [rbp+98h]

  if ( !__std_init_once_begin_initialize(&stru_180473480, 0, &fPending, 0LL) )
    abort();
  v6 = 4;
  if ( fPending )
  {
    v89 = &stru_180473480;
    v90 = 4;
    v83[1] = &xmmword_180473440;
    xmmword_180473440 = 0LL;
    qword_180473450 = 0LL;
    qword_180473458 = 15LL;
    LOBYTE(xmmword_180473440) = 0;
    qword_180473460 = 0LL;
    qword_180473468 = 0LL;
    v7 = operator new(0x48uLL);
    *v7 = v7;
    v7[1] = v7;
    v7[2] = v7;
    *((_WORD *)v7 + 12) = 257;
    qword_180473460 = (__int64)v7;
    qword_180473470 = 0LL;
    qword_180473478 = 0LL;
    v8 = operator new(0x48uLL);
    *v8 = v8;
    v8[1] = v8;
    v8[2] = v8;
    *((_WORD *)v8 + 12) = 257;
    qword_180473470 = (__int64)v8;
    if ( !InitOnceComplete(&stru_180473480, 0, 0LL) )
      _std_init_once_link_alternate_names_and_abort();
  }
  v9 = operator new(0x20uLL);
  v10 = v9;
  v77 = (char **)v9;
  if ( v9 )
  {
    v11 = *(const void **)a2;
    if ( *(_QWORD *)a2 )
    {
      v12 = *((_QWORD *)a2 + 1);
      *(_OWORD *)v9 = 0LL;
      v9[2] = 0LL;
      v9[3] = 0LL;
      std::string::_Construct<1,char const *>(v9, v11, v12);
    }
    else
    {
      *(_OWORD *)v9 = 0LL;
      v9[2] = 0LL;
      v9[3] = 15LL;
      *(_BYTE *)v9 = 0;
    }
  }
  else
  {
    v10 = 0LL;
  }
  *(_QWORD *)this = v10;
  *(_OWORD *)((char *)this + 8) = *(_OWORD *)a3;
  *(_OWORD *)((char *)this + 24) = *((unsigned __int64 *)a3 + 2);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = &xmmword_180473440;
  *((_QWORD *)this + 7) = &xmmword_180473440;
  *((_DWORD *)this + 16) = -1;
  *((_DWORD *)this + 17) &= 0xE0000000;
  *((_BYTE *)this + 72) = *((_BYTE *)this + 21) & 1 ^ *((_BYTE *)this + 72) & 0xF8;
  *((_QWORD *)this + 12) = 0LL;
  v13 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) > 0xFuLL )
    v13 = (_BYTE *)*((_QWORD *)this + 10);
  *v13 = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v80 = 0;
  v81 = 0LL;
  v82 = 0LL;
  v14 = *(char ****)this;
  v15 = *(char ***)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 24LL) > 0xFuLL )
    v15 = *v14;
  v77 = v15;
  v78 = v14[2];
  v16 = 4;
  if ( *((_DWORD *)this + 4) != 1 )
  {
    if ( *((_DWORD *)this + 4) == 2 )
    {
      v16 = 36;
    }
    else if ( *((_BYTE *)this + 22) )
    {
      v17 = LogMessage::LogMessage(
              (LogMessage *)v84,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
              0xA0u);
      v18 = std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"Unknown encoding ");
      std::ostream::operator<<(v18, *((unsigned int *)this + 4));
      if ( !v84[0] )
        LogMessage::Flush((LogMessage *)v84);
      *(__int64 *)((char *)&v85 + *(int *)(v85 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v84[*(int *)(v85 + 4) + 4] = *(_DWORD *)(v85 + 4) - 136;
      std::stringbuf::~stringbuf(&v86);
      std::ostream::~ostream<char,std::char_traits<char>>(v87);
      std::ios::~ios<char,std::char_traits<char>>(v88);
    }
  }
  v19 = v16 | 0x794;
  if ( *((_BYTE *)this + 20) )
    v19 = v16;
  v20 = v19 | 2;
  if ( !*((_BYTE *)this + 23) )
    v20 = v19;
  v21 = v20 | 0x800;
  if ( !*((_BYTE *)this + 24) )
    v21 = v20;
  v22 = v21 | 8;
  if ( !*((_BYTE *)this + 25) )
    v22 = v21;
  v23 = v22 | 0x1000;
  if ( !*((_BYTE *)this + 26) )
    v23 = v22;
  v24 = v23 | 1;
  if ( *((_BYTE *)this + 27) )
    v24 = v23;
  v25 = v24 | 0x80;
  if ( !*((_BYTE *)this + 28) )
    v25 = v24;
  v26 = v25 | 0x100;
  if ( !*((_BYTE *)this + 29) )
    v26 = v25;
  v27 = v26 | 0x10;
  if ( !*((_BYTE *)this + 30) )
    v27 = v26;
  v28 = re2::Regexp::Parse(&v77, v27, &v80);
  *((_QWORD *)this + 4) = v28;
  if ( v28 )
  {
    if ( (unsigned __int8)re2::Regexp::RequiredPrefix(v28, (char *)this + 80, v76, v83) )
    {
      *((_BYTE *)this + 72) &= ~4u;
      *((_BYTE *)this + 72) |= 4 * (v76[0] & 1);
      v49 = (re2::Regexp *)v83[0];
      *((_QWORD *)this + 5) = v83[0];
    }
    else
    {
      v49 = re2::Regexp::Incref(*((re2::Regexp **)this + 4));
      *((_QWORD *)this + 5) = v49;
    }
    v50 = re2::Regexp::CompileToProg(v49, 2LL * *((_QWORD *)this + 1) / 3);
    *((_QWORD *)this + 14) = v50;
    if ( v50 )
    {
      *((_DWORD *)this + 16) = re2::Regexp::NumCaptures(*((re2::Regexp **)this + 5));
      *((_BYTE *)this + 72) = (2 * re2::Prog::IsOnePass(*((re2::Prog **)this + 14))) | *((_BYTE *)this + 72) & 0xFD;
      goto LABEL_117;
    }
    if ( *((_BYTE *)this + 22) )
    {
      v51 = *(char ****)this;
      v52 = *(char ***)this;
      if ( *(_QWORD *)(*(_QWORD *)this + 24LL) > 0xFuLL )
        v52 = *v51;
      v77 = v52;
      v78 = v51[2];
      v53 = (__int64 *)re2::trunc(v92, &v77);
      v54 = LogMessage::LogMessage(
              (LogMessage *)v84,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
              0x100u);
      v55 = std::operator<<<std::char_traits<char>>((__int64)v54 + 8, (__int64)"Error compiling '");
      v56 = (__int64)v53;
      if ( (unsigned __int64)v53[3] > 0xF )
        v56 = *v53;
      v57 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v55, v56, v53[2]);
      std::operator<<<std::char_traits<char>>(v57, (__int64)"'");
      if ( !v84[0] )
        LogMessage::Flush((LogMessage *)v84);
      *(__int64 *)((char *)&v85 + *(int *)(v85 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v84[*(int *)(v85 + 4) + 4] = *(_DWORD *)(v85 + 4) - 136;
      std::stringbuf::~stringbuf(&v86);
      std::ostream::~ostream<char,std::char_traits<char>>(v87);
      std::ios::~ios<char,std::char_traits<char>>(v88);
      if ( v93 > 0xF )
      {
        v58 = (const struct std::nothrow_t *)(v93 + 1);
        v59 = v92[0];
        if ( v93 + 1 >= 0x1000 )
        {
          v58 = (const struct std::nothrow_t *)(v93 + 40);
          v59 = (void *)*((_QWORD *)v92[0] - 1);
          if ( (unsigned __int64)((char *)v92[0] - (char *)v59 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v59, v58);
            __debugbreak();
          }
        }
        operator delete(v59, v58);
      }
    }
    v60 = (char **)operator new(0x20uLL);
    v61 = v60;
    v77 = v60;
    if ( !v60 )
    {
      v61 = 0LL;
      goto LABEL_115;
    }
    *(_OWORD *)v60 = 0LL;
    v60[2] = 0LL;
    v60[3] = (char *)15;
    v62 = (unsigned __int64)v60[3];
    v63 = v62 >> 1;
    v64 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v62 <= 0x7FFFFFFFFFFFFFFFLL - (v62 >> 1) )
    {
      v64 = 47LL;
      if ( v62 + v63 > 0x2F )
        v64 = v62 + v63;
      if ( (unsigned __int64)(v64 + 1) < 0x1000 )
      {
        if ( v64 == -1 )
          v69 = 0LL;
        else
          v69 = (char *)operator new(v64 + 1);
LABEL_113:
        *v61 = v69;
        v61[2] = (char *)34;
        v61[3] = (char *)v64;
        strcpy(v69, "pattern too large - compile failed");
LABEL_115:
        *((_QWORD *)this + 6) = v61;
        *((_DWORD *)this + 17) &= 0xE000000F;
        *((_DWORD *)this + 17) |= 0xFu;
        goto LABEL_117;
      }
      v65 = v64 + 40;
      if ( v64 + 40 < (unsigned __int64)(v64 + 1) )
        std::_Throw_bad_array_new_length();
    }
    else
    {
      v65 = 0x8000000000000027uLL;
    }
    v66 = operator new(v65);
    if ( !v66 )
    {
      _o__invalid_parameter_noinfo_noreturn(v68, v67);
      __debugbreak();
    }
    v69 = (char *)(((unsigned __int64)v66 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)v69 - 1) = v66;
    goto LABEL_113;
  }
  if ( *((_BYTE *)this + 22) )
  {
    v29 = *(char ****)this;
    v30 = *(char ***)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 24LL) > 0xFuLL )
      v30 = *v29;
    v77 = v30;
    v78 = v29[2];
    v31 = (__int64 *)re2::RegexpStatus::Text(&v80, v92);
    v32 = (__int64 *)re2::trunc(&v89, &v77);
    v33 = LogMessage::LogMessage(
            (LogMessage *)v84,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
            0xE7u);
    v34 = std::operator<<<std::char_traits<char>>((__int64)v33 + 8, (__int64)"Error parsing '");
    v35 = (__int64)v32;
    if ( (unsigned __int64)v32[3] > 0xF )
      v35 = *v32;
    v36 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v34, v35, v32[2]);
    v37 = std::operator<<<std::char_traits<char>>(v36, (__int64)"': ");
    v38 = (__int64)v31;
    if ( (unsigned __int64)v31[3] > 0xF )
      v38 = *v31;
    std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v37, v38, v31[2]);
    if ( !v84[0] )
      LogMessage::Flush((LogMessage *)v84);
    *(__int64 *)((char *)&v85 + *(int *)(v85 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v84[*(int *)(v85 + 4) + 4] = *(_DWORD *)(v85 + 4) - 136;
    std::stringbuf::~stringbuf(&v86);
    std::ostream::~ostream<char,std::char_traits<char>>(v87);
    std::ios::~ios<char,std::char_traits<char>>(v88);
    if ( si128.m128i_i64[1] > 0xFuLL )
    {
      v39 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 1);
      v40 = v89;
      if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
      {
        v39 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 40);
        v40 = (_BYTE *)*((_QWORD *)v89 - 1);
        if ( (unsigned __int64)((_BYTE *)v89 - v40 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v40, v39);
          __debugbreak();
        }
      }
      operator delete(v40, v39);
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(v89) = 0;
    if ( v93 > 0xF )
    {
      v41 = (const struct std::nothrow_t *)(v93 + 1);
      v42 = v92[0];
      if ( v93 + 1 >= 0x1000 )
      {
        v41 = (const struct std::nothrow_t *)(v93 + 40);
        v42 = (void *)*((_QWORD *)v92[0] - 1);
        if ( (unsigned __int64)((char *)v92[0] - (char *)v42 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v42, v41);
          __debugbreak();
        }
      }
      operator delete(v42, v41);
    }
  }
  v43 = (char **)operator new(0x20uLL);
  v77 = v43;
  if ( v43 )
    v44 = re2::RegexpStatus::Text(&v80, v43);
  else
    v44 = 0LL;
  *((_QWORD *)this + 6) = v44;
  switch ( v80 )
  {
    case 0:
      v6 = 0;
      break;
    case 2:
      v6 = 2;
      break;
    case 3:
      v6 = 3;
      break;
    case 4:
      break;
    case 5:
      v6 = 5;
      break;
    case 6:
      v6 = 6;
      break;
    case 7:
      v6 = 7;
      break;
    case 8:
      v6 = 8;
      break;
    case 9:
      v6 = 9;
      break;
    case 10:
      v6 = 10;
      break;
    case 11:
      v6 = 11;
      break;
    case 12:
      v6 = 12;
      break;
    case 13:
      v6 = 13;
      break;
    case 14:
      v6 = 14;
      break;
    default:
      v6 = 1;
      break;
  }
  *((_DWORD *)this + 17) &= 0xE0000000;
  *((_DWORD *)this + 17) |= v6;
  v45 = operator new(0x20uLL);
  v46 = v45;
  v77 = (char **)v45;
  if ( v45 )
  {
    v47 = (const void *)v81;
    if ( (_QWORD)v81 )
    {
      v48 = *((_QWORD *)&v81 + 1);
      *(_OWORD *)v45 = 0LL;
      v45[2] = 0LL;
      v45[3] = 0LL;
      std::string::_Construct<1,char const *>(v45, v47, v48);
    }
    else
    {
      *(_OWORD *)v45 = 0LL;
      v45[2] = 0LL;
      v45[3] = 15LL;
      *(_BYTE *)v45 = 0;
    }
  }
  else
  {
    v46 = 0LL;
  }
  *((_QWORD *)this + 7) = v46;
LABEL_117:
  v70 = v82;
  if ( v82 )
  {
    v71 = *((_QWORD *)v82 + 3);
    if ( v71 > 0xF )
    {
      v72 = (const struct std::nothrow_t *)(v71 + 1);
      v73 = *(char **)v82;
      if ( (unsigned __int64)v72 >= 0x1000 )
      {
        v72 = (const struct std::nothrow_t *)((char *)v72 + 39);
        v74 = (char *)*((_QWORD *)v73 - 1);
        v75 = (char *)(v73 - v74);
        if ( (unsigned __int64)(v75 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v75, v72);
          __debugbreak();
        }
        v73 = v74;
      }
      operator delete(v73, v72);
    }
    v70[2] = 0LL;
    v70[3] = 15LL;
    *(_BYTE *)v70 = 0;
    operator delete(v70, (const struct std::nothrow_t *)0x20);
  }
}
