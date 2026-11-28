/*
 * XREFs of ?Match@RE2@re2@@QEBA_NAEBVStringPiece@2@_K1W4Anchor@12@PEAV32@H@Z @ 0x1802053A0
 * Callers:
 *     ?DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z @ 0x1802040A0 (-DoMatch@RE2@re2@@AEBA_NAEBVStringPiece@2@W4Anchor@12@PEA_KQEBQEBVArg@12@H@Z.c)
 *     ?GlobalReplace@RE2@re2@@SAHPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBVStringPiece@2@@Z @ 0x1802045F0 (-GlobalReplace@RE2@re2@@SAHPEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??$_Insert_string@DU?$char_traits@D@std@@_K@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@QEBD_K@Z @ 0x180114234 (--$_Insert_string@DU-$char_traits@D@std@@_K@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ @ 0x1802060B0 (-ReverseProg@RE2@re2@@AEBAPEAVProg@2@XZ.c)
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18020D680 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1802142B0 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 *     ?SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180215B00 (-SearchOnePass@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     ?SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x180216850 (-SearchBitState@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 *     __dyn_tls_on_demand_init @ 0x180228CF4 (__dyn_tls_on_demand_init.c)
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
  __int128 *v8; // rsi
  LogMessage *v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int128 v15; // xmm0
  __int64 v16; // rdi
  size_t v17; // r12
  __m128i *v18; // rax
  int v19; // r13d
  __int64 v20; // rdx
  char v21; // al
  unsigned __int64 v22; // r9
  unsigned int v23; // ebx
  size_t v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r14
  __int64 v28; // r11
  int v29; // r10d
  char v30; // dl
  unsigned __int8 v31; // r8
  bool v32; // zf
  int v33; // r12d
  bool v34; // r14
  __int64 v35; // r8
  unsigned __int64 v36; // rdx
  __int64 v37; // rdi
  char v38; // di
  LogMessage *v39; // rax
  __int64 v40; // rax
  unsigned int v41; // ecx
  unsigned __int64 v42; // rax
  __m128i v43; // xmm0
  LogMessage *v44; // rax
  __int64 v45; // rbx
  _DWORD *v46; // rcx
  unsigned int v47; // edi
  unsigned int v48; // r14d
  unsigned int v49; // esi
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rcx
  struct re2::Prog *v62; // r14
  LogMessage *v63; // rax
  __int64 v64; // rbx
  unsigned int v65; // edi
  unsigned int v66; // esi
  unsigned int v67; // r14d
  __int64 v68; // rax
  __int64 v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // rax
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 *v79; // rdx
  LogMessage *v80; // rax
  __int64 v81; // rbx
  _DWORD *v82; // rcx
  unsigned int v83; // r14d
  unsigned int v84; // esi
  unsigned int v85; // edi
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rax
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rax
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rax
  struct re2::Prog *v97; // r14
  char v98; // al
  LogMessage *v99; // rax
  __int64 v100; // rbx
  unsigned int v101; // esi
  unsigned int v102; // r14d
  unsigned int v103; // edi
  __int64 v104; // rax
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rax
  __int64 v108; // rax
  __int64 v109; // rax
  __int64 v110; // rax
  __int64 v111; // rax
  __int64 v112; // rax
  __int64 v113; // rax
  __int64 v114; // rax
  LogMessage *v115; // rax
  LogMessage *v116; // rax
  LogMessage *v117; // rax
  LogMessage *v118; // rax
  int v119; // ecx
  __int64 *v120; // rax
  __int64 v121; // rcx
  LogMessage *v123; // rax
  __int64 v124; // rbx
  __int64 v125; // rax
  __int64 v126; // rax
  __int64 v127; // rax
  __int64 v128; // rax
  __int64 v129; // rax
  __int64 v130; // rax
  __int64 v131; // rax
  __int64 v132; // rax
  __int64 v133; // rax
  bool v134; // [rsp+40h] [rbp-C0h]
  int v135; // [rsp+44h] [rbp-BCh]
  __int64 v136; // [rsp+48h] [rbp-B8h]
  __m128i v137; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v138; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v139; // [rsp+70h] [rbp-90h] BYREF
  __int64 v140; // [rsp+80h] [rbp-80h]
  unsigned __int64 v141; // [rsp+88h] [rbp-78h]
  _BYTE v142[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v143; // [rsp+98h] [rbp-68h]
  __int64 v144; // [rsp+A0h] [rbp-60h] BYREF
  char v145[120]; // [rsp+A8h] [rbp-58h] BYREF
  char v146[144]; // [rsp+120h] [rbp+20h] BYREF
  char v147; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 *v148; // [rsp+1C8h] [rbp+C8h]
  unsigned __int64 v149; // [rsp+1D8h] [rbp+D8h]

  v149 = a4;
  v148 = a2;
  v8 = a2;
  if ( (*(_DWORD *)(a1 + 68) & 0x1FFFFFFF) != 0 )
  {
    if ( *(_BYTE *)(a1 + 22) )
    {
      v10 = LogMessage::LogMessage(
              (LogMessage *)v142,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
              0x28Fu);
      v11 = *(__int64 **)(a1 + 48);
      v12 = std::operator<<<std::char_traits<char>>((__int64)v10 + 8, (__int64)"Invalid RE2: ");
      v13 = (__int64)v11;
      if ( (unsigned __int64)v11[3] > 0xF )
        v13 = *v11;
      std::_Insert_string<char,std::char_traits<char>,unsigned __int64>(v12, v13, v11[2]);
      if ( !v142[0] )
        LogMessage::Flush((LogMessage *)v142);
LABEL_122:
      *(__int64 *)((char *)&v143 + *(int *)(v143 + 4)) = (__int64)&std::ostringstream::`vftable';
      *(_DWORD *)&v142[*(int *)(v143 + 4) + 4] = *(_DWORD *)(v143 + 4) - 136;
      std::stringbuf::~stringbuf(&v144);
      std::ostream::~ostream<char,std::char_traits<char>>(v145);
      std::ios::~ios<char,std::char_traits<char>>(v146);
      return 0;
    }
    return 0;
  }
  if ( a3 <= a4 )
  {
    v14 = *((_QWORD *)a2 + 1);
    if ( a4 <= v14 )
    {
      v15 = *a2;
      v138.m128i_i64[1] = *((_QWORD *)a2 + 1);
      v16 = a3 + v15;
      v138.m128i_i64[0] = a3 + v15;
      v17 = a4 - v14 - a3 + v138.m128i_i64[1];
      v138.m128i_i64[1] = v17;
      v139 = 0uLL;
      v18 = &v139;
      if ( !a7 )
        v18 = 0LL;
      v137.m128i_i64[0] = (__int64)v18;
      v19 = *(_DWORD *)(a1 + 64) + 1;
      if ( v19 > a7 )
        v19 = a7;
      v20 = *(_QWORD *)(a1 + 112);
      if ( *(_BYTE *)v20 && a3 )
        return 0;
      v21 = *(_BYTE *)(v20 + 1);
      if ( v21 )
      {
        if ( a4 != v14 )
          return 0;
      }
      v22 = 2LL;
      if ( *(_BYTE *)v20 )
      {
        if ( v21 )
        {
          v23 = 2;
        }
        else
        {
          v23 = a5;
          if ( a5 != 2 )
            v23 = 1;
        }
      }
      else
      {
        v23 = a5;
      }
      v136 = 0LL;
      v24 = *(_QWORD *)(a1 + 96);
      if ( !v24 )
      {
LABEL_46:
        v135 = 0;
        v33 = *(_BYTE *)(a1 + 72) & 1;
        v34 = (*(_BYTE *)(a1 + 72) & 2) != 0 && v19 <= 5;
        v134 = v34;
        v35 = *(_QWORD *)(v20 + 96);
        v140 = v35;
        v36 = *(_QWORD *)(v20 + 104);
        v141 = v36;
        v37 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
        if ( !*(_BYTE *)(v37 + 32) )
        {
          _dyn_tls_on_demand_init((unsigned int)tls_index, v36, v35, v22);
          v35 = v140;
          v36 = v141;
        }
        *(_QWORD *)(v37 + 24) = a1;
        v147 = 0;
        v38 = 0;
        if ( v23 )
        {
          if ( v23 - 1 >= 2 )
          {
            v39 = LogMessage::LogMessage(
                    (LogMessage *)v142,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                    0x2DEu);
            v40 = std::operator<<<std::char_traits<char>>((__int64)v39 + 8, (__int64)"Unexpected re_anchor value: ");
            std::ostream::operator<<(v40, v23);
            LogMessage::~LogMessage((LogMessage *)v142);
            return 0;
          }
          if ( v23 == 2 )
            v33 = 2;
          v41 = 1;
          v135 = 1;
          if ( v34 )
          {
            v42 = *((_QWORD *)v8 + 1);
            if ( v42 <= 0x1000 && (v19 > 1 || v42 <= 0x10) )
            {
              v38 = 1;
              v43 = v138;
              goto LABEL_95;
            }
          }
          if ( v35 && *((_QWORD *)v8 + 1) <= v36 && v19 > 1 )
          {
            v38 = 1;
            v43 = v138;
            goto LABEL_95;
          }
          if ( !(unsigned __int8)re2::Prog::SearchDFA(
                                   *(_QWORD *)(a1 + 112),
                                   (unsigned int)&v138,
                                   (_DWORD)v8,
                                   1,
                                   v33,
                                   (__int64)&v139,
                                   (__int64)&v147,
                                   0LL) )
          {
            if ( !v147 )
              return 0;
            if ( !*(_BYTE *)(a1 + 22) )
              goto LABEL_91;
            v44 = LogMessage::LogMessage(
                    (LogMessage *)v142,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                    0x349u);
            v45 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
            v46 = *(_DWORD **)(a1 + 112);
            v47 = v46[4];
            v48 = v46[5];
            v49 = v46[12];
            v50 = std::operator<<<std::char_traits<char>>((__int64)v44 + 8, (__int64)"DFA out of memory: ");
            v51 = std::operator<<<std::char_traits<char>>(v50, (__int64)"pattern length ");
            v52 = std::ostream::operator<<(v51, v45);
            v53 = std::operator<<<std::char_traits<char>>(v52, (__int64)", ");
            v54 = std::operator<<<std::char_traits<char>>(v53, (__int64)"program size ");
            v55 = std::ostream::operator<<(v54, v47);
            v56 = std::operator<<<std::char_traits<char>>(v55, (__int64)", ");
            v57 = std::operator<<<std::char_traits<char>>(v56, (__int64)"list count ");
            v58 = std::ostream::operator<<(v57, v49);
            v59 = std::operator<<<std::char_traits<char>>(v58, (__int64)", ");
            v60 = std::operator<<<std::char_traits<char>>(v59, (__int64)"bytemap range ");
            std::ostream::operator<<(v60, v48);
LABEL_90:
            LogMessage::~LogMessage((LogMessage *)v142);
            v8 = v148;
            goto LABEL_91;
          }
          goto LABEL_77;
        }
        v61 = *(_QWORD *)(a1 + 112);
        if ( *(_BYTE *)(v61 + 1) )
        {
          v62 = re2::RE2::ReverseProg((re2::RE2 *)a1);
          if ( v62 )
          {
            if ( !(unsigned __int8)re2::Prog::SearchDFA(
                                     (_DWORD)v62,
                                     (unsigned int)&v138,
                                     (_DWORD)v8,
                                     1,
                                     1,
                                     v137.m128i_i64[0],
                                     (__int64)&v147,
                                     0LL) )
            {
              if ( !v147 )
                return 0;
              if ( !*(_BYTE *)(a1 + 22) )
                goto LABEL_91;
              v63 = LogMessage::LogMessage(
                      (LogMessage *)v142,
                      "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vc"
                      "pkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                      0x2F0u);
              v64 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
              v65 = *((_DWORD *)v62 + 4);
              v66 = *((_DWORD *)v62 + 12);
              v67 = *((_DWORD *)v62 + 5);
              v68 = std::operator<<<std::char_traits<char>>((__int64)v63 + 8, (__int64)"DFA out of memory: ");
              v69 = std::operator<<<std::char_traits<char>>(v68, (__int64)"pattern length ");
              v70 = std::ostream::operator<<(v69, v64);
              v71 = std::operator<<<std::char_traits<char>>(v70, (__int64)", ");
              v72 = std::operator<<<std::char_traits<char>>(v71, (__int64)"program size ");
              v73 = std::ostream::operator<<(v72, v65);
              v74 = std::operator<<<std::char_traits<char>>(v73, (__int64)", ");
              v75 = std::operator<<<std::char_traits<char>>(v74, (__int64)"list count ");
              v76 = std::ostream::operator<<(v75, v66);
              v77 = std::operator<<<std::char_traits<char>>(v76, (__int64)", ");
              v78 = std::operator<<<std::char_traits<char>>(v77, (__int64)"bytemap range ");
              std::ostream::operator<<(v78, v67);
              goto LABEL_90;
            }
            if ( v137.m128i_i64[0] )
            {
LABEL_77:
              if ( v19 <= 1 )
              {
                v79 = (__int64 *)a6;
                if ( v19 == 1 )
                  *a6 = v139;
LABEL_112:
                v119 = a7;
                if ( v136 && a7 > 0 )
                {
                  *v79 -= v136;
                  v79[1] += v136;
                }
                if ( v19 < (__int64)v119 )
                {
                  v120 = &v79[2 * v19];
                  v121 = v119 - (__int64)v19;
                  do
                  {
                    *v120 = 0LL;
                    v120[1] = 0LL;
                    v120 += 2;
                    --v121;
                  }
                  while ( v121 );
                }
                return 1;
              }
              v43 = v139;
              v41 = 1;
              v33 = 2;
LABEL_95:
              v137 = v43;
              if ( v134 && v41 )
              {
                if ( !(unsigned __int8)re2::Prog::SearchOnePass(*(_QWORD *)(a1 + 112), &v137, v8, v41, v33, a6, v19) )
                {
                  if ( !v38 && *(_BYTE *)(a1 + 22) )
                  {
                    v116 = LogMessage::LogMessage(
                             (LogMessage *)v142,
                             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\am"
                             "d64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                             0x36Du);
                    std::operator<<<std::char_traits<char>>((__int64)v116 + 8, (__int64)"SearchOnePass inconsistency");
                    LogMessage::~LogMessage((LogMessage *)v142);
                  }
                  return 0;
                }
              }
              else if ( v140 && _mm_srli_si128(v43, 8).m128i_u64[0] <= v141 )
              {
                if ( !(unsigned __int8)re2::Prog::SearchBitState(*(_QWORD *)(a1 + 112), &v137, v8, v41, v33, a6, v19) )
                {
                  if ( !v38 && *(_BYTE *)(a1 + 22) )
                  {
                    v117 = LogMessage::LogMessage(
                             (LogMessage *)v142,
                             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\am"
                             "d64\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                             0x374u);
                    std::operator<<<std::char_traits<char>>((__int64)v117 + 8, (__int64)"SearchBitState inconsistency");
                    LogMessage::~LogMessage((LogMessage *)v142);
                  }
                  return 0;
                }
              }
              else if ( !(unsigned __int8)re2::Prog::SearchNFA(*(_QWORD *)(a1 + 112), &v137, v8, v41, v33, a6, v19) )
              {
                if ( !v38 && *(_BYTE *)(a1 + 22) )
                {
                  v118 = LogMessage::LogMessage(
                           (LogMessage *)v142,
                           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd6"
                           "4\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                           0x37Au);
                  std::operator<<<std::char_traits<char>>((__int64)v118 + 8, (__int64)"SearchNFA inconsistency");
                  LogMessage::~LogMessage((LogMessage *)v142);
                }
                return 0;
              }
              v79 = (__int64 *)a6;
              goto LABEL_112;
            }
            return 1;
          }
        }
        else
        {
          if ( !(unsigned __int8)re2::Prog::SearchDFA(
                                   v61,
                                   (unsigned int)&v138,
                                   (_DWORD)v8,
                                   0,
                                   v33,
                                   v137.m128i_i64[0],
                                   (__int64)&v147,
                                   0LL) )
          {
            if ( !v147 )
              return 0;
            if ( !*(_BYTE *)(a1 + 22) )
              goto LABEL_91;
            v80 = LogMessage::LogMessage(
                    (LogMessage *)v142,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                    0x304u);
            v81 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
            v82 = *(_DWORD **)(a1 + 112);
            v83 = v82[5];
            v84 = v82[12];
            v85 = v82[4];
            v86 = std::operator<<<std::char_traits<char>>((__int64)v80 + 8, (__int64)"DFA out of memory: ");
            v87 = std::operator<<<std::char_traits<char>>(v86, (__int64)"pattern length ");
            v88 = std::ostream::operator<<(v87, v81);
            v89 = std::operator<<<std::char_traits<char>>(v88, (__int64)", ");
            v90 = std::operator<<<std::char_traits<char>>(v89, (__int64)"program size ");
            v91 = std::ostream::operator<<(v90, v85);
            v92 = std::operator<<<std::char_traits<char>>(v91, (__int64)", ");
            v93 = std::operator<<<std::char_traits<char>>(v92, (__int64)"list count ");
            v94 = std::ostream::operator<<(v93, v84);
            v95 = std::operator<<<std::char_traits<char>>(v94, (__int64)", ");
            v96 = std::operator<<<std::char_traits<char>>(v95, (__int64)"bytemap range ");
            std::ostream::operator<<(v96, v83);
            goto LABEL_90;
          }
          if ( !v137.m128i_i64[0] )
            return 1;
          v97 = re2::RE2::ReverseProg((re2::RE2 *)a1);
          v137.m128i_i64[0] = (__int64)v97;
          if ( v97 )
          {
            if ( !(unsigned __int8)re2::Prog::SearchDFA(
                                     (_DWORD)v97,
                                     (unsigned int)&v139,
                                     (_DWORD)v8,
                                     1,
                                     1,
                                     (__int64)&v139,
                                     (__int64)&v147,
                                     0LL) )
            {
              v98 = *(_BYTE *)(a1 + 22);
              if ( !v147 )
              {
                if ( v98 )
                {
                  v115 = LogMessage::LogMessage(
                           (LogMessage *)v142,
                           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd6"
                           "4\\vcpkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                           0x328u);
                  std::operator<<<std::char_traits<char>>((__int64)v115 + 8, (__int64)"SearchDFA inconsistency");
                  LogMessage::~LogMessage((LogMessage *)v142);
                }
                return 0;
              }
              if ( !v98 )
                goto LABEL_91;
              v99 = LogMessage::LogMessage(
                      (LogMessage *)v142,
                      "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vc"
                      "pkg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
                      0x31Eu);
              v100 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
              v101 = *((_DWORD *)v97 + 12);
              v102 = *((_DWORD *)v97 + 5);
              v103 = *(_DWORD *)(v137.m128i_i64[0] + 16);
              v104 = std::operator<<<std::char_traits<char>>((__int64)v99 + 8, (__int64)"DFA out of memory: ");
              v105 = std::operator<<<std::char_traits<char>>(v104, (__int64)"pattern length ");
              v106 = std::ostream::operator<<(v105, v100);
              v107 = std::operator<<<std::char_traits<char>>(v106, (__int64)", ");
              v108 = std::operator<<<std::char_traits<char>>(v107, (__int64)"program size ");
              v109 = std::ostream::operator<<(v108, v103);
              v110 = std::operator<<<std::char_traits<char>>(v109, (__int64)", ");
              v111 = std::operator<<<std::char_traits<char>>(v110, (__int64)"list count ");
              v112 = std::ostream::operator<<(v111, v101);
              v113 = std::operator<<<std::char_traits<char>>(v112, (__int64)", ");
              v114 = std::operator<<<std::char_traits<char>>(v113, (__int64)"bytemap range ");
              std::ostream::operator<<(v114, v102);
              goto LABEL_90;
            }
            goto LABEL_77;
          }
        }
LABEL_91:
        v41 = v135;
        v38 = 1;
        v43 = v138;
        goto LABEL_95;
      }
      if ( a3 )
        return 0;
      v25 = *(_QWORD *)(a1 + 96);
      v136 = v25;
      if ( v24 > v17 )
        return 0;
      v22 = a1 + 80;
      v26 = *(_QWORD *)(a1 + 104);
      if ( (*(_BYTE *)(a1 + 72) & 4) != 0 )
      {
        if ( v26 > 0xF )
          v22 = *(_QWORD *)v22;
        v27 = v22 + v24;
        if ( v22 >= v22 + v24 )
        {
LABEL_44:
          v138.m128i_i64[0] = v25 + v16;
          v138.m128i_i64[1] = v17 - v25;
          if ( v23 != 2 )
            v23 = 1;
          goto LABEL_46;
        }
        v28 = v16 - v22;
        while ( 1 )
        {
          v29 = *(unsigned __int8 *)v22;
          v30 = *(_BYTE *)(v22 + v28);
          v31 = v30 + 32;
          if ( (unsigned __int8)(v30 - 65) > 0x19u )
            v31 = *(_BYTE *)(v22 + v28);
          if ( (_BYTE)v29 != v31 )
            break;
          if ( ++v22 >= v27 )
            goto LABEL_43;
        }
        v32 = v29 == v31;
      }
      else
      {
        if ( v26 > 0xF )
          v22 = *(_QWORD *)v22;
        v32 = memcmp_0((const void *)v22, (const void *)v15, v24) == 0;
      }
      if ( !v32 )
        return 0;
LABEL_43:
      v25 = v136;
      v20 = *(_QWORD *)(a1 + 112);
      goto LABEL_44;
    }
  }
  if ( *(_BYTE *)(a1 + 22) )
  {
    v123 = LogMessage::LogMessage(
             (LogMessage *)v142,
             "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_build"
             "trees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\re2.cc",
             0x295u);
    v124 = *((_QWORD *)v8 + 1);
    v125 = std::operator<<<std::char_traits<char>>((__int64)v123 + 8, (__int64)"RE2: invalid startpos, endpos pair. [");
    v126 = std::operator<<<std::char_traits<char>>(v125, (__int64)"startpos: ");
    v127 = std::ostream::operator<<(v126, a3);
    v128 = std::operator<<<std::char_traits<char>>(v127, (__int64)", ");
    v129 = std::operator<<<std::char_traits<char>>(v128, (__int64)"endpos: ");
    v130 = std::ostream::operator<<(v129, v149);
    v131 = std::operator<<<std::char_traits<char>>(v130, (__int64)", ");
    v132 = std::operator<<<std::char_traits<char>>(v131, (__int64)"text size: ");
    v133 = std::ostream::operator<<(v132, v124);
    std::operator<<<std::char_traits<char>>(v133, (__int64)"]");
    if ( !v142[0] )
      LogMessage::Flush((LogMessage *)v142);
    goto LABEL_122;
  }
  return 0;
}
