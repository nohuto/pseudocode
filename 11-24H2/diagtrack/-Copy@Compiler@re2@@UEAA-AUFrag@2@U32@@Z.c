/*
 * XREFs of ?Copy@Compiler@re2@@UEAA?AUFrag@2@U32@@Z @ 0x1801BF570
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall re2::Compiler::Copy(__int64 a1, __int64 a2)
{
  LogMessage *v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v6; // [rsp+28h] [rbp-F0h]
  __int64 v7; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v8[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v9[104]; // [rsp+B0h] [rbp-68h] BYREF

  *(_BYTE *)(a1 + 64) = 1;
  v3 = LogMessage::LogMessage(
         (LogMessage *)v5,
         "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtree"
         "s\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\compile.cc",
         0x319u);
  std::operator<<<std::char_traits<char>>((__int64)v3 + 8, (__int64)"Compiler::Copy called!");
  if ( !v5[0] )
    LogMessage::Flush((LogMessage *)v5);
  *(__int64 *)((char *)&v6 + *(int *)(v6 + 4)) = (__int64)&std::ostringstream::`vftable';
  *(_DWORD *)&v5[*(int *)(v6 + 4) + 4] = *(_DWORD *)(v6 + 4) - 136;
  std::stringbuf::~stringbuf(&v7);
  std::ostream::~ostream<char,std::char_traits<char>>(v8);
  std::ios::~ios<char,std::char_traits<char>>(v9);
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 4) = 0LL;
  *(_BYTE *)(a2 + 12) = 0;
  return a2;
}
