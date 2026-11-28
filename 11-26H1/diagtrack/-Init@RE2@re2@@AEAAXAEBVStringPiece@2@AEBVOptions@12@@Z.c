/*
 * XREFs of ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x180204AF0
 * Callers:
 *     ??0RE2@re2@@QEAA@AEBVStringPiece@1@AEBVOptions@01@@Z @ 0x1802039C0 (--0RE2@re2@@QEAA@AEBVStringPiece@1@AEBVOptions@01@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180114234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     re2::trunc @ 0x180206550 (re2--trunc.c)
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180214E20 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 *     ?Incref@Regexp@re2@@QEAAPEAV12@XZ @ 0x180218C80 (-Incref@Regexp@re2@@QEAAPEAV12@XZ.c)
 *     ?NumCaptures@Regexp@re2@@QEAAHXZ @ 0x1802198D0 (-NumCaptures@Regexp@re2@@QEAAHXZ.c)
 *     ?RequiredPrefix@Regexp@re2@@QEAA_NPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEA_NPEAPEAV12@@Z @ 0x180219E50 (-RequiredPrefix@Regexp@re2@@QEAA_NPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 *     ?Text@RegexpStatus@re2@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18021A4C0 (-Text@RegexpStatus@re2@@QEBA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@XZ.c)
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x18021DBE0 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z @ 0x180223380 (-CompileToProg@Regexp@re2@@QEAAPEAVProg@2@_J@Z.c)
 *     __std_init_once_link_alternate_names_and_abort @ 0x180228C68 (__std_init_once_link_alternate_names_and_abort.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall re2::RE2::Init(re2::RE2 *this, const struct re2::StringPiece *a2, const struct re2::RE2::Options *a3)
{
  int v6; // esi
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  const void *v11; // rdx
  size_t v12; // r8
  _BYTE *v13; // rax
  char ***v14; // rax
  char **v15; // rcx
  int v16; // r15d
  LogMessage *v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rax
  int v20; // eax
  int v21; // ecx
  int v22; // eax
  int v23; // ecx
  int v24; // edx
  int v25; // eax
  int v26; // ecx
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rax
  char ***v30; // rax
  char **v31; // rcx
  __int64 *v32; // rbx
  __int64 *v33; // r14
  LogMessage *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  const struct std::nothrow_t *v40; // rdx
  _BYTE *v41; // rcx
  const struct std::nothrow_t *v42; // rdx
  void *v43; // rcx
  char **v44; // rax
  __int64 v45; // rax
  _QWORD *v46; // rax
  _QWORD *v47; // rbx
  const void *v48; // rdx
  size_t v49; // r8
  re2::Regexp *v50; // rcx
  struct re2::Prog *v51; // rax
  char ***v52; // rax
  char **v53; // rcx
  __int64 *v54; // rbx
  LogMessage *v55; // rax
  __int64 v56; // rax
  __int64 v57; // rdx
  __int64 v58; // rax
  const struct std::nothrow_t *v59; // rdx
  void *v60; // rcx
  char **v61; // rax
  char **v62; // rbx
  char *v63; // rax
  void *v64; // rbx
  char v65[8]; // [rsp+30h] [rbp-D0h] BYREF
  char **v66; // [rsp+38h] [rbp-C8h] BYREF
  char **v67; // [rsp+40h] [rbp-C0h]
  BOOL fPending; // [rsp+48h] [rbp-B8h] BYREF
  int v69; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v70; // [rsp+58h] [rbp-A8h]
  void *v71; // [rsp+68h] [rbp-98h]
  _QWORD v72[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v73[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v74; // [rsp+88h] [rbp-78h]
  __int64 v75; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v76[120]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v77[96]; // [rsp+110h] [rbp+10h] BYREF
  void *v78; // [rsp+170h] [rbp+70h] BYREF
  int v79; // [rsp+178h] [rbp+78h]
  __m128i si128; // [rsp+180h] [rbp+80h]
  void *v81[3]; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v82; // [rsp+1A8h] [rbp+A8h]

  if ( !__std_init_once_begin_initialize(&stru_180486208, 0, &fPending, 0LL) )
    abort();
  v6 = 4;
  if ( fPending )
  {
    v78 = &stru_180486208;
    v79 = 4;
    v72[1] = &xmmword_1804861C8;
    xmmword_1804861C8 = 0LL;
    qword_1804861D8 = 0LL;
    qword_1804861E0 = 15LL;
    LOBYTE(xmmword_1804861C8) = 0;
    qword_1804861E8 = 0LL;
    qword_1804861F0 = 0LL;
    v7 = operator new(0x48uLL);
    *v7 = v7;
    v7[1] = v7;
    v7[2] = v7;
    *((_WORD *)v7 + 12) = 257;
    qword_1804861E8 = (__int64)v7;
    qword_1804861F8 = 0LL;
    qword_180486200 = 0LL;
    v8 = operator new(0x48uLL);
    *v8 = v8;
    v8[1] = v8;
    v8[2] = v8;
    *((_WORD *)v8 + 12) = 257;
    qword_1804861F8 = (__int64)v8;
    if ( !InitOnceComplete(&stru_180486208, 0, 0LL) )
      _std_init_once_link_alternate_names_and_abort();
  }
  v9 = operator new(0x20uLL);
  v10 = v9;
  v66 = (char **)v9;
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
  *((_QWORD *)this + 6) = &xmmword_1804861C8;
  *((_QWORD *)this + 7) = &xmmword_1804861C8;
  *((_DWORD *)this + 16) = -1;
  *((_DWORD *)this + 17) &= 0xE0000000;
  *((_BYTE *)this + 72) = (*((_BYTE *)this + 72) ^ (*((_BYTE *)this + 21) ^ *((_BYTE *)this + 72)) & 1) & 0xF9;
  *((_QWORD *)this + 12) = 0LL;
  v13 = (char *)this + 80;
  if ( *((_QWORD *)this + 13) > 0xFuLL )
    v13 = (_BYTE *)*((_QWORD *)this + 10);
  *v13 = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  v69 = 0;
  v70 = 0LL;
  v71 = 0LL;
  v14 = *(char ****)this;
  v15 = *(char ***)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 24LL) > 0xFuLL )
    v15 = *v14;
  v66 = v15;
  v67 = v14[2];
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
              (LogMessage *)v73,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
              0xA0u);
      v18 = *((_DWORD *)this + 4);
      v19 = std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"Unknown encoding ");
      std::ostream::operator<<(v19, v18);
      if ( !v73[0] )
        LogMessage::Flush((LogMessage *)v73);
      *(__int64 *)((char *)&v74 + *(int *)(v74 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v73[*(int *)(v74 + 4) + 4] = *(_DWORD *)(v74 + 4) - 136;
      std::stringbuf::~stringbuf(&v75);
      std::ostream::~ostream<char,std::char_traits<char>>(v76);
      std::ios::~ios<char,std::char_traits<char>>(v77);
    }
  }
  v20 = v16 | 0x794;
  if ( *((_BYTE *)this + 20) )
    v20 = v16;
  v21 = v20 | 2;
  if ( !*((_BYTE *)this + 23) )
    v21 = v20;
  v22 = v21 | 0x800;
  if ( !*((_BYTE *)this + 24) )
    v22 = v21;
  v23 = v22 | 8;
  if ( !*((_BYTE *)this + 25) )
    v23 = v22;
  v24 = v23 | 0x1000;
  if ( !*((_BYTE *)this + 26) )
    v24 = v23;
  v25 = v24 | 1;
  if ( *((_BYTE *)this + 27) )
    v25 = v24;
  v26 = v25 | 0x80;
  if ( !*((_BYTE *)this + 28) )
    v26 = v25;
  v27 = v26 | 0x100;
  if ( !*((_BYTE *)this + 29) )
    v27 = v26;
  v28 = v27 | 0x10;
  if ( !*((_BYTE *)this + 30) )
    v28 = v27;
  v29 = re2::Regexp::Parse(&v66, v28, &v69);
  *((_QWORD *)this + 4) = v29;
  if ( v29 )
  {
    if ( (unsigned __int8)re2::Regexp::RequiredPrefix(v29, (char *)this + 80, v65, v72) )
    {
      *((_BYTE *)this + 72) &= ~4u;
      *((_BYTE *)this + 72) |= 4 * (v65[0] & 1);
      v50 = (re2::Regexp *)v72[0];
      *((_QWORD *)this + 5) = v72[0];
    }
    else
    {
      v50 = re2::Regexp::Incref(*((re2::Regexp **)this + 4));
      *((_QWORD *)this + 5) = v50;
    }
    v51 = re2::Regexp::CompileToProg(v50, 2LL * *((_QWORD *)this + 1) / 3);
    *((_QWORD *)this + 14) = v51;
    if ( v51 )
    {
      *((_DWORD *)this + 16) = re2::Regexp::NumCaptures(*((re2::Regexp **)this + 5));
      *((_BYTE *)this + 72) = (2 * re2::Prog::IsOnePass(*((re2::Prog **)this + 14))) | *((_BYTE *)this + 72) & 0xFD;
    }
    else
    {
      if ( *((_BYTE *)this + 22) )
      {
        v52 = *(char ****)this;
        v53 = *(char ***)this;
        if ( *(_QWORD *)(*(_QWORD *)this + 24LL) > 0xFuLL )
          v53 = *v52;
        v66 = v53;
        v67 = v52[2];
        v54 = (__int64 *)re2::trunc(v81, &v66);
        v55 = LogMessage::LogMessage(
                (LogMessage *)v73,
                "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_bu"
                "ildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                0x100u);
        v56 = std::operator<<<std::char_traits<char>>((__int64)v55 + 8, (__int64)"Error compiling '");
        v57 = (__int64)v54;
        if ( (unsigned __int64)v54[3] > 0xF )
          v57 = *v54;
        v58 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v56, v57, v54[2]);
        std::operator<<<std::char_traits<char>>(v58, (__int64)"'");
        LogMessage::~LogMessage((LogMessage *)v73);
        if ( v82 > 0xF )
        {
          v59 = (const struct std::nothrow_t *)(v82 + 1);
          v60 = v81[0];
          if ( v82 + 1 >= 0x1000 )
          {
            v59 = (const struct std::nothrow_t *)(v82 + 40);
            v60 = (void *)*((_QWORD *)v81[0] - 1);
            if ( (unsigned __int64)((char *)v81[0] - (char *)v60 - 8) > 0x1F )
              _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
          }
          operator delete(v60, v59);
        }
      }
      v61 = (char **)operator new(0x20uLL);
      v62 = v61;
      v66 = v61;
      if ( v61 )
      {
        *(_OWORD *)v61 = 0LL;
        v61[2] = 0LL;
        v61[3] = 0LL;
        v63 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(0x30uLL);
        *v62 = v63;
        v62[2] = (char *)34;
        v62[3] = (char *)47;
        strcpy(v63, "pattern too large - compile failed");
      }
      else
      {
        v62 = 0LL;
      }
      *((_QWORD *)this + 6) = v62;
      *((_DWORD *)this + 17) &= 0xE000000F;
      *((_DWORD *)this + 17) |= 0xFu;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 22) )
    {
      v30 = *(char ****)this;
      v31 = *(char ***)this;
      if ( *(_QWORD *)(*(_QWORD *)this + 24LL) > 0xFuLL )
        v31 = *v30;
      v66 = v31;
      v67 = v30[2];
      v32 = (__int64 *)re2::RegexpStatus::Text(&v69, v81);
      v33 = (__int64 *)re2::trunc(&v78, &v66);
      v34 = LogMessage::LogMessage(
              (LogMessage *)v73,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
              0xE7u);
      v35 = std::operator<<<std::char_traits<char>>((__int64)v34 + 8, (__int64)"Error parsing '");
      v36 = (__int64)v33;
      if ( (unsigned __int64)v33[3] > 0xF )
        v36 = *v33;
      v37 = std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v35, v36, v33[2]);
      v38 = std::operator<<<std::char_traits<char>>(v37, (__int64)"': ");
      v39 = (__int64)v32;
      if ( (unsigned __int64)v32[3] > 0xF )
        v39 = *v32;
      std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v38, v39, v32[2]);
      if ( !v73[0] )
        LogMessage::Flush((LogMessage *)v73);
      *(__int64 *)((char *)&v74 + *(int *)(v74 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v73[*(int *)(v74 + 4) + 4] = *(_DWORD *)(v74 + 4) - 136;
      std::stringbuf::~stringbuf(&v75);
      std::ostream::~ostream<char,std::char_traits<char>>(v76);
      std::ios::~ios<char,std::char_traits<char>>(v77);
      if ( si128.m128i_i64[1] > 0xFuLL )
      {
        v40 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 1);
        v41 = v78;
        if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
        {
          v40 = (const struct std::nothrow_t *)(si128.m128i_i64[1] + 40);
          v41 = (_BYTE *)*((_QWORD *)v78 - 1);
          if ( (unsigned __int64)((_BYTE *)v78 - v41 - 8) > 0x1F )
            _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
        }
        operator delete(v41, v40);
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOBYTE(v78) = 0;
      if ( v82 > 0xF )
      {
        v42 = (const struct std::nothrow_t *)(v82 + 1);
        v43 = v81[0];
        if ( v82 + 1 >= 0x1000 )
        {
          v42 = (const struct std::nothrow_t *)(v82 + 40);
          v43 = (void *)*((_QWORD *)v81[0] - 1);
          if ( (unsigned __int64)((char *)v81[0] - (char *)v43 - 8) > 0x1F )
            _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
        }
        operator delete(v43, v42);
      }
    }
    v44 = (char **)operator new(0x20uLL);
    v66 = v44;
    if ( v44 )
      v45 = re2::RegexpStatus::Text(&v69, v44);
    else
      v45 = 0LL;
    *((_QWORD *)this + 6) = v45;
    switch ( v69 )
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
    v46 = operator new(0x20uLL);
    v47 = v46;
    v66 = (char **)v46;
    if ( v46 )
    {
      v48 = (const void *)v70;
      if ( (_QWORD)v70 )
      {
        v49 = *((_QWORD *)&v70 + 1);
        *(_OWORD *)v46 = 0LL;
        v46[2] = 0LL;
        v46[3] = 0LL;
        std::string::_Construct<1,char const *>(v46, v48, v49);
      }
      else
      {
        *(_OWORD *)v46 = 0LL;
        v46[2] = 0LL;
        v46[3] = 15LL;
        *(_BYTE *)v46 = 0;
      }
    }
    else
    {
      v47 = 0LL;
    }
    *((_QWORD *)this + 7) = v47;
  }
  v64 = v71;
  if ( v71 )
  {
    std::string::_Tidy_deallocate(v71);
    operator delete(v64, (const struct std::nothrow_t *)0x20);
  }
}
