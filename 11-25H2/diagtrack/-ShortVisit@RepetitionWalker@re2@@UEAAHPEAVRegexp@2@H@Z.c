/*
 * XREFs of ?ShortVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@H@Z @ 0x1801BD6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::RepetitionWalker::ShortVisit(re2::RepetitionWalker *this, struct re2::Regexp *a2)
{
  LogMessage *v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v5; // [rsp+28h] [rbp-F0h]
  __int64 v6; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v7[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v8[104]; // [rsp+B0h] [rbp-68h] BYREF

  v2 = LogMessage::LogMessage(
         (LogMessage *)v4,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\parse.cc",
         0x231u);
  std::operator<<<std::char_traits<char>>((__int64)v2 + 8, (__int64)"RepetitionWalker::ShortVisit called");
  if ( !v4[0] )
    LogMessage::Flush((LogMessage *)v4);
  *(__int64 *)((char *)&v5 + *(int *)(v5 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v4[*(int *)(v5 + 4) + 4] = *(_DWORD *)(v5 + 4) - 136;
  std::stringbuf::~stringbuf(&v6);
  std::ostream::~ostream<char,std::char_traits<char>>(v7);
  std::ios::~ios<char,std::char_traits<char>>(v8);
  return 0LL;
}
