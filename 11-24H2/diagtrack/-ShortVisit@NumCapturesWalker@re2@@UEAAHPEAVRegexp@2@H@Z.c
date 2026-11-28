/*
 * XREFs of ?ShortVisit@NumCapturesWalker@re2@@UEAAHPEAVRegexp@2@H@Z @ 0x1801B6250
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::NumCapturesWalker::ShortVisit(
        re2::NumCapturesWalker *this,
        struct re2::Regexp *a2,
        unsigned int a3)
{
  LogMessage *v4; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v7; // [rsp+28h] [rbp-F0h]
  __int64 v8; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v9[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v10[104]; // [rsp+B0h] [rbp-68h] BYREF

  v4 = LogMessage::LogMessage(
         (LogMessage *)v6,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\regexp.cc",
         0x22Fu);
  std::operator<<<std::char_traits<char>>((__int64)v4 + 8, (__int64)"NumCapturesWalker::ShortVisit called");
  if ( !v6[0] )
    LogMessage::Flush((LogMessage *)v6);
  *(__int64 *)((char *)&v7 + *(int *)(v7 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v6[*(int *)(v7 + 4) + 4] = *(_DWORD *)(v7 + 4) - 136;
  std::stringbuf::~stringbuf(&v8);
  std::ostream::~ostream<char,std::char_traits<char>>(v9);
  std::ios::~ios<char,std::char_traits<char>>(v10);
  return a3;
}
