/*
 * XREFs of ?Restore@StateSaver@DFA@re2@@QEAAPEAUState@23@XZ @ 0x1801AF800
 * Callers:
 *     ??$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801A9EA0 (--$InlinedSearchLoop@$00$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AA6A0 (--$InlinedSearchLoop@$00$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AAEA0 (--$InlinedSearchLoop@$00$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AB690 (--$InlinedSearchLoop@$00$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801ABE70 (--$InlinedSearchLoop@$0A@$00$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AC620 (--$InlinedSearchLoop@$0A@$00$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801ACDC0 (--$InlinedSearchLoop@$0A@$0A@$00@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 *     ??$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z @ 0x1801AD570 (--$InlinedSearchLoop@$0A@$0A@$0A@@DFA@re2@@AEAA_NPEAUSearchParams@01@@Z.c)
 * Callees:
 *     ??$?6U?$char_traits@D@std@@@std@@YAAEAV?$basic_ostream@DU?$char_traits@D@std@@@0@AEAV10@PEBD@Z @ 0x180036C24 (--$-6U-$char_traits@D@std@@@std@@YAAEAV-$basic_ostream@DU-$char_traits@D@std@@@0@AEAV10@PEBD@Z.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180037304 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0LogMessage@@QEAA@PEBDH@Z @ 0x18019FAF0 (--0LogMessage@@QEAA@PEBDH@Z.c)
 *     ?Flush@LogMessage@@QEAAXXZ @ 0x1801A0750 (-Flush@LogMessage@@QEAAXXZ.c)
 *     ?CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z @ 0x1801AF1C0 (-CachedState@DFA@re2@@AEAAPEAUState@12@PEAHHI@Z.c)
 */

// Hidden C++ exception states: #wind=3
struct re2::DFA::State *__fastcall re2::DFA::StateSaver::Restore(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v3; // rbx
  struct re2::DFA::State *v4; // rdi
  LogMessage *v5; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v7; // [rsp+28h] [rbp-F0h]
  __int64 v8; // [rsp+30h] [rbp-E8h] BYREF
  _BYTE v9[120]; // [rsp+38h] [rbp-E0h] BYREF
  _BYTE v10[104]; // [rsp+B0h] [rbp-68h] BYREF

  if ( *((_BYTE *)this + 24) )
    return (struct re2::DFA::State *)this[4];
  v3 = *this + 2;
  AcquireSRWLockExclusive(v3);
  v4 = re2::DFA::CachedState((re2::DFA *)*this, (int *)this[1], *((_DWORD *)this + 4), *((_DWORD *)this + 5));
  if ( !v4 )
  {
    v5 = LogMessage::LogMessage(
           (LogMessage *)v6,
           "D:\\os\\obj\\amd64fre\\onecore\\base\\telemetry\\utc\\tools\\settingtool\\vcpkg\\objfre\\amd64\\vcpkg_buildtr"
           "ees\\re2\\src\\2023-02-01-4de2684268.clean\\re2\\dfa.cc",
           0x4E4u);
    std::operator<<<std::char_traits<char>>((__int64)v5 + 8, (__int64)"StateSaver failed to restore state.");
    if ( !v6[0] )
      LogMessage::Flush((LogMessage *)v6);
    *(__int64 *)((char *)&v7 + *(int *)(v7 + 4)) = (__int64)&std::ostringstream::`vftable';
    *(_DWORD *)&v6[*(int *)(v7 + 4) + 4] = *(_DWORD *)(v7 + 4) - 136;
    std::stringbuf::~stringbuf(&v8);
    std::ostream::~ostream<char,std::char_traits<char>>(v9);
    std::ios::~ios<char,std::char_traits<char>>(v10);
  }
  ReleaseSRWLockExclusive(v3);
  return v4;
}
