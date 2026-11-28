/*
 * XREFs of ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1801A1760
 * Callers:
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1801A0400 (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1801A0960 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 * Callees:
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180036998 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x18019FDA0 (--1LogMessage@@QEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1801A2470 (-ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ.c)
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801A9400 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1801B0340 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801B1B40 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801B2AF0 (-SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     __dyn_tls_on_demand_init @ 0x1801C5E34 (__dyn_tls_on_demand_init.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::RE2::Match(
        __int64 a1,
        __int128 *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        __m128i *a6,
        int a7)
{
  __int128 *v9; // rsi
  LogMessage *v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int128 v16; // xmm0
  char *v17; // r12
  size_t v18; // r13
  __m128i *v19; // rax
  int v20; // r15d
  __int64 v21; // rdx
  char v22; // al
  unsigned __int64 v23; // r9
  unsigned int v24; // ebx
  size_t v25; // rax
  __int64 v26; // rdi
  char *v27; // r11
  int v28; // r10d
  char v29; // dl
  unsigned __int8 v30; // r8
  bool v31; // zf
  int v32; // r12d
  __int64 v33; // r8
  unsigned __int64 v34; // rdx
  __int64 v35; // rdi
  char v36; // di
  __m128i *v37; // r13
  LogMessage *v38; // rax
  __int64 v39; // rax
  unsigned int v40; // ecx
  unsigned __int64 v41; // rax
  __m128i v42; // xmm0
  LogMessage *v43; // rax
  __int64 v44; // rbx
  _DWORD *v45; // rsi
  unsigned int v46; // edi
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  struct re2::Prog *v59; // rax
  LogMessage *v60; // rax
  __int64 v61; // rbx
  unsigned int v62; // edi
  unsigned int v63; // esi
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rax
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  int v76; // ecx
  __m128i *v77; // rax
  __int64 v78; // rcx
  LogMessage *v80; // rax
  __int64 v81; // rbx
  unsigned int *v82; // rdi
  __int64 v83; // rax
  __int64 v84; // rax
  __int64 v85; // rax
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  struct re2::Prog *v94; // rax
  char v95; // al
  LogMessage *v96; // rax
  __int64 v97; // rbx
  unsigned int v98; // edi
  __int64 v99; // rax
  __int64 v100; // rax
  __int64 v101; // rax
  __int64 v102; // rax
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  LogMessage *v110; // rax
  LogMessage *v111; // rax
  LogMessage *v112; // rax
  LogMessage *v113; // rax
  LogMessage *v114; // rax
  __int64 v115; // rax
  __int64 v116; // rax
  __int64 v117; // rax
  __int64 v118; // rax
  __int64 v119; // rax
  __int64 v120; // rax
  __int64 v121; // rax
  __int64 v122; // rax
  __int64 v123; // rax
  char v124; // [rsp+40h] [rbp-C0h]
  int v125; // [rsp+44h] [rbp-BCh]
  __m128i v126; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v127; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v128; // [rsp+70h] [rbp-90h] BYREF
  struct re2::Prog *v129; // [rsp+80h] [rbp-80h]
  __int64 v130; // [rsp+88h] [rbp-78h]
  unsigned __int64 v131; // [rsp+90h] [rbp-70h]
  __int64 v132; // [rsp+98h] [rbp-68h]
  _BYTE v133[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v134; // [rsp+A8h] [rbp-58h]
  __int64 v135; // [rsp+B0h] [rbp-50h] BYREF
  char v136[120]; // [rsp+B8h] [rbp-48h] BYREF
  char v137[144]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int64 v138; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 *v139; // [rsp+1D8h] [rbp+D8h]

  v139 = a2;
  v9 = a2;
  if ( (*(_DWORD *)(a1 + 68) & 0x1FFFFFFF) != 0 )
  {
    if ( *(_BYTE *)(a1 + 22) )
    {
      v11 = LogMessage::LogMessage(
              (LogMessage *)v133,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
              0x28Fu);
      v12 = *(__int64 **)(a1 + 48);
      v13 = std::operator<<<std::char_traits<char>>((__int64)v11 + 8, (__int64)"Invalid RE2: ");
      v14 = (__int64)v12;
      if ( (unsigned __int64)v12[3] > 0xF )
        v14 = *v12;
      std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v13, v14, v12[2]);
      if ( !v133[0] )
        LogMessage::Flush((LogMessage *)v133);
LABEL_120:
      *(__int64 *)((char *)&v134 + *(int *)(v134 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v133[*(int *)(v134 + 4) + 4] = *(_DWORD *)(v134 + 4) - 136;
      std::stringbuf::~stringbuf(&v135);
      std::ostream::~ostream<char,std::char_traits<char>>(v136);
      std::ios::~ios<char,std::char_traits<char>>(v137);
      return 0;
    }
    return 0;
  }
  if ( a3 <= a4 )
  {
    v15 = *((_QWORD *)a2 + 1);
    if ( a4 <= v15 )
    {
      v16 = *a2;
      v127.m128i_i64[1] = *((_QWORD *)a2 + 1);
      v17 = (char *)(a3 + v16);
      v127.m128i_i64[0] = a3 + v16;
      v18 = v127.m128i_i64[1] - (a3 + v15 - a4);
      v127.m128i_i64[1] = v18;
      v128 = 0uLL;
      v19 = &v128;
      if ( !a7 )
        v19 = 0LL;
      v126.m128i_i64[0] = (__int64)v19;
      v20 = *(_DWORD *)(a1 + 64) + 1;
      if ( v20 > a7 )
        v20 = a7;
      v21 = *(_QWORD *)(a1 + 112);
      if ( *(_BYTE *)v21 && a3 )
        return 0;
      v22 = *(_BYTE *)(v21 + 1);
      if ( v22 )
      {
        if ( a4 != v15 )
          return 0;
      }
      v23 = 1LL;
      if ( *(_BYTE *)v21 )
      {
        if ( v22 )
        {
          v24 = 2;
        }
        else
        {
          v24 = a5;
          if ( a5 != 2 )
            v24 = 1;
        }
      }
      else
      {
        v24 = a5;
      }
      v132 = 0LL;
      v25 = *(_QWORD *)(a1 + 96);
      if ( !v25 )
      {
LABEL_46:
        v125 = 0;
        v32 = *(_BYTE *)(a1 + 72) & 1;
        if ( (*(_BYTE *)(a1 + 72) & 2) == 0 || (v124 = 1, v20 > 5) )
          v124 = 0;
        v33 = *(_QWORD *)(v21 + 96);
        v130 = v33;
        v34 = *(_QWORD *)(v21 + 104);
        v131 = v34;
        v35 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
        if ( !*(_BYTE *)(v35 + 32) )
        {
          _dyn_tls_on_demand_init((unsigned int)tls_index, v34, v33, v23);
          v33 = v130;
          v34 = v131;
        }
        *(_QWORD *)(v35 + 24) = a1;
        LOBYTE(v138) = 0;
        v36 = 0;
        v37 = a6;
        if ( v24 )
        {
          if ( v24 - 1 >= 2 )
          {
            v38 = LogMessage::LogMessage(
                    (LogMessage *)v133,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                    0x2DEu);
            v39 = std::operator<<<std::char_traits<char>>((__int64)v38 + 8, (__int64)"Unexpected re_anchor value: ");
            std::ostream::operator<<(v39, v24);
            LogMessage::~LogMessage((LogMessage *)v133);
            return 0;
          }
          if ( v24 == 2 )
            v32 = 2;
          v40 = 1;
          v125 = 1;
          if ( v124 )
          {
            v41 = *((_QWORD *)v9 + 1);
            if ( v41 <= 0x1000 && (v20 > 1 || v41 <= 0x10) )
            {
              v36 = 1;
              v42 = v127;
              goto LABEL_101;
            }
          }
          if ( v33 && *((_QWORD *)v9 + 1) <= v34 && v20 > 1 )
          {
            v36 = 1;
            v42 = v127;
            goto LABEL_101;
          }
          if ( !(unsigned __int8)re2::Prog::SearchDFA(
                                   *(_QWORD *)(a1 + 112),
                                   (unsigned int)&v127,
                                   (_DWORD)v9,
                                   1,
                                   v32,
                                   (__int64)&v128,
                                   (__int64)&v138,
                                   0LL) )
          {
            if ( !(_BYTE)v138 )
              return 0;
            if ( *(_BYTE *)(a1 + 22) )
            {
              v43 = LogMessage::LogMessage(
                      (LogMessage *)v133,
                      "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vc"
                      "pkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                      0x349u);
              v44 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
              v45 = *(_DWORD **)(a1 + 112);
              v46 = v45[4];
              v47 = std::operator<<<std::char_traits<char>>((__int64)v43 + 8, (__int64)"DFA out of memory: ");
              v48 = std::operator<<<std::char_traits<char>>(v47, (__int64)"pattern length ");
              v49 = std::ostream::operator<<(v48, v44);
              v50 = std::operator<<<std::char_traits<char>>(v49, (__int64)", ");
              v51 = std::operator<<<std::char_traits<char>>(v50, (__int64)"program size ");
              v52 = std::ostream::operator<<(v51, v46);
              v53 = std::operator<<<std::char_traits<char>>(v52, (__int64)", ");
              v54 = std::operator<<<std::char_traits<char>>(v53, (__int64)"list count ");
              v55 = std::ostream::operator<<(v54, (unsigned int)v45[12]);
              v56 = std::operator<<<std::char_traits<char>>(v55, (__int64)", ");
              v57 = std::operator<<<std::char_traits<char>>(v56, (__int64)"bytemap range ");
              std::ostream::operator<<(v57, (unsigned int)v45[5]);
              LogMessage::~LogMessage((LogMessage *)v133);
              v9 = v139;
              v40 = 1;
              v36 = 1;
              v42 = v127;
              goto LABEL_101;
            }
LABEL_97:
            v40 = v125;
            v36 = 1;
            v42 = v127;
            goto LABEL_101;
          }
          goto LABEL_76;
        }
        v58 = *(_QWORD *)(a1 + 112);
        if ( *(_BYTE *)(v58 + 1) )
        {
          v59 = re2::RE2::ReverseProg((re2::RE2 *)a1);
          v129 = v59;
          if ( !v59 )
            goto LABEL_97;
          if ( !(unsigned __int8)re2::Prog::SearchDFA(
                                   (_DWORD)v59,
                                   (unsigned int)&v127,
                                   (_DWORD)v9,
                                   1,
                                   1,
                                   v126.m128i_i64[0],
                                   (__int64)&v138,
                                   0LL) )
          {
            if ( !(_BYTE)v138 )
              return 0;
            if ( *(_BYTE *)(a1 + 22) )
            {
              v60 = LogMessage::LogMessage(
                      (LogMessage *)v133,
                      "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vc"
                      "pkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                      0x2F0u);
              v61 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
              v62 = *((_DWORD *)v129 + 4);
              v63 = *((_DWORD *)v129 + 12);
              v64 = std::operator<<<std::char_traits<char>>((__int64)v60 + 8, (__int64)"DFA out of memory: ");
              v65 = std::operator<<<std::char_traits<char>>(v64, (__int64)"pattern length ");
              v66 = std::ostream::operator<<(v65, v61);
              v67 = std::operator<<<std::char_traits<char>>(v66, (__int64)", ");
              v68 = std::operator<<<std::char_traits<char>>(v67, (__int64)"program size ");
              v69 = std::ostream::operator<<(v68, v62);
              v70 = std::operator<<<std::char_traits<char>>(v69, (__int64)", ");
              v71 = std::operator<<<std::char_traits<char>>(v70, (__int64)"list count ");
              v72 = std::ostream::operator<<(v71, v63);
              v73 = std::operator<<<std::char_traits<char>>(v72, (__int64)", ");
              v74 = std::operator<<<std::char_traits<char>>(v73, (__int64)"bytemap range ");
              std::ostream::operator<<(v74, *((unsigned int *)v129 + 5));
              LogMessage::~LogMessage((LogMessage *)v133);
              v9 = v139;
              v40 = 0;
              v36 = 1;
              v42 = v127;
              goto LABEL_101;
            }
            goto LABEL_97;
          }
          if ( v126.m128i_i64[0] )
          {
LABEL_76:
            if ( v20 <= 1 )
            {
              if ( v20 == 1 )
                *v37 = v128;
LABEL_79:
              v75 = v132;
              v76 = a7;
              if ( v132 && a7 > 0 )
              {
                v37->m128i_i64[0] -= v132;
                v37->m128i_i64[1] += v75;
              }
              if ( v20 < (__int64)v76 )
              {
                v77 = &v37[v20];
                v78 = v76 - (__int64)v20;
                do
                {
                  v77->m128i_i64[0] = 0LL;
                  v77->m128i_i64[1] = 0LL;
                  ++v77;
                  --v78;
                }
                while ( v78 );
              }
              return 1;
            }
            v42 = v128;
            v40 = 1;
            v32 = 2;
LABEL_101:
            v126 = v42;
            if ( v124 && v40 )
            {
              if ( !(unsigned __int8)re2::Prog::SearchOnePass(*(_QWORD *)(a1 + 112), &v126, v9, v40, v32, v37, v20) )
              {
                if ( !v36 && *(_BYTE *)(a1 + 22) )
                {
                  v111 = LogMessage::LogMessage(
                           (LogMessage *)v133,
                           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd6"
                           "4\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                           0x36Du);
                  std::operator<<<std::char_traits<char>>((__int64)v111 + 8, (__int64)"SearchOnePass inconsistency");
                  LogMessage::~LogMessage((LogMessage *)v133);
                }
                return 0;
              }
            }
            else if ( v130 && _mm_srli_si128(v42, 8).m128i_u64[0] <= v131 )
            {
              if ( !(unsigned __int8)re2::Prog::SearchBitState(*(_QWORD *)(a1 + 112), &v126, v9, v40, v32, v37, v20) )
              {
                if ( !v36 && *(_BYTE *)(a1 + 22) )
                {
                  v112 = LogMessage::LogMessage(
                           (LogMessage *)v133,
                           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd6"
                           "4\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                           0x374u);
                  std::operator<<<std::char_traits<char>>((__int64)v112 + 8, (__int64)"SearchBitState inconsistency");
                  LogMessage::~LogMessage((LogMessage *)v133);
                }
                return 0;
              }
            }
            else if ( !(unsigned __int8)re2::Prog::SearchNFA(*(_QWORD *)(a1 + 112), &v126, v9, v40, v32, v37, v20) )
            {
              if ( !v36 && *(_BYTE *)(a1 + 22) )
              {
                v113 = LogMessage::LogMessage(
                         (LogMessage *)v133,
                         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\"
                         "vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                         0x37Au);
                std::operator<<<std::char_traits<char>>((__int64)v113 + 8, (__int64)"SearchNFA inconsistency");
                LogMessage::~LogMessage((LogMessage *)v133);
              }
              return 0;
            }
            goto LABEL_79;
          }
          return 1;
        }
        if ( (unsigned __int8)re2::Prog::SearchDFA(
                                v58,
                                (unsigned int)&v127,
                                (_DWORD)v9,
                                0,
                                v32,
                                v126.m128i_i64[0],
                                (__int64)&v138,
                                0LL) )
        {
          if ( !v126.m128i_i64[0] )
            return 1;
          v94 = re2::RE2::ReverseProg((re2::RE2 *)a1);
          v126.m128i_i64[0] = (__int64)v94;
          if ( !v94 )
            goto LABEL_97;
          if ( (unsigned __int8)re2::Prog::SearchDFA(
                                  (_DWORD)v94,
                                  (unsigned int)&v128,
                                  (_DWORD)v9,
                                  1,
                                  1,
                                  (__int64)&v128,
                                  (__int64)&v138,
                                  0LL) )
            goto LABEL_76;
          v95 = *(_BYTE *)(a1 + 22);
          if ( !(_BYTE)v138 )
          {
            if ( v95 )
            {
              v110 = LogMessage::LogMessage(
                       (LogMessage *)v133,
                       "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\v"
                       "cpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                       0x328u);
              std::operator<<<std::char_traits<char>>((__int64)v110 + 8, (__int64)"SearchDFA inconsistency");
              LogMessage::~LogMessage((LogMessage *)v133);
            }
            return 0;
          }
          if ( !v95 )
            goto LABEL_97;
          v96 = LogMessage::LogMessage(
                  (LogMessage *)v133,
                  "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_"
                  "buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                  0x31Eu);
          v97 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
          v98 = *(_DWORD *)(v126.m128i_i64[0] + 48);
          v99 = std::operator<<<std::char_traits<char>>((__int64)v96 + 8, (__int64)"DFA out of memory: ");
          v100 = std::operator<<<std::char_traits<char>>(v99, (__int64)"pattern length ");
          v101 = std::ostream::operator<<(v100, v97);
          v102 = std::operator<<<std::char_traits<char>>(v101, (__int64)", ");
          v103 = std::operator<<<std::char_traits<char>>(v102, (__int64)"program size ");
          v104 = std::ostream::operator<<(v103, *(unsigned int *)(v126.m128i_i64[0] + 16));
          v105 = std::operator<<<std::char_traits<char>>(v104, (__int64)", ");
          v106 = std::operator<<<std::char_traits<char>>(v105, (__int64)"list count ");
          v107 = std::ostream::operator<<(v106, v98);
          v108 = std::operator<<<std::char_traits<char>>(v107, (__int64)", ");
          v109 = std::operator<<<std::char_traits<char>>(v108, (__int64)"bytemap range ");
          std::ostream::operator<<(v109, *(unsigned int *)(v126.m128i_i64[0] + 20));
        }
        else
        {
          if ( !(_BYTE)v138 )
            return 0;
          if ( !*(_BYTE *)(a1 + 22) )
            goto LABEL_97;
          v80 = LogMessage::LogMessage(
                  (LogMessage *)v133,
                  "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_"
                  "buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                  0x304u);
          v81 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
          v82 = *(unsigned int **)(a1 + 112);
          v83 = std::operator<<<std::char_traits<char>>((__int64)v80 + 8, (__int64)"DFA out of memory: ");
          v84 = std::operator<<<std::char_traits<char>>(v83, (__int64)"pattern length ");
          v85 = std::ostream::operator<<(v84, v81);
          v86 = std::operator<<<std::char_traits<char>>(v85, (__int64)", ");
          v87 = std::operator<<<std::char_traits<char>>(v86, (__int64)"program size ");
          v88 = std::ostream::operator<<(v87, v82[4]);
          v89 = std::operator<<<std::char_traits<char>>(v88, (__int64)", ");
          v90 = std::operator<<<std::char_traits<char>>(v89, (__int64)"list count ");
          v91 = std::ostream::operator<<(v90, v82[12]);
          v92 = std::operator<<<std::char_traits<char>>(v91, (__int64)", ");
          v93 = std::operator<<<std::char_traits<char>>(v92, (__int64)"bytemap range ");
          std::ostream::operator<<(v93, v82[5]);
        }
        LogMessage::~LogMessage((LogMessage *)v133);
        goto LABEL_97;
      }
      if ( a3 )
        return 0;
      v26 = *(_QWORD *)(a1 + 96);
      v132 = v26;
      if ( v25 > v18 )
        return 0;
      v23 = a1 + 80;
      if ( (*(_BYTE *)(a1 + 72) & 4) != 0 )
      {
        if ( *(_QWORD *)(a1 + 104) > 0xFuLL )
          v23 = *(_QWORD *)v23;
        v138 = v23 + v25;
        if ( v23 >= v23 + v25 )
        {
LABEL_44:
          v127.m128i_i64[0] = (__int64)&v17[v26];
          v127.m128i_i64[1] = v18 - v26;
          if ( v24 != 2 )
            v24 = 1;
          goto LABEL_46;
        }
        v27 = &v17[-v23];
        while ( 1 )
        {
          v28 = *(unsigned __int8 *)v23;
          v29 = v27[v23];
          v30 = v29 + 32;
          if ( (unsigned __int8)(v29 - 65) > 0x19u )
            v30 = v27[v23];
          if ( (_BYTE)v28 != v30 )
            break;
          if ( ++v23 >= v138 )
            goto LABEL_43;
        }
        v31 = v28 == v30;
      }
      else
      {
        if ( *(_QWORD *)(a1 + 104) > 0xFuLL )
          v23 = *(_QWORD *)v23;
        v31 = memcmp_0((const void *)v23, v17, v25) == 0;
      }
      if ( !v31 )
        return 0;
LABEL_43:
      v21 = *(_QWORD *)(a1 + 112);
      goto LABEL_44;
    }
  }
  if ( *(_BYTE *)(a1 + 22) )
  {
    v114 = LogMessage::LogMessage(
             (LogMessage *)v133,
             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_build"
             "trees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
             0x295u);
    v115 = std::operator<<<std::char_traits<char>>((__int64)v114 + 8, (__int64)"RE2: invalid startpos, endpos pair. [");
    v116 = std::operator<<<std::char_traits<char>>(v115, (__int64)"startpos: ");
    v117 = std::ostream::operator<<(v116, a3);
    v118 = std::operator<<<std::char_traits<char>>(v117, (__int64)", ");
    v119 = std::operator<<<std::char_traits<char>>(v118, (__int64)"endpos: ");
    v120 = std::ostream::operator<<(v119, a4);
    v121 = std::operator<<<std::char_traits<char>>(v120, (__int64)", ");
    v122 = std::operator<<<std::char_traits<char>>(v121, (__int64)"text size: ");
    v123 = std::ostream::operator<<(v122, *((_QWORD *)v9 + 1));
    std::operator<<<std::char_traits<char>>(v123, (__int64)"]");
    if ( !v133[0] )
      LogMessage::Flush((LogMessage *)v133);
    goto LABEL_120;
  }
  return 0;
}
