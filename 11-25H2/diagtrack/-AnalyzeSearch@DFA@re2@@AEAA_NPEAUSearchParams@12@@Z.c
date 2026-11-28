/*
 * XREFs of ?AnalyzeSearch@DFA@re2@@AEAA_NPEAUSearchParams@12@@Z @ 0x1801AED80
 * Callers:
 *     ?SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV?$SparseSetT@X@2@@Z @ 0x1801B01E0 (-SearchDFA@Prog@re2@@QEAA_NAEBVStringPiece@2@0W4Anchor@12@W4MatchKind@12@PEAV32@PEA_NPEAV-$Spars.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x18019FC40 (--1LogMessage@@QEAA@XZ.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z @ 0x1801AEFA0 (-AnalyzeSearchHelper@DFA@re2@@AEAA_NPEAUSearchParams@12@PEAUStartInfo@12@I@Z.c)
 *     ?ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z @ 0x1801AF5F0 (-ResetCache@DFA@re2@@AEAAXPEAVRWLocker@12@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall re2::DFA::AnalyzeSearch(re2::DFA *this, struct re2::DFA::SearchParams *a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int8 *v6; // r9
  unsigned __int8 *v7; // rdx
  unsigned int v8; // ecx
  unsigned int v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  char *v13; // r14
  LogMessage *v14; // rax
  unsigned __int64 v16; // rcx
  LogMessage *v17; // rax
  _BYTE v18[8]; // [rsp+20h] [rbp-108h] BYREF
  __int64 v19; // [rsp+28h] [rbp-100h]
  __int64 v20; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v21[120]; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v22[120]; // [rsp+B0h] [rbp-78h] BYREF

  v4 = *(_QWORD *)a2;
  v5 = *((_QWORD *)a2 + 2);
  if ( *(_QWORD *)a2 >= v5 )
  {
    v6 = (unsigned __int8 *)(v5 + *((_QWORD *)a2 + 3));
    v7 = (unsigned __int8 *)(v4 + *((_QWORD *)a2 + 1));
    if ( v7 <= v6 )
    {
      if ( *((_BYTE *)a2 + 35) )
      {
        if ( v4 == v5 )
        {
          v8 = 0;
          v9 = 5;
LABEL_17:
          v12 = v8 | 1;
          if ( !*((_BYTE *)a2 + 32) )
            v12 = v8;
          v13 = (char *)this + 8 * v12;
          if ( re2::DFA::AnalyzeSearchHelper(this, a2, (struct re2::DFA::StartInfo *)(v13 + 144), v9)
            || (re2::DFA::ResetCache(this, *((struct re2::DFA::RWLocker **)a2 + 6)),
                re2::DFA::AnalyzeSearchHelper(this, a2, (struct re2::DFA::StartInfo *)(v13 + 144), v9)) )
          {
            v16 = *((_QWORD *)v13 + 18);
            *((_QWORD *)a2 + 5) = v16;
            if ( *(_QWORD *)(*(_QWORD *)this + 32LL)
              && !*((_BYTE *)a2 + 32)
              && v16 > 2
              && (*(_DWORD *)(v16 + 12) & 0xFFFF0000) == 0 )
            {
              *((_BYTE *)a2 + 33) = 1;
            }
            return 1;
          }
          else
          {
            *((_BYTE *)a2 + 56) = 1;
            v14 = LogMessage::LogMessage(
                    (LogMessage *)v18,
                    "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpk"
                    "g_buildtrees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
                    0x68Fu);
            std::operator<<<std::char_traits<char>>((__int64)v14 + 8, (__int64)"Failed to analyze start state.");
            LogMessage::~LogMessage((LogMessage *)v18);
            return 0;
          }
        }
        v10 = *(unsigned __int8 *)(v4 - 1);
      }
      else
      {
        if ( v7 == v6 )
        {
          v8 = 0;
          v9 = 5;
          goto LABEL_17;
        }
        v10 = *v7;
      }
      if ( (_BYTE)v10 == 10 )
      {
        v9 = 1;
        v8 = 2;
      }
      else if ( (unsigned __int8)(v10 - 48) <= 0x2Fu
             && (v11 = 0x87FFFFFE03FFLL, _bittest64(&v11, (unsigned int)(v10 - 48)))
             || (unsigned __int8)(v10 - 97) <= 0x19u )
      {
        v9 = 512;
        v8 = 4;
      }
      else
      {
        v9 = 0;
        v8 = 6;
      }
      goto LABEL_17;
    }
  }
  v17 = LogMessage::LogMessage(
          (LogMessage *)v18,
          "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtre"
          "es\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
          0x65Fu);
  std::operator<<<std::char_traits<char>>((__int64)v17 + 8, (__int64)"context does not contain text");
  if ( !v18[0] )
    LogMessage::Flush((LogMessage *)v18);
  *(__int64 *)((char *)&v19 + *(int *)(v19 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v18[*(int *)(v19 + 4) + 4] = *(_DWORD *)(v19 + 4) - 136;
  std::stringbuf::~stringbuf(&v20);
  std::ostream::~ostream<char,std::char_traits<char>>(v21);
  std::ios::~ios<char,std::char_traits<char>>(v22);
  *((_QWORD *)a2 + 5) = 1LL;
  return 1;
}
