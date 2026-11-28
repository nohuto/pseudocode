/*
 * XREFs of ?Reset@?$Walker@H@Regexp@re2@@QEAAXXZ @ 0x18021A150
 * Callers:
 *     ??1ToStringWalker@re2@@UEAA@XZ @ 0x180217210 (--1ToStringWalker@re2@@UEAA@XZ.c)
 *     ??_G?$Walker@H@Regexp@re2@@UEAAPEAXI@Z @ 0x180217340 (--_G-$Walker@H@Regexp@re2@@UEAAPEAXI@Z.c)
 *     ??_ENumCapturesWalker@re2@@UEAAPEAXI@Z @ 0x180217390 (--_ENumCapturesWalker@re2@@UEAAPEAXI@Z.c)
 *     ?WalkInternal@?$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z @ 0x18021A930 (-WalkInternal@-$Walker@H@Regexp@re2@@AEAAHPEAV23@H_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18011670C (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1802043D0 (-Flush@LogMessage@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::Regexp::Walker<int>::Reset(_QWORD *a1)
{
  LogMessage *v2; // rax
  const struct std::nothrow_t *v3; // rdx
  __int64 v4; // rcx
  void **v5; // rcx
  _BYTE v6[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v7; // [rsp+28h] [rbp-F0h]
  __int64 v8; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v9[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v10[104]; // [rsp+B0h] [rbp-68h] BYREF

  if ( a1[5] )
  {
    v2 = LogMessage::LogMessage(
           (LogMessage *)v6,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
           0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v2 + 8, (__int64)"Stack not empty.");
    if ( !v6[0] )
      LogMessage::Flush((LogMessage *)v6);
    *(__int64 *)((char *)&v7 + *(int *)(v7 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v6[*(int *)(v7 + 4) + 4] = *(_DWORD *)(v7 + 4) - 136;
    std::stringbuf::~stringbuf(&v8);
    std::ostream::~ostream<char,std::char_traits<char>>(v9);
    std::ios::~ios<char,std::char_traits<char>>(v10);
    v4 = a1[5];
    if ( v4 )
    {
      do
      {
        v5 = *(void ***)(a1[2] + 8 * ((a1[3] - 1LL) & (a1[4] - 1LL + v4)));
        if ( *((_WORD *)*v5 + 3) > 1u )
          operator delete(v5[3], v3);
        v4 = a1[5] - 1LL;
        a1[5] = v4;
      }
      while ( v4 );
      a1[4] = 0LL;
    }
  }
}
