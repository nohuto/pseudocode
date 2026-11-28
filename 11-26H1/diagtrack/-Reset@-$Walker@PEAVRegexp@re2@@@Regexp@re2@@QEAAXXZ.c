/*
 * XREFs of ?Reset@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@QEAAXXZ @ 0x180227960
 * Callers:
 *     ??1CoalesceWalker@re2@@UEAA@XZ @ 0x180226A90 (--1CoalesceWalker@re2@@UEAA@XZ.c)
 *     ??_GCoalesceWalker@re2@@UEAAPEAXI@Z @ 0x180226AC0 (--_GCoalesceWalker@re2@@UEAAPEAXI@Z.c)
 *     ?WalkInternal@?$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z @ 0x1802281F0 (-WalkInternal@-$Walker@PEAVRegexp@re2@@@Regexp@re2@@AEAAPEAV23@PEAV23@0_N@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180113D48 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x1802038B0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ??1LogMessage@@QEAA@XZ @ 0x180203B90 (--1LogMessage@@QEAA@XZ.c)
 */

void __fastcall re2::Regexp::Walker<re2::Regexp *>::Reset(_QWORD *a1)
{
  LogMessage *v2; // rax
  const struct std::nothrow_t *v3; // rdx
  __int64 v4; // rcx
  void **v5; // rcx
  _BYTE v6[248]; // [rsp+20h] [rbp-F8h] BYREF

  if ( a1[5] )
  {
    v2 = LogMessage::LogMessage(
           (LogMessage *)v6,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2/walker-inl.h",
           0x95u);
    std::operator<<<std::char_traits<char>>((__int64)v2 + 8, (__int64)"Stack not empty.");
    LogMessage::~LogMessage((LogMessage *)v6);
    v4 = a1[5];
    if ( v4 )
    {
      do
      {
        v5 = *(void ***)(a1[2] + 8 * ((a1[3] - 1LL) & (a1[4] - 1LL + v4)));
        if ( *((_WORD *)*v5 + 3) > 1u )
          operator delete(v5[5], v3);
        v4 = a1[5] - 1LL;
        a1[5] = v4;
      }
      while ( v4 );
      a1[4] = 0LL;
    }
  }
}
