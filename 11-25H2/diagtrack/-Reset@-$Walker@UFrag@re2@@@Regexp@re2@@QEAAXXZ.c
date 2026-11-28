/*
 * XREFs of ?Reset@?$Walker@UFrag@re2@@@Regexp@re2@@QEAAXXZ @ 0x1801C1010
 * Callers:
 *     ??1?$Walker@UFrag@re2@@@Regexp@re2@@UEAA@XZ @ 0x1801BDE80 (--1-$Walker@UFrag@re2@@@Regexp@re2@@UEAA@XZ.c)
 *     ??1Compiler@re2@@UEAA@XZ @ 0x1801BE0F0 (--1Compiler@re2@@UEAA@XZ.c)
 *     ??_G?$Walker@UFrag@re2@@@Regexp@re2@@UEAAPEAXI@Z @ 0x1801BE1A0 (--_G-$Walker@UFrag@re2@@@Regexp@re2@@UEAAPEAXI@Z.c)
 *     ?WalkInternal@?$Walker@UFrag@re2@@@Regexp@re2@@AEAA?AUFrag@3@PEAV23@U43@_N@Z @ 0x1801C1380 (-WalkInternal@-$Walker@UFrag@re2@@@Regexp@re2@@AEAA-AUFrag@3@PEAV23@U43@_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019F990 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A05F0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

void __fastcall re2::Regexp::Walker<re2::Frag>::Reset(_QWORD *a1)
{
  LogMessage *v2; // rax
  __int64 v3; // rdx
  _BYTE v5[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v6; // [rsp+28h] [rbp-F0h]
  __int64 v7; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v8[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v9[104]; // [rsp+B0h] [rbp-68h] BYREF

  if ( a1[5] )
  {
    v2 = LogMessage::LogMessage(
           (LogMessage *)v5,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
           0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v2 + 8, (__int64)"Stack not empty.");
    if ( !v5[0] )
      LogMessage::Flush((LogMessage *)v5);
    *(__int64 *)((char *)&v6 + *(int *)(v6 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v5[*(int *)(v6 + 4) + 4] = *(_DWORD *)(v6 + 4) - 136;
    std::stringbuf::~stringbuf(&v7);
    std::ostream::~ostream<char,std::char_traits<char>>(v8);
    std::ios::~ios<char,std::char_traits<char>>(v9);
    if ( a1[5] )
    {
      do
      {
        v3 = a1[5] - 1LL + a1[4];
        if ( *(_WORD *)(**(_QWORD **)(a1[2] + 8 * (v3 & (a1[3] - 1LL))) + 6LL) > 1u )
          operator delete(
            *(void **)(*(_QWORD *)(a1[2] + 8 * (v3 & (a1[3] - 1LL))) + 64LL),
            (const struct std::nothrow_t *)v3);
      }
      while ( a1[5]-- != 1LL );
      a1[4] = 0LL;
    }
  }
}
