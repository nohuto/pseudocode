/*
 * XREFs of ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x1801B6130
 * Callers:
 *     ??1ToStringWalker@re2@@UEAA@XZ @ 0x1801B3900 (--1ToStringWalker@re2@@UEAA@XZ.c)
 *     ??_G?$Walker@H@Regexp@re2@@UEAAPEAXI@Z @ 0x1801B3C00 (--_G-$Walker@H@Regexp@re2@@UEAAPEAXI@Z.c)
 *     ??_ENumCapturesWalker@re2@@UEAAPEAXI@Z @ 0x1801B3C50 (--_ENumCapturesWalker@re2@@UEAAPEAXI@Z.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x1801B69F0 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::Regexp::Walker<int>::Reset(_QWORD *a1)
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
            *(void **)(*(_QWORD *)(a1[2] + 8 * (v3 & (a1[3] - 1LL))) + 24LL),
            (const struct std::nothrow_t *)v3);
      }
      while ( a1[5]-- != 1LL );
      a1[4] = 0LL;
    }
  }
}
