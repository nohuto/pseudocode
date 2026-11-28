/*
 * XREFs of ?Search@NFA@re2@@QEAA_NAEBVStringPiece@2@0_N1PEAV32@H@Z @ 0x1801A8D50
 * Callers:
 *     ?SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z @ 0x1801A92A0 (-SearchNFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@H@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18019D63C (--_U@YAPEAX_K@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x18019FC40 (--1LogMessage@@QEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7C20 (-PrefixAccel_FrontAndBack@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z @ 0x1801A7CC0 (-PrefixAccel_ShiftDFA@Prog@re2@@QEAAPEBXPEBX_K@Z.c)
 *     ?AddToThreadq@NFA@re2@@AEAAXPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEAUThread@12@@Z @ 0x1801A8660 (-AddToThreadq@NFA@re2@@AEAAXPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@HHAEBVStringPiece@2@PEBDPEA.c)
 *     ?AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ @ 0x1801A8C40 (-AllocThread@NFA@re2@@AEAAPEAUThread@12@XZ.c)
 *     ?Step@NFA@re2@@AEAAHPEAV?$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z @ 0x1801A9440 (-Step@NFA@re2@@AEAAHPEAV-$SparseArray@PEAUThread@NFA@re2@@@2@0HAEBVStringPiece@2@PEBD@Z.c)
 *     memmove_0 @ 0x1801C5D85 (memmove_0.c)
 *     memchr_0 @ 0x1801C5D91 (memchr_0.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall re2::NFA::Search(
        char **this,
        const struct re2::StringPiece *a2,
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
  LogMessage *v18; // rax
  __int64 v19; // rax
  int v20; // eax
  char *v21; // rax
  int *v22; // r15
  int *v23; // r13
  unsigned __int8 *i; // rdi
  int *v25; // rsi
  int v26; // r9d
  unsigned int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  int *v30; // r12
  unsigned __int64 v31; // r8
  char *v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // r8
  char *v35; // rax
  struct re2::NFA::Thread *v36; // rsi
  int v37; // r9d
  int v38; // eax
  unsigned int *v39; // rdi
  unsigned int v40; // edx
  LogMessage *v41; // rax
  unsigned int v42; // edi
  __int64 v43; // rax
  __int64 v44; // rdx
  char *v45; // rcx
  __int64 j; // r8
  char *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  struct re2::StringPiece *v50; // rax
  LogMessage *v52; // rax
  char v53; // [rsp+40h] [rbp-C0h]
  __m128i v54; // [rsp+50h] [rbp-B0h] BYREF
  const struct re2::StringPiece *v55; // [rsp+60h] [rbp-A0h]
  struct re2::StringPiece *v56; // [rsp+68h] [rbp-98h]
  _BYTE v57[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v58; // [rsp+78h] [rbp-88h]
  __int64 v59; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v60[120]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v61[160]; // [rsp+100h] [rbp+0h] BYREF

  v55 = a2;
  v56 = a6;
  v10 = 0LL;
  if ( !*((_DWORD *)this + 2) )
    return 0;
  v11 = *a3;
  v54 = v11;
  v12 = v11.m128i_i64[0];
  if ( !v11.m128i_i64[0] )
  {
    v11 = *(__m128i *)a2;
    v54 = v11;
    v12 = v11.m128i_i64[0];
  }
  v13 = *(_QWORD *)a2;
  if ( v13 < v12 || (v14 = v13 + *((_QWORD *)a2 + 1), v15 = v12 + _mm_srli_si128(v11, 8).m128i_u64[0], v14 > v15) )
  {
    v52 = LogMessage::LogMessage(
            (LogMessage *)v57,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc",
            0x1CCu);
    std::operator<<<std::char_traits<char>>((__int64)v52 + 8, (__int64)"context does not contain text");
    if ( !v57[0] )
      LogMessage::Flush((LogMessage *)v57);
    *(__int64 *)((char *)&v58 + *(int *)(v58 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v57[*(int *)(v58 + 4) + 4] = *(_DWORD *)(v58 + 4) - 136;
    std::stringbuf::~stringbuf(&v59);
    std::ostream::~ostream<char,std::char_traits<char>>(v60);
    std::ios::~ios<char,std::char_traits<char>>(v61);
    return 0;
  }
  v16 = **this;
  if ( v16 )
  {
    if ( v12 != v13 )
      return 0;
  }
  if ( (*this)[1] )
  {
    if ( v15 != v14 )
      return 0;
    v17 = 1;
    *((_BYTE *)this + 17) = 1;
  }
  else
  {
    v17 = a5;
  }
  v53 = v16 | a4;
  if ( a7 < 0 )
  {
    v18 = LogMessage::LogMessage(
            (LogMessage *)v57,
            "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildt"
            "rees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc",
            0x1DBu);
    v19 = std::operator<<<std::char_traits<char>>((__int64)v18 + 8, (__int64)"Bad args: nsubmatch=");
    std::ostream::operator<<(v19, (unsigned int)a7);
    LogMessage::~LogMessage((LogMessage *)v57);
    return 0;
  }
  v20 = 2 * a7;
  *((_DWORD *)this + 3) = 2 * a7;
  *((_BYTE *)this + 16) = v17;
  if ( !a7 )
  {
    v20 = 2;
    *((_DWORD *)this + 3) = 2;
  }
  v21 = (char *)operator new[](saturated_mul(v20, 8uLL));
  this[23] = v21;
  memset_0(v21, 0, 8LL * *((int *)this + 3));
  *((_BYTE *)this + 192) = 0;
  this[3] = (char *)v54.m128i_i64[0];
  this[4] = (char *)(*(_QWORD *)a2 + *((_QWORD *)a2 + 1));
  v22 = (int *)(this + 5);
  v23 = (int *)(this + 10);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 20) = 0;
  for ( i = *(unsigned __int8 **)a2; ; ++i )
  {
    v25 = v23;
    v26 = i >= (unsigned __int8 *)this[4] ? -1 : *i;
    v27 = re2::NFA::Step((_DWORD)this, (_DWORD)v22, (_DWORD)v23, v26, (__int64)&v54, (__int64)i);
    v29 = v27;
    v30 = v23;
    v23 = v22;
    v22 = v30;
    *v23 = 0;
    v31 = (unsigned __int64)this[4];
    if ( v27 )
      break;
    if ( (unsigned __int64)i > v31 )
      goto LABEL_56;
    if ( !*((_BYTE *)this + 192) )
    {
      if ( v53 )
      {
        if ( i != *(unsigned __int8 **)v55 )
          goto LABEL_41;
      }
      else if ( !*v30 && (unsigned __int64)i < v31 )
      {
        v32 = *this;
        v33 = *((_QWORD *)*this + 4);
        if ( v33 )
        {
          v34 = v31 - (_QWORD)i;
          if ( v32[24] )
            v35 = re2::Prog::PrefixAccel_ShiftDFA((re2::Prog *)*this, i, v34);
          else
            v35 = v33 == 1
                ? (char *)memchr_0(i, *((_DWORD *)v32 + 10), v34)
                : re2::Prog::PrefixAccel_FrontAndBack((re2::Prog *)*this, i, v34);
          i = (unsigned __int8 *)v35;
          if ( !v35 )
            i = (unsigned __int8 *)this[4];
        }
      }
      v36 = re2::NFA::AllocThread((re2::NFA *)this, v29, v31, v28);
      memmove_0(*((void **)v36 + 1), this[23], 8LL * *((int *)this + 3));
      **((_QWORD **)v36 + 1) = i;
      if ( i >= (unsigned __int8 *)this[4] )
        v37 = -1;
      else
        v37 = *i;
      re2::NFA::AddToThreadq(
        (__int64)this,
        (__int64)v30,
        *((_DWORD *)this + 2),
        v37,
        (const char **)&v54,
        (const char *)i,
        (unsigned __int64)v36);
      if ( (int)--*(_DWORD *)v36 <= 0 )
      {
        *(_QWORD *)v36 = this[22];
        this[22] = (char *)v36;
      }
    }
LABEL_41:
    v38 = *v30;
    if ( !*v30 )
      goto LABEL_57;
    if ( !i )
    {
      re2::NFA::Step((_DWORD)this, (_DWORD)v30, (_DWORD)v23, -1, (__int64)&v54, 0LL);
      v22 = v23;
      *v30 = 0;
      v38 = *v23;
      goto LABEL_57;
    }
  }
  while ( 1 )
  {
    v39 = (unsigned int *)(*((_QWORD *)*this + 15) + 8LL * (int)v29);
    v40 = *v39;
    if ( (*v39 & 7) != 3 )
      break;
    if ( (signed int)v39[1] < *((_DWORD *)this + 3) )
      *(_QWORD *)&this[23][8 * v39[1]] = v31;
    v40 = *v39;
LABEL_45:
    LODWORD(v29) = v40 >> 4;
  }
  if ( (*v39 & 7) == 5 )
  {
    *((_QWORD *)this[23] + 1) = v31;
    *((_BYTE *)this + 192) = 1;
    goto LABEL_56;
  }
  if ( (*v39 & 7) == 6 )
    goto LABEL_45;
  v41 = LogMessage::LogMessage(
          (LogMessage *)v57,
          "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtre"
          "es\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\nfa.cc",
          0x21Fu);
  v42 = *v39 & 7;
  v43 = std::operator<<<std::char_traits<char>>((__int64)v41 + 8, (__int64)"Unexpected opcode in short circuit: ");
  std::ostream::operator<<(v43, v42);
  if ( !v57[0] )
    LogMessage::Flush((LogMessage *)v57);
  *(__int64 *)((char *)&v58 + *(int *)(v58 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v57[*(int *)(v58 + 4) + 4] = *(_DWORD *)(v58 + 4) - 136;
  std::stringbuf::~stringbuf(&v59);
  std::ostream::~ostream<char,std::char_traits<char>>(v60);
  std::ios::~ios<char,std::char_traits<char>>(v61);
LABEL_56:
  v38 = *v25;
LABEL_57:
  v44 = *((_QWORD *)v22 + 4);
  if ( v44 != v44 + 16LL * v38 )
  {
    do
    {
      v45 = *(char **)(v44 + 8);
      if ( v45 )
      {
        if ( (int)--*(_DWORD *)v45 <= 0 )
        {
          *(_QWORD *)v45 = this[22];
          this[22] = v45;
        }
      }
      v44 += 16LL;
    }
    while ( v44 != *((_QWORD *)v22 + 4) + 16LL * *v22 );
  }
  if ( !*((_BYTE *)this + 192) )
    return 0;
  for ( j = a7; j; --j )
  {
    v47 = this[23];
    v48 = *(_QWORD *)&v47[v10];
    v49 = *(_QWORD *)&v47[v10 + 8];
    v50 = v56;
    *(_QWORD *)((char *)v56 + v10) = v48;
    *(_QWORD *)((char *)v50 + v10 + 8) = v49 - v48;
    v10 += 16LL;
  }
  return 1;
}
