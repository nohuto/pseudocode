/*
 * XREFs of ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x18020D120
 * Callers:
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x18020D680 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     memchr_0 @ 0x1801FF93C (memchr_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18020BDB0 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x18020BE50 (-PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x18020C8A0 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x18020CFF0 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x18020D800 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall re2::NFA::Search(
        char **this,
        __m128i *a2,
        __m128i *a3,
        char a4,
        bool a5,
        struct re2::StringPiece *a6,
        int a7)
{
  __int64 v10; // r14
  __m128i v11; // xmm0
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r10
  char v16; // al
  bool v17; // cl
  char v18; // r13
  LogMessage *v19; // rax
  __int64 v20; // rax
  int v21; // eax
  char *v22; // rax
  int *v23; // r12
  int *v24; // rsi
  char *i; // rdi
  unsigned int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rdx
  int *v29; // r15
  unsigned __int64 v30; // r8
  char *v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // r8
  char *v34; // rax
  struct re2::NFA::Thread *v35; // rsi
  int v36; // r9d
  unsigned int *v37; // rdi
  unsigned int v38; // edx
  LogMessage *v39; // rax
  unsigned int v40; // edi
  __int64 v41; // rax
  __int64 v42; // rdx
  char *v43; // rcx
  __int64 j; // r8
  char *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  int *v52; // [rsp+40h] [rbp-C0h]
  __int64 v54[2]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v55[8]; // [rsp+68h] [rbp-98h] BYREF
  int *v56; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v57[14]; // [rsp+78h] [rbp-88h] BYREF
  int v58; // [rsp+E8h] [rbp-18h]
  char v59[168]; // [rsp+F8h] [rbp-8h] BYREF

  v10 = 0LL;
  if ( !*((_DWORD *)this + 2) )
    return 0;
  v11 = *a3;
  *(__m128i *)v54 = v11;
  v12 = v11.m128i_i64[0];
  if ( !v11.m128i_i64[0] )
  {
    v11 = *a2;
    *(__m128i *)v54 = v11;
    v12 = v11.m128i_i64[0];
  }
  v13 = a2->m128i_i64[0];
  if ( v13 < v12 || (v14 = v12 + _mm_srli_si128(v11, 8).m128i_u64[0], v15 = v13 + a2->m128i_i64[1], v15 > v14) )
  {
    v55[0] = 0;
    v56 = (int *)&std::ostringstream::`vbtable';
    std::ios::ios(v59);
    std::ostream::ostream(&v56, v57, 0LL, 0LL);
    *(_QWORD *)((char *)&v57[-1] + v56[1]) = &std::ostringstream::`vftable';
    *(_DWORD *)&v55[v56[1] + 4] = v56[1] - 136;
    std::streambuf::streambuf(v57);
    v57[0] = &std::stringbuf::`vftable';
    v57[13] = 0LL;
    v58 = 4;
    v49 = std::operator<<<std::char_traits<char>>(
            (__int64)&v56,
            (__int64)"D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcp"
                     "kg_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc");
    v50 = std::operator<<<std::char_traits<char>>(v49, (__int64)":");
    v51 = std::ostream::operator<<(v50, 460LL);
    std::operator<<<std::char_traits<char>>(v51, (__int64)": ");
    std::operator<<<std::char_traits<char>>((__int64)&v56, (__int64)"context does not contain text");
    goto LABEL_62;
  }
  v16 = **this;
  if ( v16 && v12 != v13 )
    return 0;
  if ( (*this)[1] )
  {
    if ( v14 != v15 )
      return 0;
    v17 = 1;
    *((_BYTE *)this + 17) = 1;
  }
  else
  {
    v17 = a5;
  }
  v18 = v16 | a4;
  if ( a7 < 0 )
  {
    v19 = LogMessage::LogMessage(
            (LogMessage *)v55,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc",
            0x1DBu);
    v20 = std::operator<<<std::char_traits<char>>((__int64)v19 + 8, (__int64)"Bad args: nsubmatch=");
    std::ostream::operator<<(v20, (unsigned int)a7);
LABEL_62:
    LogMessage::~LogMessage((LogMessage *)v55);
    return 0;
  }
  v21 = 2 * a7;
  *((_DWORD *)this + 3) = 2 * a7;
  *((_BYTE *)this + 16) = v17;
  if ( !a7 )
  {
    v21 = 2;
    *((_DWORD *)this + 3) = 2;
  }
  v22 = (char *)operator new[](saturated_mul(v21, 8uLL));
  this[23] = v22;
  memset_0(v22, 0, 8LL * *((int *)this + 3));
  *((_BYTE *)this + 192) = 0;
  this[3] = (char *)v54[0];
  this[4] = (char *)(a2->m128i_i64[0] + a2->m128i_i64[1]);
  v23 = (int *)(this + 5);
  v24 = (int *)(this + 10);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 20) = 0;
  for ( i = (char *)a2->m128i_i64[0]; ; ++i )
  {
    v26 = re2::NFA::Step((int)this, (__int64)v54, i);
    v28 = v26;
    v29 = v24;
    v24 = v23;
    v52 = v23;
    v23 = v29;
    *v24 = 0;
    v30 = (unsigned __int64)this[4];
    if ( v26 )
      break;
    if ( (unsigned __int64)i > v30 )
      goto LABEL_52;
    if ( !*((_BYTE *)this + 192) )
    {
      if ( v18 )
      {
        if ( i != (char *)a2->m128i_i64[0] )
          goto LABEL_39;
      }
      else if ( !*v29 && (unsigned __int64)i < v30 )
      {
        v31 = *this;
        v32 = *((_QWORD *)*this + 4);
        if ( v32 )
        {
          v33 = v30 - (_QWORD)i;
          if ( v31[24] )
            v34 = re2::Prog::PrefixAccel_ShiftDFA((re2::Prog *)*this, (unsigned __int8 *)i, v33);
          else
            v34 = v32 == 1
                ? (char *)memchr_0(i, *((_DWORD *)v31 + 10), v33)
                : re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)*this, i, v33);
          i = v34;
          if ( !v34 )
            i = this[4];
        }
      }
      v35 = re2::NFA::AllocThread((re2::NFA *)this, v28, v30, v27);
      memmove_0(*((void **)v35 + 1), this[23], 8LL * *((int *)this + 3));
      **((_QWORD **)v35 + 1) = i;
      if ( i >= this[4] )
        v36 = -1;
      else
        v36 = (unsigned __int8)*i;
      re2::NFA::AddToThreadq(
        (__int64)this,
        (__int64)v29,
        *((_DWORD *)this + 2),
        v36,
        (const char **)v54,
        i,
        (__int64)v35);
      if ( (int)--*(_DWORD *)v35 <= 0 )
      {
        *(_QWORD *)v35 = this[22];
        this[22] = (char *)v35;
      }
      v24 = v52;
    }
LABEL_39:
    if ( !*v29 )
      goto LABEL_52;
    if ( !i )
    {
      re2::NFA::Step((int)this, (__int64)v54, 0LL);
      v23 = v24;
      *v29 = 0;
      goto LABEL_52;
    }
  }
  while ( 2 )
  {
    v37 = (unsigned int *)(*((_QWORD *)*this + 15) + 8LL * (int)v28);
    v38 = *v37;
    if ( (*v37 & 7) == 3 )
    {
      if ( (signed int)v37[1] < *((_DWORD *)this + 3) )
        *(_QWORD *)&this[23][8 * v37[1]] = v30;
      v38 = *v37;
LABEL_43:
      LODWORD(v28) = v38 >> 4;
      continue;
    }
    break;
  }
  if ( (*v37 & 7) != 5 )
  {
    if ( (*v37 & 7) != 6 )
    {
      v39 = LogMessage::LogMessage(
              (LogMessage *)v55,
              "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buil"
              "dtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc",
              0x21Fu);
      v40 = *v37 & 7;
      v41 = std::operator<<<std::char_traits<char>>((__int64)v39 + 8, (__int64)"Unexpected opcode in short circuit: ");
      std::ostream::operator<<(v41, v40);
      LogMessage::~LogMessage((LogMessage *)v55);
      goto LABEL_52;
    }
    goto LABEL_43;
  }
  *((_QWORD *)this[23] + 1) = v30;
  *((_BYTE *)this + 192) = 1;
LABEL_52:
  v42 = *((_QWORD *)v23 + 4);
  if ( v42 != v42 + 16LL * *v23 )
  {
    do
    {
      v43 = *(char **)(v42 + 8);
      if ( v43 )
      {
        if ( (int)--*(_DWORD *)v43 <= 0 )
        {
          *(_QWORD *)v43 = this[22];
          this[22] = v43;
        }
      }
      v42 += 16LL;
    }
    while ( v42 != *((_QWORD *)v23 + 4) + 16LL * *v23 );
  }
  if ( !*((_BYTE *)this + 192) )
    return 0;
  for ( j = a7; j; --j )
  {
    v45 = this[23];
    v46 = *(_QWORD *)&v45[v10];
    v47 = *(_QWORD *)&v45[v10 + 8] - v46;
    *(_QWORD *)((char *)a6 + v10) = v46;
    *(_QWORD *)((char *)a6 + v10 + 8) = v47;
    v10 += 16LL;
  }
  return 1;
}
