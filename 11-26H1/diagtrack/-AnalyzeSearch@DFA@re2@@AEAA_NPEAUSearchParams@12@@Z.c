/*
 * XREFs of ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x180212E70
 * Callers:
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1802142B0 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x180213090 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x180213700 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::DFA::AnalyzeSearch(re2::DFA *this, struct re2::DFA::SearchParams *a2)
{
  unsigned __int64 v4; // r8
  __int64 v5; // rcx
  unsigned __int8 *v6; // r9
  unsigned __int8 *v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  unsigned __int8 v10; // cl
  __int64 v11; // rax
  char *v12; // r14
  LogMessage *v13; // rax
  unsigned __int64 v15; // rcx
  LogMessage *v16; // rax
  _BYTE v17[8]; // [rsp+20h] [rbp-108h] BYREF
  __int64 v18; // [rsp+28h] [rbp-100h]
  __int64 v19; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v20[120]; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v21[120]; // [rsp+B0h] [rbp-78h] BYREF

  v4 = *((_QWORD *)a2 + 2);
  v5 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 >= v4 )
  {
    v6 = (unsigned __int8 *)(v4 + *((_QWORD *)a2 + 3));
    v7 = (unsigned __int8 *)(v5 + *((_QWORD *)a2 + 1));
    if ( v7 <= v6 )
    {
      if ( *((_BYTE *)a2 + 35) )
      {
        if ( v5 == v4 )
        {
          v8 = 0;
          v9 = 5;
LABEL_19:
          v11 = v8 | 1;
          if ( !*((_BYTE *)a2 + 32) )
            v11 = v8;
          v12 = (char *)this + 8 * v11;
          if ( re2::DFA::AnalyzeSearchHelper(this, a2, (struct re2::DFA::StartInfo *)(v12 + 144), v9)
            || (re2::DFA::ResetCache(this, *((struct re2::DFA::RWLocker **)a2 + 6)),
                re2::DFA::AnalyzeSearchHelper(this, a2, (struct re2::DFA::StartInfo *)(v12 + 144), v9)) )
          {
            v15 = *((_QWORD *)v12 + 18);
            *((_QWORD *)a2 + 5) = v15;
            if ( *(_QWORD *)(*(_QWORD *)this + 32LL)
              && !*((_BYTE *)a2 + 32)
              && v15 > 2
              && (*(_DWORD *)(v15 + 12) & 0xFFFF0000) == 0 )
            {
              *((_BYTE *)a2 + 33) = 1;
            }
            return 1;
          }
          else
          {
            *((_BYTE *)a2 + 56) = 1;
            v13 = LogMessage::LogMessage(
                    (LogMessage *)v17,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x68Fu);
            std::operator<<<std::char_traits<char>>((__int64)v13 + 8, (__int64)"Failed to analyze start state.");
            LogMessage::~LogMessage((LogMessage *)v17);
            return 0;
          }
        }
        v10 = *(_BYTE *)(v5 - 1);
      }
      else
      {
        if ( v7 == v6 )
        {
          v8 = 0;
          v9 = 5;
          goto LABEL_19;
        }
        v10 = *v7;
      }
      if ( v10 == 10 )
      {
        v9 = 1;
        v8 = 2;
      }
      else if ( v10 >= 0x41u && v10 <= 0x5Au
             || (unsigned __int8)(v10 - 97) <= 0x19u
             || (unsigned __int8)(v10 - 48) <= 9u
             || v10 == 95 )
      {
        v9 = 512;
        v8 = 4;
      }
      else
      {
        v9 = 0;
        v8 = 6;
      }
      goto LABEL_19;
    }
  }
  v16 = LogMessage::LogMessage(
          (LogMessage *)v17,
          "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtre"
          "es\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
          0x65Fu);
  std::operator<<<std::char_traits<char>>((__int64)v16 + 8, (__int64)"context does not contain text");
  if ( !v17[0] )
    LogMessage::Flush((LogMessage *)v17);
  *(__int64 *)((char *)&v18 + *(int *)(v18 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v17[*(int *)(v18 + 4) + 4] = *(_DWORD *)(v18 + 4) - 136;
  std::stringbuf::~stringbuf(&v19);
  std::ostream::~ostream<char,std::char_traits<char>>(v20);
  std::ios::~ios<char,std::char_traits<char>>(v21);
  *((_QWORD *)a2 + 5) = 1LL;
  return 1;
}
